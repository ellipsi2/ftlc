// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Microsoft::WRL::ComPtr: a smart pointer that holds one reference to a COM object.
#ifndef _WRL_CLIENT_H_
#define _WRL_CLIENT_H_
#include <unknwn.h>
#include <stddef.h>

namespace Microsoft {
namespace WRL {
namespace Details {
template <class T> class ComPtrRef;
}

template <class T> class ComPtr {
public:
  typedef T InterfaceType;

  ComPtr() noexcept : ptr_(nullptr) {}
  ComPtr(decltype(nullptr)) noexcept : ptr_(nullptr) {}
  template <class U> ComPtr(U* p) noexcept : ptr_(p) { InternalAddRef(); }
  ComPtr(const ComPtr& o) noexcept : ptr_(o.ptr_) { InternalAddRef(); }
  template <class U> ComPtr(const ComPtr<U>& o) noexcept : ptr_(o.Get()) { InternalAddRef(); }
  ComPtr(ComPtr&& o) noexcept : ptr_(o.ptr_) { o.ptr_ = nullptr; }
  template <class U> ComPtr(ComPtr<U>&& o) noexcept : ptr_(o.Detach()) {}
  ~ComPtr() noexcept { InternalRelease(); }

  ComPtr& operator=(decltype(nullptr)) noexcept { InternalRelease(); return *this; }
  ComPtr& operator=(T* p) noexcept { if (ptr_ != p) ComPtr(p).Swap(*this); return *this; }
  template <class U> ComPtr& operator=(U* p) noexcept { ComPtr(p).Swap(*this); return *this; }
  ComPtr& operator=(const ComPtr& o) noexcept { if (ptr_ != o.ptr_) ComPtr(o).Swap(*this); return *this; }
  template <class U> ComPtr& operator=(const ComPtr<U>& o) noexcept { ComPtr(o).Swap(*this); return *this; }
  ComPtr& operator=(ComPtr&& o) noexcept { ComPtr(static_cast<ComPtr&&>(o)).Swap(*this); return *this; }
  template <class U> ComPtr& operator=(ComPtr<U>&& o) noexcept { ComPtr(static_cast<ComPtr<U>&&>(o)).Swap(*this); return *this; }

  void Swap(ComPtr&& o) noexcept { T* t = ptr_; ptr_ = o.ptr_; o.ptr_ = t; }
  void Swap(ComPtr& o) noexcept { T* t = ptr_; ptr_ = o.ptr_; o.ptr_ = t; }

  explicit operator bool() const noexcept { return ptr_ != nullptr; }
  T* Get() const noexcept { return ptr_; }
  T* operator->() const noexcept { return ptr_; }
  Details::ComPtrRef<ComPtr<T>> operator&() noexcept;
  const Details::ComPtrRef<const ComPtr<T>> operator&() const noexcept;
  T* const* GetAddressOf() const noexcept { return &ptr_; }
  T** GetAddressOf() noexcept { return &ptr_; }
  T** ReleaseAndGetAddressOf() noexcept { InternalRelease(); return &ptr_; }
  T* Detach() noexcept { T* p = ptr_; ptr_ = nullptr; return p; }
  void Attach(T* p) noexcept { if (ptr_) ptr_->Release(); ptr_ = p; }
  unsigned long Reset() noexcept { return InternalRelease(); }
  HRESULT CopyTo(T** pp) const noexcept { InternalAddRef(); *pp = ptr_; return S_OK; }
  HRESULT CopyTo(REFIID riid, void** pp) const noexcept { return ptr_->QueryInterface(riid, pp); }
  template <class U> HRESULT CopyTo(U** pp) const noexcept { return ptr_->QueryInterface(__uuidof(U), reinterpret_cast<void**>(pp)); }
  template <class U> HRESULT As(Details::ComPtrRef<ComPtr<U>> p) const noexcept {
    return ptr_->QueryInterface(__uuidof(U), p);
  }
  template <class U> HRESULT As(ComPtr<U>* p) const noexcept {
    return ptr_->QueryInterface(__uuidof(U), reinterpret_cast<void**>(p->ReleaseAndGetAddressOf()));
  }
  HRESULT AsIID(REFIID riid, ComPtr<IUnknown>* p) const noexcept {
    return ptr_->QueryInterface(riid, reinterpret_cast<void**>(p->ReleaseAndGetAddressOf()));
  }

protected:
  T* ptr_;
  template <class U> friend class ComPtr;
  void InternalAddRef() const noexcept { if (ptr_) ptr_->AddRef(); }
  unsigned long InternalRelease() noexcept {
    unsigned long n = 0;
    T* p = ptr_;
    if (p) { ptr_ = nullptr; n = p->Release(); }
    return n;
  }
};

namespace Details {
// What &comptr gives: converts to T** (releasing the old object first, as Microsoft's does) and to void**.
template <class P> class ComPtrRef {
  P* p_;
  typedef typename P::InterfaceType Iface;
public:
  explicit ComPtrRef(P* p) noexcept : p_(p) {}
  operator void**() const noexcept { return reinterpret_cast<void**>(p_->ReleaseAndGetAddressOf()); }
  operator P*() noexcept { *p_ = nullptr; return p_; }
  operator Iface**() noexcept { return p_->ReleaseAndGetAddressOf(); }
  operator IUnknown**() const noexcept { return reinterpret_cast<IUnknown**>(p_->ReleaseAndGetAddressOf()); }
  Iface* operator*() noexcept { return p_->Get(); }
  Iface* const* GetAddressOf() const noexcept { return p_->GetAddressOf(); }
  Iface** ReleaseAndGetAddressOf() noexcept { return p_->ReleaseAndGetAddressOf(); }
};
}

template <class T> Details::ComPtrRef<ComPtr<T>> ComPtr<T>::operator&() noexcept {
  return Details::ComPtrRef<ComPtr<T>>(this);
}
template <class T> const Details::ComPtrRef<const ComPtr<T>> ComPtr<T>::operator&() const noexcept {
  return Details::ComPtrRef<const ComPtr<T>>(this);
}

template <class T, class U> bool operator==(const ComPtr<T>& a, const ComPtr<U>& b) noexcept { return a.Get() == b.Get(); }
template <class T> bool operator==(const ComPtr<T>& a, decltype(nullptr)) noexcept { return a.Get() == nullptr; }
template <class T, class U> bool operator!=(const ComPtr<T>& a, const ComPtr<U>& b) noexcept { return a.Get() != b.Get(); }
template <class T> bool operator!=(const ComPtr<T>& a, decltype(nullptr)) noexcept { return a.Get() != nullptr; }
template <class T, class U> bool operator<(const ComPtr<T>& a, const ComPtr<U>& b) noexcept { return a.Get() < b.Get(); }
}
}

// IID_PPV_ARGS(&comptr)
extern "C++" template <class T> void** IID_PPV_ARGS_Helper(Microsoft::WRL::Details::ComPtrRef<T> pp) {
  return static_cast<void**>(pp);
}
#endif
