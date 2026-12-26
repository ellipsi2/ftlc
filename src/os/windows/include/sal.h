// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Source annotation language (SAL) macros of the Windows SDK (sal.h, specstrings.h, driverspecs.h,
// concurrencysal.h): FTLC checks none of them, so each expands to nothing.
#ifndef __FTL_SAL_H
#define __FTL_SAL_H
#ifndef _SAL1_Source_
#define _SAL1_Source_(Name,args,annotes)
#endif
#ifndef _SAL1_1_Source_
#define _SAL1_1_Source_(Name,args,annotes)
#endif
#ifndef _SAL1_2_Source_
#define _SAL1_2_Source_(Name,args,annotes)
#endif
#ifndef _SAL2_Source_
#define _SAL2_Source_(Name,args,annotes)
#endif
#ifndef _SAL_L_Source_
#define _SAL_L_Source_(Name,args,annotes)
#endif
#ifndef _At_
#define _At_(target,annos)
#endif
#ifndef _At_buffer_
#define _At_buffer_(target,iter,bound,annos)
#endif
#ifndef _When_
#define _When_(expr,annos)
#endif
#ifndef _Group_
#define _Group_(annos)
#endif
#ifndef _GrouP_
#define _GrouP_(annos)
#endif
#ifndef _Success_
#define _Success_(expr)
#endif
#ifndef _Return_type_success_
#define _Return_type_success_(expr)
#endif
#ifndef _On_failure_
#define _On_failure_(annos)
#endif
#ifndef _Always_
#define _Always_(annos)
#endif
#ifndef _Use_decl_annotations_
#define _Use_decl_annotations_
#endif
#ifndef _Notref_
#define _Notref_
#endif
#ifndef _Pre_defensive_
#define _Pre_defensive_
#endif
#ifndef _Post_defensive_
#define _Post_defensive_
#endif
#ifndef _In_defensive_
#define _In_defensive_(annotes)
#endif
#ifndef _Out_defensive_
#define _Out_defensive_(annotes)
#endif
#ifndef _Inout_defensive_
#define _Inout_defensive_(annotes)
#endif
#ifndef _Reserved_
#define _Reserved_
#endif
#ifndef _Const_
#define _Const_
#endif
#ifndef _In_
#define _In_
#endif
#ifndef _In_opt_
#define _In_opt_
#endif
#ifndef _In_z_
#define _In_z_
#endif
#ifndef _In_opt_z_
#define _In_opt_z_
#endif
#ifndef _In_reads_
#define _In_reads_(size)
#endif
#ifndef _In_reads_opt_
#define _In_reads_opt_(size)
#endif
#ifndef _In_reads_bytes_
#define _In_reads_bytes_(size)
#endif
#ifndef _In_reads_bytes_opt_
#define _In_reads_bytes_opt_(size)
#endif
#ifndef _In_reads_z_
#define _In_reads_z_(size)
#endif
#ifndef _In_reads_opt_z_
#define _In_reads_opt_z_(size)
#endif
#ifndef _In_reads_or_z_
#define _In_reads_or_z_(size)
#endif
#ifndef _In_reads_or_z_opt_
#define _In_reads_or_z_opt_(size)
#endif
#ifndef _In_reads_to_ptr_
#define _In_reads_to_ptr_(ptr)
#endif
#ifndef _In_reads_to_ptr_opt_
#define _In_reads_to_ptr_opt_(ptr)
#endif
#ifndef _In_reads_to_ptr_z_
#define _In_reads_to_ptr_z_(ptr)
#endif
#ifndef _In_reads_to_ptr_opt_z_
#define _In_reads_to_ptr_opt_z_(ptr)
#endif
#ifndef _Out_
#define _Out_
#endif
#ifndef _Out_opt_
#define _Out_opt_
#endif
#ifndef _Out_writes_
#define _Out_writes_(size)
#endif
#ifndef _Out_writes_opt_
#define _Out_writes_opt_(size)
#endif
#ifndef _Out_writes_bytes_
#define _Out_writes_bytes_(size)
#endif
#ifndef _Out_writes_bytes_opt_
#define _Out_writes_bytes_opt_(size)
#endif
#ifndef _Out_writes_z_
#define _Out_writes_z_(size)
#endif
#ifndef _Out_writes_opt_z_
#define _Out_writes_opt_z_(size)
#endif
#ifndef _Out_writes_to_
#define _Out_writes_to_(size,count)
#endif
#ifndef _Out_writes_to_opt_
#define _Out_writes_to_opt_(size,count)
#endif
#ifndef _Out_writes_all_
#define _Out_writes_all_(size)
#endif
#ifndef _Out_writes_all_opt_
#define _Out_writes_all_opt_(size)
#endif
#ifndef _Out_writes_bytes_to_
#define _Out_writes_bytes_to_(size,count)
#endif
#ifndef _Out_writes_bytes_to_opt_
#define _Out_writes_bytes_to_opt_(size,count)
#endif
#ifndef _Out_writes_bytes_all_
#define _Out_writes_bytes_all_(size)
#endif
#ifndef _Out_writes_bytes_all_opt_
#define _Out_writes_bytes_all_opt_(size)
#endif
#ifndef _Out_writes_to_ptr_
#define _Out_writes_to_ptr_(ptr)
#endif
#ifndef _Out_writes_to_ptr_opt_
#define _Out_writes_to_ptr_opt_(ptr)
#endif
#ifndef _Out_writes_to_ptr_z_
#define _Out_writes_to_ptr_z_(ptr)
#endif
#ifndef _Out_writes_to_ptr_opt_z_
#define _Out_writes_to_ptr_opt_z_(ptr)
#endif
#ifndef _Inout_
#define _Inout_
#endif
#ifndef _Inout_opt_
#define _Inout_opt_
#endif
#ifndef _Inout_z_
#define _Inout_z_
#endif
#ifndef _Inout_opt_z_
#define _Inout_opt_z_
#endif
#ifndef _Inout_updates_
#define _Inout_updates_(size)
#endif
#ifndef _Inout_updates_opt_
#define _Inout_updates_opt_(size)
#endif
#ifndef _Inout_updates_z_
#define _Inout_updates_z_(size)
#endif
#ifndef _Inout_updates_opt_z_
#define _Inout_updates_opt_z_(size)
#endif
#ifndef _Inout_updates_to_
#define _Inout_updates_to_(size,count)
#endif
#ifndef _Inout_updates_to_opt_
#define _Inout_updates_to_opt_(size,count)
#endif
#ifndef _Inout_updates_all_
#define _Inout_updates_all_(size)
#endif
#ifndef _Inout_updates_all_opt_
#define _Inout_updates_all_opt_(size)
#endif
#ifndef _Inout_updates_bytes_
#define _Inout_updates_bytes_(size)
#endif
#ifndef _Inout_updates_bytes_opt_
#define _Inout_updates_bytes_opt_(size)
#endif
#ifndef _Inout_updates_bytes_to_
#define _Inout_updates_bytes_to_(size,count)
#endif
#ifndef _Inout_updates_bytes_to_opt_
#define _Inout_updates_bytes_to_opt_(size,count)
#endif
#ifndef _Inout_updates_bytes_all_
#define _Inout_updates_bytes_all_(size)
#endif
#ifndef _Inout_updates_bytes_all_opt_
#define _Inout_updates_bytes_all_opt_(size)
#endif
#ifndef _Outptr_
#define _Outptr_
#endif
#ifndef _Outptr_result_maybenull_
#define _Outptr_result_maybenull_
#endif
#ifndef _Outptr_opt_
#define _Outptr_opt_
#endif
#ifndef _Outptr_opt_result_maybenull_
#define _Outptr_opt_result_maybenull_
#endif
#ifndef _Outptr_result_z_
#define _Outptr_result_z_
#endif
#ifndef _Outptr_opt_result_z_
#define _Outptr_opt_result_z_
#endif
#ifndef _Outptr_result_maybenull_z_
#define _Outptr_result_maybenull_z_
#endif
#ifndef _Outptr_opt_result_maybenull_z_
#define _Outptr_opt_result_maybenull_z_
#endif
#ifndef _Outptr_result_nullonfailure_
#define _Outptr_result_nullonfailure_
#endif
#ifndef _Outptr_opt_result_nullonfailure_
#define _Outptr_opt_result_nullonfailure_
#endif
#ifndef _COM_Outptr_
#define _COM_Outptr_
#endif
#ifndef _COM_Outptr_result_maybenull_
#define _COM_Outptr_result_maybenull_
#endif
#ifndef _COM_Outptr_opt_
#define _COM_Outptr_opt_
#endif
#ifndef _COM_Outptr_opt_result_maybenull_
#define _COM_Outptr_opt_result_maybenull_
#endif
#ifndef _Outptr_result_buffer_
#define _Outptr_result_buffer_(size)
#endif
#ifndef _Outptr_opt_result_buffer_
#define _Outptr_opt_result_buffer_(size)
#endif
#ifndef _Outptr_result_buffer_to_
#define _Outptr_result_buffer_to_(size,count)
#endif
#ifndef _Outptr_opt_result_buffer_to_
#define _Outptr_opt_result_buffer_to_(size,count)
#endif
#ifndef _Outptr_result_buffer_all_
#define _Outptr_result_buffer_all_(size)
#endif
#ifndef _Outptr_opt_result_buffer_all_
#define _Outptr_opt_result_buffer_all_(size)
#endif
#ifndef _Outptr_result_buffer_maybenull_
#define _Outptr_result_buffer_maybenull_(size)
#endif
#ifndef _Outptr_opt_result_buffer_maybenull_
#define _Outptr_opt_result_buffer_maybenull_(size)
#endif
#ifndef _Outptr_result_buffer_to_maybenull_
#define _Outptr_result_buffer_to_maybenull_(size,count)
#endif
#ifndef _Outptr_opt_result_buffer_to_maybenull_
#define _Outptr_opt_result_buffer_to_maybenull_(size,count)
#endif
#ifndef _Outptr_result_buffer_all_maybenull_
#define _Outptr_result_buffer_all_maybenull_(size)
#endif
#ifndef _Outptr_opt_result_buffer_all_maybenull_
#define _Outptr_opt_result_buffer_all_maybenull_(size)
#endif
#ifndef _Outptr_result_bytebuffer_
#define _Outptr_result_bytebuffer_(size)
#endif
#ifndef _Outptr_opt_result_bytebuffer_
#define _Outptr_opt_result_bytebuffer_(size)
#endif
#ifndef _Outptr_result_bytebuffer_to_
#define _Outptr_result_bytebuffer_to_(size,count)
#endif
#ifndef _Outptr_opt_result_bytebuffer_to_
#define _Outptr_opt_result_bytebuffer_to_(size,count)
#endif
#ifndef _Outptr_result_bytebuffer_all_
#define _Outptr_result_bytebuffer_all_(size)
#endif
#ifndef _Outptr_opt_result_bytebuffer_all_
#define _Outptr_opt_result_bytebuffer_all_(size)
#endif
#ifndef _Outptr_result_bytebuffer_maybenull_
#define _Outptr_result_bytebuffer_maybenull_(size)
#endif
#ifndef _Outptr_opt_result_bytebuffer_maybenull_
#define _Outptr_opt_result_bytebuffer_maybenull_(size)
#endif
#ifndef _Outptr_result_bytebuffer_to_maybenull_
#define _Outptr_result_bytebuffer_to_maybenull_(size,count)
#endif
#ifndef _Outptr_opt_result_bytebuffer_to_maybenull_
#define _Outptr_opt_result_bytebuffer_to_maybenull_(size,count)
#endif
#ifndef _Outptr_result_bytebuffer_all_maybenull_
#define _Outptr_result_bytebuffer_all_maybenull_(size)
#endif
#ifndef _Outptr_opt_result_bytebuffer_all_maybenull_
#define _Outptr_opt_result_bytebuffer_all_maybenull_(size)
#endif
#ifndef _Outref_
#define _Outref_
#endif
#ifndef _Outref_result_maybenull_
#define _Outref_result_maybenull_
#endif
#ifndef _Outref_result_buffer_
#define _Outref_result_buffer_(size)
#endif
#ifndef _Outref_result_bytebuffer_
#define _Outref_result_bytebuffer_(size)
#endif
#ifndef _Outref_result_buffer_to_
#define _Outref_result_buffer_to_(size,count)
#endif
#ifndef _Outref_result_bytebuffer_to_
#define _Outref_result_bytebuffer_to_(size,count)
#endif
#ifndef _Outref_result_buffer_all_
#define _Outref_result_buffer_all_(size)
#endif
#ifndef _Outref_result_bytebuffer_all_
#define _Outref_result_bytebuffer_all_(size)
#endif
#ifndef _Outref_result_buffer_maybenull_
#define _Outref_result_buffer_maybenull_(size)
#endif
#ifndef _Outref_result_bytebuffer_maybenull_
#define _Outref_result_bytebuffer_maybenull_(size)
#endif
#ifndef _Outref_result_buffer_to_maybenull_
#define _Outref_result_buffer_to_maybenull_(size,count)
#endif
#ifndef _Outref_result_bytebuffer_to_maybenull_
#define _Outref_result_bytebuffer_to_maybenull_(size,count)
#endif
#ifndef _Outref_result_buffer_all_maybenull_
#define _Outref_result_buffer_all_maybenull_(size)
#endif
#ifndef _Outref_result_bytebuffer_all_maybenull_
#define _Outref_result_bytebuffer_all_maybenull_(size)
#endif
#ifndef _Outref_result_nullonfailure_
#define _Outref_result_nullonfailure_
#endif
#ifndef _Result_nullonfailure_
#define _Result_nullonfailure_
#endif
#ifndef _Result_zeroonfailure_
#define _Result_zeroonfailure_
#endif
#ifndef _Ret_z_
#define _Ret_z_
#endif
#ifndef _Ret_maybenull_z_
#define _Ret_maybenull_z_
#endif
#ifndef _Ret_notnull_
#define _Ret_notnull_
#endif
#ifndef _Ret_maybenull_
#define _Ret_maybenull_
#endif
#ifndef _Ret_null_
#define _Ret_null_
#endif
#ifndef _Ret_valid_
#define _Ret_valid_
#endif
#ifndef _Ret_writes_
#define _Ret_writes_(size)
#endif
#ifndef _Ret_writes_z_
#define _Ret_writes_z_(size)
#endif
#ifndef _Ret_writes_bytes_
#define _Ret_writes_bytes_(size)
#endif
#ifndef _Ret_writes_maybenull_
#define _Ret_writes_maybenull_(size)
#endif
#ifndef _Ret_writes_maybenull_z_
#define _Ret_writes_maybenull_z_(size)
#endif
#ifndef _Ret_writes_bytes_maybenull_
#define _Ret_writes_bytes_maybenull_(size)
#endif
#ifndef _Ret_writes_to_
#define _Ret_writes_to_(size,count)
#endif
#ifndef _Ret_writes_bytes_to_
#define _Ret_writes_bytes_to_(size,count)
#endif
#ifndef _Ret_writes_to_maybenull_
#define _Ret_writes_to_maybenull_(size,count)
#endif
#ifndef _Ret_writes_bytes_to_maybenull_
#define _Ret_writes_bytes_to_maybenull_(size,count)
#endif
#ifndef _Points_to_data_
#define _Points_to_data_
#endif
#ifndef _Literal_
#define _Literal_
#endif
#ifndef _Notliteral_
#define _Notliteral_
#endif
#ifndef _Check_return_
#define _Check_return_
#endif
#ifndef _Must_inspect_result_
#define _Must_inspect_result_
#endif
#ifndef _Printf_format_string_
#define _Printf_format_string_
#endif
#ifndef _Scanf_format_string_
#define _Scanf_format_string_
#endif
#ifndef _Scanf_s_format_string_
#define _Scanf_s_format_string_
#endif
#ifndef _Format_string_impl_
#define _Format_string_impl_(kind,where)
#endif
#ifndef _Printf_format_string_params_
#define _Printf_format_string_params_(x)
#endif
#ifndef _Scanf_format_string_params_
#define _Scanf_format_string_params_(x)
#endif
#ifndef _Scanf_s_format_string_params_
#define _Scanf_s_format_string_params_(x)
#endif
#ifndef _In_range_
#define _In_range_(lb,ub)
#endif
#ifndef _Out_range_
#define _Out_range_(lb,ub)
#endif
#ifndef _Ret_range_
#define _Ret_range_(lb,ub)
#endif
#ifndef _Deref_in_range_
#define _Deref_in_range_(lb,ub)
#endif
#ifndef _Deref_out_range_
#define _Deref_out_range_(lb,ub)
#endif
#ifndef _Deref_ret_range_
#define _Deref_ret_range_(lb,ub)
#endif
#ifndef _Pre_equal_to_
#define _Pre_equal_to_(expr)
#endif
#ifndef _Post_equal_to_
#define _Post_equal_to_(expr)
#endif
#ifndef _Unchanged_
#define _Unchanged_(e)
#endif
#ifndef _Pre_satisfies_
#define _Pre_satisfies_(cond)
#endif
#ifndef _Post_satisfies_
#define _Post_satisfies_(cond)
#endif
#ifndef _Struct_size_bytes_
#define _Struct_size_bytes_(size)
#endif
#ifndef _Field_size_
#define _Field_size_(size)
#endif
#ifndef _Field_size_opt_
#define _Field_size_opt_(size)
#endif
#ifndef _Field_size_part_
#define _Field_size_part_(size,count)
#endif
#ifndef _Field_size_part_opt_
#define _Field_size_part_opt_(size,count)
#endif
#ifndef _Field_size_full_
#define _Field_size_full_(size)
#endif
#ifndef _Field_size_full_opt_
#define _Field_size_full_opt_(size)
#endif
#ifndef _Field_size_bytes_
#define _Field_size_bytes_(size)
#endif
#ifndef _Field_size_bytes_opt_
#define _Field_size_bytes_opt_(size)
#endif
#ifndef _Field_size_bytes_part_
#define _Field_size_bytes_part_(size,count)
#endif
#ifndef _Field_size_bytes_part_opt_
#define _Field_size_bytes_part_opt_(size,count)
#endif
#ifndef _Field_size_bytes_full_
#define _Field_size_bytes_full_(size)
#endif
#ifndef _Field_size_bytes_full_opt_
#define _Field_size_bytes_full_opt_(size)
#endif
#ifndef _Field_z_
#define _Field_z_
#endif
#ifndef _Field_range_
#define _Field_range_(min,max)
#endif
#ifndef _Pre_
#define _Pre_
#endif
#ifndef _Post_
#define _Post_
#endif
#ifndef _Valid_
#define _Valid_
#endif
#ifndef _Notvalid_
#define _Notvalid_
#endif
#ifndef _Maybevalid_
#define _Maybevalid_
#endif
#ifndef _Readable_bytes_
#define _Readable_bytes_(size)
#endif
#ifndef _Readable_elements_
#define _Readable_elements_(size)
#endif
#ifndef _Writable_bytes_
#define _Writable_bytes_(size)
#endif
#ifndef _Writable_elements_
#define _Writable_elements_(size)
#endif
#ifndef _Null_terminated_
#define _Null_terminated_
#endif
#ifndef _NullNull_terminated_
#define _NullNull_terminated_
#endif
#ifndef _Pre_readable_size_
#define _Pre_readable_size_(size)
#endif
#ifndef _Pre_writable_size_
#define _Pre_writable_size_(size)
#endif
#ifndef _Pre_readable_byte_size_
#define _Pre_readable_byte_size_(size)
#endif
#ifndef _Pre_writable_byte_size_
#define _Pre_writable_byte_size_(size)
#endif
#ifndef _Post_readable_size_
#define _Post_readable_size_(size)
#endif
#ifndef _Post_writable_size_
#define _Post_writable_size_(size)
#endif
#ifndef _Post_readable_byte_size_
#define _Post_readable_byte_size_(size)
#endif
#ifndef _Post_writable_byte_size_
#define _Post_writable_byte_size_(size)
#endif
#ifndef _Null_
#define _Null_
#endif
#ifndef _Notnull_
#define _Notnull_
#endif
#ifndef _Maybenull_
#define _Maybenull_
#endif
#ifndef _Pre_z_
#define _Pre_z_
#endif
#ifndef _Pre_valid_
#define _Pre_valid_
#endif
#ifndef _Pre_opt_valid_
#define _Pre_opt_valid_
#endif
#ifndef _Pre_invalid_
#define _Pre_invalid_
#endif
#ifndef _Pre_unknown_
#define _Pre_unknown_
#endif
#ifndef _Pre_notnull_
#define _Pre_notnull_
#endif
#ifndef _Pre_maybenull_
#define _Pre_maybenull_
#endif
#ifndef _Pre_null_
#define _Pre_null_
#endif
#ifndef _Post_z_
#define _Post_z_
#endif
#ifndef _Post_valid_
#define _Post_valid_
#endif
#ifndef _Post_invalid_
#define _Post_invalid_
#endif
#ifndef _Post_ptr_invalid_
#define _Post_ptr_invalid_
#endif
#ifndef _Post_notnull_
#define _Post_notnull_
#endif
#ifndef _Post_null_
#define _Post_null_
#endif
#ifndef _Post_maybenull_
#define _Post_maybenull_
#endif
#ifndef _Prepost_z_
#define _Prepost_z_
#endif
#ifndef _In_count_
#define _In_count_(size)
#endif
#ifndef _In_opt_count_
#define _In_opt_count_(size)
#endif
#ifndef _In_bytecount_
#define _In_bytecount_(size)
#endif
#ifndef _In_opt_bytecount_
#define _In_opt_bytecount_(size)
#endif
#ifndef _In_count_c_
#define _In_count_c_(size)
#endif
#ifndef _In_opt_count_c_
#define _In_opt_count_c_(size)
#endif
#ifndef _In_bytecount_c_
#define _In_bytecount_c_(size)
#endif
#ifndef _In_opt_bytecount_c_
#define _In_opt_bytecount_c_(size)
#endif
#ifndef _In_z_count_
#define _In_z_count_(size)
#endif
#ifndef _In_opt_z_count_
#define _In_opt_z_count_(size)
#endif
#ifndef _In_z_bytecount_
#define _In_z_bytecount_(size)
#endif
#ifndef _In_opt_z_bytecount_
#define _In_opt_z_bytecount_(size)
#endif
#ifndef _In_z_count_c_
#define _In_z_count_c_(size)
#endif
#ifndef _In_opt_z_count_c_
#define _In_opt_z_count_c_(size)
#endif
#ifndef _In_z_bytecount_c_
#define _In_z_bytecount_c_(size)
#endif
#ifndef _In_opt_z_bytecount_c_
#define _In_opt_z_bytecount_c_(size)
#endif
#ifndef _In_ptrdiff_count_
#define _In_ptrdiff_count_(size)
#endif
#ifndef _In_opt_ptrdiff_count_
#define _In_opt_ptrdiff_count_(size)
#endif
#ifndef _In_count_x_
#define _In_count_x_(size)
#endif
#ifndef _In_opt_count_x_
#define _In_opt_count_x_(size)
#endif
#ifndef _In_bytecount_x_
#define _In_bytecount_x_(size)
#endif
#ifndef _In_opt_bytecount_x_
#define _In_opt_bytecount_x_(size)
#endif
#ifndef _Out_cap_
#define _Out_cap_(size)
#endif
#ifndef _Out_opt_cap_
#define _Out_opt_cap_(size)
#endif
#ifndef _Out_bytecap_
#define _Out_bytecap_(size)
#endif
#ifndef _Out_opt_bytecap_
#define _Out_opt_bytecap_(size)
#endif
#ifndef _Out_cap_c_
#define _Out_cap_c_(size)
#endif
#ifndef _Out_opt_cap_c_
#define _Out_opt_cap_c_(size)
#endif
#ifndef _Out_bytecap_c_
#define _Out_bytecap_c_(size)
#endif
#ifndef _Out_opt_bytecap_c_
#define _Out_opt_bytecap_c_(size)
#endif
#ifndef _Out_cap_m_
#define _Out_cap_m_(mult,size)
#endif
#ifndef _Out_opt_cap_m_
#define _Out_opt_cap_m_(mult,size)
#endif
#ifndef _Out_z_cap_m_
#define _Out_z_cap_m_(mult,size)
#endif
#ifndef _Out_opt_z_cap_m_
#define _Out_opt_z_cap_m_(mult,size)
#endif
#ifndef _Out_ptrdiff_cap_
#define _Out_ptrdiff_cap_(size)
#endif
#ifndef _Out_opt_ptrdiff_cap_
#define _Out_opt_ptrdiff_cap_(size)
#endif
#ifndef _Out_cap_x_
#define _Out_cap_x_(size)
#endif
#ifndef _Out_opt_cap_x_
#define _Out_opt_cap_x_(size)
#endif
#ifndef _Out_bytecap_x_
#define _Out_bytecap_x_(size)
#endif
#ifndef _Out_opt_bytecap_x_
#define _Out_opt_bytecap_x_(size)
#endif
#ifndef _Out_z_cap_
#define _Out_z_cap_(size)
#endif
#ifndef _Out_opt_z_cap_
#define _Out_opt_z_cap_(size)
#endif
#ifndef _Out_z_bytecap_
#define _Out_z_bytecap_(size)
#endif
#ifndef _Out_opt_z_bytecap_
#define _Out_opt_z_bytecap_(size)
#endif
#ifndef _Out_z_cap_c_
#define _Out_z_cap_c_(size)
#endif
#ifndef _Out_opt_z_cap_c_
#define _Out_opt_z_cap_c_(size)
#endif
#ifndef _Out_z_bytecap_c_
#define _Out_z_bytecap_c_(size)
#endif
#ifndef _Out_opt_z_bytecap_c_
#define _Out_opt_z_bytecap_c_(size)
#endif
#ifndef _Out_z_cap_x_
#define _Out_z_cap_x_(size)
#endif
#ifndef _Out_opt_z_cap_x_
#define _Out_opt_z_cap_x_(size)
#endif
#ifndef _Out_z_bytecap_x_
#define _Out_z_bytecap_x_(size)
#endif
#ifndef _Out_opt_z_bytecap_x_
#define _Out_opt_z_bytecap_x_(size)
#endif
#ifndef _Out_cap_post_count_
#define _Out_cap_post_count_(cap,count)
#endif
#ifndef _Out_opt_cap_post_count_
#define _Out_opt_cap_post_count_(cap,count)
#endif
#ifndef _Out_bytecap_post_bytecount_
#define _Out_bytecap_post_bytecount_(cap,count)
#endif
#ifndef _Out_opt_bytecap_post_bytecount_
#define _Out_opt_bytecap_post_bytecount_(cap,count)
#endif
#ifndef _Out_z_cap_post_count_
#define _Out_z_cap_post_count_(cap,count)
#endif
#ifndef _Out_opt_z_cap_post_count_
#define _Out_opt_z_cap_post_count_(cap,count)
#endif
#ifndef _Out_z_bytecap_post_bytecount_
#define _Out_z_bytecap_post_bytecount_(cap,count)
#endif
#ifndef _Out_opt_z_bytecap_post_bytecount_
#define _Out_opt_z_bytecap_post_bytecount_(cap,count)
#endif
#ifndef _Out_capcount_
#define _Out_capcount_(capcount)
#endif
#ifndef _Out_opt_capcount_
#define _Out_opt_capcount_(capcount)
#endif
#ifndef _Out_bytecapcount_
#define _Out_bytecapcount_(capcount)
#endif
#ifndef _Out_opt_bytecapcount_
#define _Out_opt_bytecapcount_(capcount)
#endif
#ifndef _Out_capcount_x_
#define _Out_capcount_x_(capcount)
#endif
#ifndef _Out_opt_capcount_x_
#define _Out_opt_capcount_x_(capcount)
#endif
#ifndef _Out_bytecapcount_x_
#define _Out_bytecapcount_x_(capcount)
#endif
#ifndef _Out_opt_bytecapcount_x_
#define _Out_opt_bytecapcount_x_(capcount)
#endif
#ifndef _Out_z_capcount_
#define _Out_z_capcount_(capcount)
#endif
#ifndef _Out_opt_z_capcount_
#define _Out_opt_z_capcount_(capcount)
#endif
#ifndef _Out_z_bytecapcount_
#define _Out_z_bytecapcount_(capcount)
#endif
#ifndef _Out_opt_z_bytecapcount_
#define _Out_opt_z_bytecapcount_(capcount)
#endif
#ifndef _Inout_count_
#define _Inout_count_(size)
#endif
#ifndef _Inout_opt_count_
#define _Inout_opt_count_(size)
#endif
#ifndef _Inout_bytecount_
#define _Inout_bytecount_(size)
#endif
#ifndef _Inout_opt_bytecount_
#define _Inout_opt_bytecount_(size)
#endif
#ifndef _Inout_count_c_
#define _Inout_count_c_(size)
#endif
#ifndef _Inout_opt_count_c_
#define _Inout_opt_count_c_(size)
#endif
#ifndef _Inout_bytecount_c_
#define _Inout_bytecount_c_(size)
#endif
#ifndef _Inout_opt_bytecount_c_
#define _Inout_opt_bytecount_c_(size)
#endif
#ifndef _Inout_z_count_
#define _Inout_z_count_(size)
#endif
#ifndef _Inout_opt_z_count_
#define _Inout_opt_z_count_(size)
#endif
#ifndef _Inout_z_bytecount_
#define _Inout_z_bytecount_(size)
#endif
#ifndef _Inout_opt_z_bytecount_
#define _Inout_opt_z_bytecount_(size)
#endif
#ifndef _Inout_z_count_c_
#define _Inout_z_count_c_(size)
#endif
#ifndef _Inout_opt_z_count_c_
#define _Inout_opt_z_count_c_(size)
#endif
#ifndef _Inout_z_bytecount_c_
#define _Inout_z_bytecount_c_(size)
#endif
#ifndef _Inout_opt_z_bytecount_c_
#define _Inout_opt_z_bytecount_c_(size)
#endif
#ifndef _Inout_ptrdiff_count_
#define _Inout_ptrdiff_count_(size)
#endif
#ifndef _Inout_opt_ptrdiff_count_
#define _Inout_opt_ptrdiff_count_(size)
#endif
#ifndef _Inout_count_x_
#define _Inout_count_x_(size)
#endif
#ifndef _Inout_opt_count_x_
#define _Inout_opt_count_x_(size)
#endif
#ifndef _Inout_bytecount_x_
#define _Inout_bytecount_x_(size)
#endif
#ifndef _Inout_opt_bytecount_x_
#define _Inout_opt_bytecount_x_(size)
#endif
#ifndef _Inout_cap_
#define _Inout_cap_(size)
#endif
#ifndef _Inout_opt_cap_
#define _Inout_opt_cap_(size)
#endif
#ifndef _Inout_bytecap_
#define _Inout_bytecap_(size)
#endif
#ifndef _Inout_opt_bytecap_
#define _Inout_opt_bytecap_(size)
#endif
#ifndef _Inout_cap_c_
#define _Inout_cap_c_(size)
#endif
#ifndef _Inout_opt_cap_c_
#define _Inout_opt_cap_c_(size)
#endif
#ifndef _Inout_bytecap_c_
#define _Inout_bytecap_c_(size)
#endif
#ifndef _Inout_opt_bytecap_c_
#define _Inout_opt_bytecap_c_(size)
#endif
#ifndef _Inout_cap_x_
#define _Inout_cap_x_(size)
#endif
#ifndef _Inout_opt_cap_x_
#define _Inout_opt_cap_x_(size)
#endif
#ifndef _Inout_bytecap_x_
#define _Inout_bytecap_x_(size)
#endif
#ifndef _Inout_opt_bytecap_x_
#define _Inout_opt_bytecap_x_(size)
#endif
#ifndef _Inout_z_cap_
#define _Inout_z_cap_(size)
#endif
#ifndef _Inout_opt_z_cap_
#define _Inout_opt_z_cap_(size)
#endif
#ifndef _Inout_z_bytecap_
#define _Inout_z_bytecap_(size)
#endif
#ifndef _Inout_opt_z_bytecap_
#define _Inout_opt_z_bytecap_(size)
#endif
#ifndef _Inout_z_cap_c_
#define _Inout_z_cap_c_(size)
#endif
#ifndef _Inout_opt_z_cap_c_
#define _Inout_opt_z_cap_c_(size)
#endif
#ifndef _Inout_z_bytecap_c_
#define _Inout_z_bytecap_c_(size)
#endif
#ifndef _Inout_opt_z_bytecap_c_
#define _Inout_opt_z_bytecap_c_(size)
#endif
#ifndef _Inout_z_cap_x_
#define _Inout_z_cap_x_(size)
#endif
#ifndef _Inout_opt_z_cap_x_
#define _Inout_opt_z_cap_x_(size)
#endif
#ifndef _Inout_z_bytecap_x_
#define _Inout_z_bytecap_x_(size)
#endif
#ifndef _Inout_opt_z_bytecap_x_
#define _Inout_opt_z_bytecap_x_(size)
#endif
#ifndef _Ret_
#define _Ret_
#endif
#ifndef _Ret_opt_
#define _Ret_opt_
#endif
#ifndef _In_bound_
#define _In_bound_
#endif
#ifndef _Out_bound_
#define _Out_bound_
#endif
#ifndef _Ret_bound_
#define _Ret_bound_
#endif
#ifndef _Deref_in_bound_
#define _Deref_in_bound_
#endif
#ifndef _Deref_out_bound_
#define _Deref_out_bound_
#endif
#ifndef _Deref_inout_bound_
#define _Deref_inout_bound_
#endif
#ifndef _Deref_ret_bound_
#define _Deref_ret_bound_
#endif
#ifndef _Deref_out_
#define _Deref_out_
#endif
#ifndef _Deref_out_opt_
#define _Deref_out_opt_
#endif
#ifndef _Deref_opt_out_
#define _Deref_opt_out_
#endif
#ifndef _Deref_opt_out_opt_
#define _Deref_opt_out_opt_
#endif
#ifndef _Deref_out_z_
#define _Deref_out_z_
#endif
#ifndef _Deref_out_opt_z_
#define _Deref_out_opt_z_
#endif
#ifndef _Deref_opt_out_z_
#define _Deref_opt_out_z_
#endif
#ifndef _Deref_opt_out_opt_z_
#define _Deref_opt_out_opt_z_
#endif
#ifndef _Deref_pre_z_
#define _Deref_pre_z_
#endif
#ifndef _Deref_pre_opt_z_
#define _Deref_pre_opt_z_
#endif
#ifndef _Deref_pre_cap_
#define _Deref_pre_cap_(size)
#endif
#ifndef _Deref_pre_opt_cap_
#define _Deref_pre_opt_cap_(size)
#endif
#ifndef _Deref_pre_bytecap_
#define _Deref_pre_bytecap_(size)
#endif
#ifndef _Deref_pre_opt_bytecap_
#define _Deref_pre_opt_bytecap_(size)
#endif
#ifndef _Deref_pre_cap_c_
#define _Deref_pre_cap_c_(size)
#endif
#ifndef _Deref_pre_opt_cap_c_
#define _Deref_pre_opt_cap_c_(size)
#endif
#ifndef _Deref_pre_bytecap_c_
#define _Deref_pre_bytecap_c_(size)
#endif
#ifndef _Deref_pre_opt_bytecap_c_
#define _Deref_pre_opt_bytecap_c_(size)
#endif
#ifndef _Deref_pre_cap_x_
#define _Deref_pre_cap_x_(size)
#endif
#ifndef _Deref_pre_opt_cap_x_
#define _Deref_pre_opt_cap_x_(size)
#endif
#ifndef _Deref_pre_bytecap_x_
#define _Deref_pre_bytecap_x_(size)
#endif
#ifndef _Deref_pre_opt_bytecap_x_
#define _Deref_pre_opt_bytecap_x_(size)
#endif
#ifndef _Deref_pre_z_cap_
#define _Deref_pre_z_cap_(size)
#endif
#ifndef _Deref_pre_opt_z_cap_
#define _Deref_pre_opt_z_cap_(size)
#endif
#ifndef _Deref_pre_z_bytecap_
#define _Deref_pre_z_bytecap_(size)
#endif
#ifndef _Deref_pre_opt_z_bytecap_
#define _Deref_pre_opt_z_bytecap_(size)
#endif
#ifndef _Deref_pre_z_cap_c_
#define _Deref_pre_z_cap_c_(size)
#endif
#ifndef _Deref_pre_opt_z_cap_c_
#define _Deref_pre_opt_z_cap_c_(size)
#endif
#ifndef _Deref_pre_z_bytecap_c_
#define _Deref_pre_z_bytecap_c_(size)
#endif
#ifndef _Deref_pre_opt_z_bytecap_c_
#define _Deref_pre_opt_z_bytecap_c_(size)
#endif
#ifndef _Deref_pre_z_cap_x_
#define _Deref_pre_z_cap_x_(size)
#endif
#ifndef _Deref_pre_opt_z_cap_x_
#define _Deref_pre_opt_z_cap_x_(size)
#endif
#ifndef _Deref_pre_z_bytecap_x_
#define _Deref_pre_z_bytecap_x_(size)
#endif
#ifndef _Deref_pre_opt_z_bytecap_x_
#define _Deref_pre_opt_z_bytecap_x_(size)
#endif
#ifndef _Deref_pre_valid_cap_
#define _Deref_pre_valid_cap_(size)
#endif
#ifndef _Deref_pre_opt_valid_cap_
#define _Deref_pre_opt_valid_cap_(size)
#endif
#ifndef _Deref_pre_valid_bytecap_
#define _Deref_pre_valid_bytecap_(size)
#endif
#ifndef _Deref_pre_opt_valid_bytecap_
#define _Deref_pre_opt_valid_bytecap_(size)
#endif
#ifndef _Deref_pre_valid_cap_c_
#define _Deref_pre_valid_cap_c_(size)
#endif
#ifndef _Deref_pre_opt_valid_cap_c_
#define _Deref_pre_opt_valid_cap_c_(size)
#endif
#ifndef _Deref_pre_valid_bytecap_c_
#define _Deref_pre_valid_bytecap_c_(size)
#endif
#ifndef _Deref_pre_opt_valid_bytecap_c_
#define _Deref_pre_opt_valid_bytecap_c_(size)
#endif
#ifndef _Deref_pre_valid_cap_x_
#define _Deref_pre_valid_cap_x_(size)
#endif
#ifndef _Deref_pre_opt_valid_cap_x_
#define _Deref_pre_opt_valid_cap_x_(size)
#endif
#ifndef _Deref_pre_valid_bytecap_x_
#define _Deref_pre_valid_bytecap_x_(size)
#endif
#ifndef _Deref_pre_opt_valid_bytecap_x_
#define _Deref_pre_opt_valid_bytecap_x_(size)
#endif
#ifndef _Deref_pre_count_
#define _Deref_pre_count_(size)
#endif
#ifndef _Deref_pre_opt_count_
#define _Deref_pre_opt_count_(size)
#endif
#ifndef _Deref_pre_bytecount_
#define _Deref_pre_bytecount_(size)
#endif
#ifndef _Deref_pre_opt_bytecount_
#define _Deref_pre_opt_bytecount_(size)
#endif
#ifndef _Deref_pre_count_c_
#define _Deref_pre_count_c_(size)
#endif
#ifndef _Deref_pre_opt_count_c_
#define _Deref_pre_opt_count_c_(size)
#endif
#ifndef _Deref_pre_bytecount_c_
#define _Deref_pre_bytecount_c_(size)
#endif
#ifndef _Deref_pre_opt_bytecount_c_
#define _Deref_pre_opt_bytecount_c_(size)
#endif
#ifndef _Deref_pre_count_x_
#define _Deref_pre_count_x_(size)
#endif
#ifndef _Deref_pre_opt_count_x_
#define _Deref_pre_opt_count_x_(size)
#endif
#ifndef _Deref_pre_bytecount_x_
#define _Deref_pre_bytecount_x_(size)
#endif
#ifndef _Deref_pre_opt_bytecount_x_
#define _Deref_pre_opt_bytecount_x_(size)
#endif
#ifndef _Deref_pre_valid_
#define _Deref_pre_valid_
#endif
#ifndef _Deref_pre_opt_valid_
#define _Deref_pre_opt_valid_
#endif
#ifndef _Deref_pre_invalid_
#define _Deref_pre_invalid_
#endif
#ifndef _Deref_pre_notnull_
#define _Deref_pre_notnull_
#endif
#ifndef _Deref_pre_maybenull_
#define _Deref_pre_maybenull_
#endif
#ifndef _Deref_pre_null_
#define _Deref_pre_null_
#endif
#ifndef _Deref_pre_readonly_
#define _Deref_pre_readonly_
#endif
#ifndef _Deref_pre_writeonly_
#define _Deref_pre_writeonly_
#endif
#ifndef _Deref_post_z_
#define _Deref_post_z_
#endif
#ifndef _Deref_post_opt_z_
#define _Deref_post_opt_z_
#endif
#ifndef _Deref_post_cap_
#define _Deref_post_cap_(size)
#endif
#ifndef _Deref_post_opt_cap_
#define _Deref_post_opt_cap_(size)
#endif
#ifndef _Deref_post_bytecap_
#define _Deref_post_bytecap_(size)
#endif
#ifndef _Deref_post_opt_bytecap_
#define _Deref_post_opt_bytecap_(size)
#endif
#ifndef _Deref_post_cap_c_
#define _Deref_post_cap_c_(size)
#endif
#ifndef _Deref_post_opt_cap_c_
#define _Deref_post_opt_cap_c_(size)
#endif
#ifndef _Deref_post_bytecap_c_
#define _Deref_post_bytecap_c_(size)
#endif
#ifndef _Deref_post_opt_bytecap_c_
#define _Deref_post_opt_bytecap_c_(size)
#endif
#ifndef _Deref_post_cap_x_
#define _Deref_post_cap_x_(size)
#endif
#ifndef _Deref_post_opt_cap_x_
#define _Deref_post_opt_cap_x_(size)
#endif
#ifndef _Deref_post_bytecap_x_
#define _Deref_post_bytecap_x_(size)
#endif
#ifndef _Deref_post_opt_bytecap_x_
#define _Deref_post_opt_bytecap_x_(size)
#endif
#ifndef _Deref_post_z_cap_
#define _Deref_post_z_cap_(size)
#endif
#ifndef _Deref_post_opt_z_cap_
#define _Deref_post_opt_z_cap_(size)
#endif
#ifndef _Deref_post_z_bytecap_
#define _Deref_post_z_bytecap_(size)
#endif
#ifndef _Deref_post_opt_z_bytecap_
#define _Deref_post_opt_z_bytecap_(size)
#endif
#ifndef _Deref_post_z_cap_c_
#define _Deref_post_z_cap_c_(size)
#endif
#ifndef _Deref_post_opt_z_cap_c_
#define _Deref_post_opt_z_cap_c_(size)
#endif
#ifndef _Deref_post_z_bytecap_c_
#define _Deref_post_z_bytecap_c_(size)
#endif
#ifndef _Deref_post_opt_z_bytecap_c_
#define _Deref_post_opt_z_bytecap_c_(size)
#endif
#ifndef _Deref_post_z_cap_x_
#define _Deref_post_z_cap_x_(size)
#endif
#ifndef _Deref_post_opt_z_cap_x_
#define _Deref_post_opt_z_cap_x_(size)
#endif
#ifndef _Deref_post_z_bytecap_x_
#define _Deref_post_z_bytecap_x_(size)
#endif
#ifndef _Deref_post_opt_z_bytecap_x_
#define _Deref_post_opt_z_bytecap_x_(size)
#endif
#ifndef _Deref_post_valid_cap_
#define _Deref_post_valid_cap_(size)
#endif
#ifndef _Deref_post_opt_valid_cap_
#define _Deref_post_opt_valid_cap_(size)
#endif
#ifndef _Deref_post_valid_bytecap_
#define _Deref_post_valid_bytecap_(size)
#endif
#ifndef _Deref_post_opt_valid_bytecap_
#define _Deref_post_opt_valid_bytecap_(size)
#endif
#ifndef _Deref_post_valid_cap_c_
#define _Deref_post_valid_cap_c_(size)
#endif
#ifndef _Deref_post_opt_valid_cap_c_
#define _Deref_post_opt_valid_cap_c_(size)
#endif
#ifndef _Deref_post_valid_bytecap_c_
#define _Deref_post_valid_bytecap_c_(size)
#endif
#ifndef _Deref_post_opt_valid_bytecap_c_
#define _Deref_post_opt_valid_bytecap_c_(size)
#endif
#ifndef _Deref_post_valid_cap_x_
#define _Deref_post_valid_cap_x_(size)
#endif
#ifndef _Deref_post_opt_valid_cap_x_
#define _Deref_post_opt_valid_cap_x_(size)
#endif
#ifndef _Deref_post_valid_bytecap_x_
#define _Deref_post_valid_bytecap_x_(size)
#endif
#ifndef _Deref_post_opt_valid_bytecap_x_
#define _Deref_post_opt_valid_bytecap_x_(size)
#endif
#ifndef _Deref_post_count_
#define _Deref_post_count_(size)
#endif
#ifndef _Deref_post_opt_count_
#define _Deref_post_opt_count_(size)
#endif
#ifndef _Deref_post_bytecount_
#define _Deref_post_bytecount_(size)
#endif
#ifndef _Deref_post_opt_bytecount_
#define _Deref_post_opt_bytecount_(size)
#endif
#ifndef _Deref_post_count_c_
#define _Deref_post_count_c_(size)
#endif
#ifndef _Deref_post_opt_count_c_
#define _Deref_post_opt_count_c_(size)
#endif
#ifndef _Deref_post_bytecount_c_
#define _Deref_post_bytecount_c_(size)
#endif
#ifndef _Deref_post_opt_bytecount_c_
#define _Deref_post_opt_bytecount_c_(size)
#endif
#ifndef _Deref_post_count_x_
#define _Deref_post_count_x_(size)
#endif
#ifndef _Deref_post_opt_count_x_
#define _Deref_post_opt_count_x_(size)
#endif
#ifndef _Deref_post_bytecount_x_
#define _Deref_post_bytecount_x_(size)
#endif
#ifndef _Deref_post_opt_bytecount_x_
#define _Deref_post_opt_bytecount_x_(size)
#endif
#ifndef _Deref_post_valid_
#define _Deref_post_valid_
#endif
#ifndef _Deref_post_opt_valid_
#define _Deref_post_opt_valid_
#endif
#ifndef _Deref_post_notnull_
#define _Deref_post_notnull_
#endif
#ifndef _Deref_post_maybenull_
#define _Deref_post_maybenull_
#endif
#ifndef _Deref_post_null_
#define _Deref_post_null_
#endif
#ifndef _Deref_ret_z_
#define _Deref_ret_z_
#endif
#ifndef _Deref_ret_opt_z_
#define _Deref_ret_opt_z_
#endif
#ifndef _Deref2_pre_readonly_
#define _Deref2_pre_readonly_
#endif
#ifndef _Ret_opt_valid_
#define _Ret_opt_valid_
#endif
#ifndef _Ret_opt_z_
#define _Ret_opt_z_
#endif
#ifndef _Ret_cap_
#define _Ret_cap_(size)
#endif
#ifndef _Ret_opt_cap_
#define _Ret_opt_cap_(size)
#endif
#ifndef _Ret_bytecap_
#define _Ret_bytecap_(size)
#endif
#ifndef _Ret_opt_bytecap_
#define _Ret_opt_bytecap_(size)
#endif
#ifndef _Ret_cap_c_
#define _Ret_cap_c_(size)
#endif
#ifndef _Ret_opt_cap_c_
#define _Ret_opt_cap_c_(size)
#endif
#ifndef _Ret_bytecap_c_
#define _Ret_bytecap_c_(size)
#endif
#ifndef _Ret_opt_bytecap_c_
#define _Ret_opt_bytecap_c_(size)
#endif
#ifndef _Ret_cap_x_
#define _Ret_cap_x_(size)
#endif
#ifndef _Ret_opt_cap_x_
#define _Ret_opt_cap_x_(size)
#endif
#ifndef _Ret_bytecap_x_
#define _Ret_bytecap_x_(size)
#endif
#ifndef _Ret_opt_bytecap_x_
#define _Ret_opt_bytecap_x_(size)
#endif
#ifndef _Ret_z_cap_
#define _Ret_z_cap_(size)
#endif
#ifndef _Ret_opt_z_cap_
#define _Ret_opt_z_cap_(size)
#endif
#ifndef _Ret_z_bytecap_
#define _Ret_z_bytecap_(size)
#endif
#ifndef _Ret_opt_z_bytecap_
#define _Ret_opt_z_bytecap_(size)
#endif
#ifndef _Ret_count_
#define _Ret_count_(size)
#endif
#ifndef _Ret_opt_count_
#define _Ret_opt_count_(size)
#endif
#ifndef _Ret_bytecount_
#define _Ret_bytecount_(size)
#endif
#ifndef _Ret_opt_bytecount_
#define _Ret_opt_bytecount_(size)
#endif
#ifndef _Ret_count_c_
#define _Ret_count_c_(size)
#endif
#ifndef _Ret_opt_count_c_
#define _Ret_opt_count_c_(size)
#endif
#ifndef _Ret_bytecount_c_
#define _Ret_bytecount_c_(size)
#endif
#ifndef _Ret_opt_bytecount_c_
#define _Ret_opt_bytecount_c_(size)
#endif
#ifndef _Ret_count_x_
#define _Ret_count_x_(size)
#endif
#ifndef _Ret_opt_count_x_
#define _Ret_opt_count_x_(size)
#endif
#ifndef _Ret_bytecount_x_
#define _Ret_bytecount_x_(size)
#endif
#ifndef _Ret_opt_bytecount_x_
#define _Ret_opt_bytecount_x_(size)
#endif
#ifndef _Ret_z_count_
#define _Ret_z_count_(size)
#endif
#ifndef _Ret_opt_z_count_
#define _Ret_opt_z_count_(size)
#endif
#ifndef _Ret_z_bytecount_
#define _Ret_z_bytecount_(size)
#endif
#ifndef _Ret_opt_z_bytecount_
#define _Ret_opt_z_bytecount_(size)
#endif
#ifndef _Pre_opt_z_
#define _Pre_opt_z_
#endif
#ifndef _Pre_readonly_
#define _Pre_readonly_
#endif
#ifndef _Pre_writeonly_
#define _Pre_writeonly_
#endif
#ifndef _Pre_cap_
#define _Pre_cap_(size)
#endif
#ifndef _Pre_opt_cap_
#define _Pre_opt_cap_(size)
#endif
#ifndef _Pre_bytecap_
#define _Pre_bytecap_(size)
#endif
#ifndef _Pre_opt_bytecap_
#define _Pre_opt_bytecap_(size)
#endif
#ifndef _Pre_cap_c_
#define _Pre_cap_c_(size)
#endif
#ifndef _Pre_opt_cap_c_
#define _Pre_opt_cap_c_(size)
#endif
#ifndef _Pre_bytecap_c_
#define _Pre_bytecap_c_(size)
#endif
#ifndef _Pre_opt_bytecap_c_
#define _Pre_opt_bytecap_c_(size)
#endif
#ifndef _Pre_cap_c_one_
#define _Pre_cap_c_one_
#endif
#ifndef _Pre_opt_cap_c_one_
#define _Pre_opt_cap_c_one_
#endif
#ifndef _Pre_cap_m_
#define _Pre_cap_m_(mult,size)
#endif
#ifndef _Pre_opt_cap_m_
#define _Pre_opt_cap_m_(mult,size)
#endif
#ifndef _Pre_cap_for_
#define _Pre_cap_for_(param)
#endif
#ifndef _Pre_opt_cap_for_
#define _Pre_opt_cap_for_(param)
#endif
#ifndef _Pre_cap_x_
#define _Pre_cap_x_(size)
#endif
#ifndef _Pre_opt_cap_x_
#define _Pre_opt_cap_x_(size)
#endif
#ifndef _Pre_bytecap_x_
#define _Pre_bytecap_x_(size)
#endif
#ifndef _Pre_opt_bytecap_x_
#define _Pre_opt_bytecap_x_(size)
#endif
#ifndef _Pre_ptrdiff_cap_
#define _Pre_ptrdiff_cap_(ptr)
#endif
#ifndef _Pre_opt_ptrdiff_cap_
#define _Pre_opt_ptrdiff_cap_(ptr)
#endif
#ifndef _Pre_z_cap_
#define _Pre_z_cap_(size)
#endif
#ifndef _Pre_opt_z_cap_
#define _Pre_opt_z_cap_(size)
#endif
#ifndef _Pre_z_bytecap_
#define _Pre_z_bytecap_(size)
#endif
#ifndef _Pre_opt_z_bytecap_
#define _Pre_opt_z_bytecap_(size)
#endif
#ifndef _Pre_z_cap_c_
#define _Pre_z_cap_c_(size)
#endif
#ifndef _Pre_opt_z_cap_c_
#define _Pre_opt_z_cap_c_(size)
#endif
#ifndef _Pre_z_bytecap_c_
#define _Pre_z_bytecap_c_(size)
#endif
#ifndef _Pre_opt_z_bytecap_c_
#define _Pre_opt_z_bytecap_c_(size)
#endif
#ifndef _Pre_z_cap_x_
#define _Pre_z_cap_x_(size)
#endif
#ifndef _Pre_opt_z_cap_x_
#define _Pre_opt_z_cap_x_(size)
#endif
#ifndef _Pre_z_bytecap_x_
#define _Pre_z_bytecap_x_(size)
#endif
#ifndef _Pre_opt_z_bytecap_x_
#define _Pre_opt_z_bytecap_x_(size)
#endif
#ifndef _Pre_valid_cap_
#define _Pre_valid_cap_(size)
#endif
#ifndef _Pre_opt_valid_cap_
#define _Pre_opt_valid_cap_(size)
#endif
#ifndef _Pre_valid_bytecap_
#define _Pre_valid_bytecap_(size)
#endif
#ifndef _Pre_opt_valid_bytecap_
#define _Pre_opt_valid_bytecap_(size)
#endif
#ifndef _Pre_valid_cap_c_
#define _Pre_valid_cap_c_(size)
#endif
#ifndef _Pre_opt_valid_cap_c_
#define _Pre_opt_valid_cap_c_(size)
#endif
#ifndef _Pre_valid_bytecap_c_
#define _Pre_valid_bytecap_c_(size)
#endif
#ifndef _Pre_opt_valid_bytecap_c_
#define _Pre_opt_valid_bytecap_c_(size)
#endif
#ifndef _Pre_valid_cap_x_
#define _Pre_valid_cap_x_(size)
#endif
#ifndef _Pre_opt_valid_cap_x_
#define _Pre_opt_valid_cap_x_(size)
#endif
#ifndef _Pre_valid_bytecap_x_
#define _Pre_valid_bytecap_x_(size)
#endif
#ifndef _Pre_opt_valid_bytecap_x_
#define _Pre_opt_valid_bytecap_x_(size)
#endif
#ifndef _Pre_count_
#define _Pre_count_(size)
#endif
#ifndef _Pre_opt_count_
#define _Pre_opt_count_(size)
#endif
#ifndef _Pre_bytecount_
#define _Pre_bytecount_(size)
#endif
#ifndef _Pre_opt_bytecount_
#define _Pre_opt_bytecount_(size)
#endif
#ifndef _Pre_count_c_
#define _Pre_count_c_(size)
#endif
#ifndef _Pre_opt_count_c_
#define _Pre_opt_count_c_(size)
#endif
#ifndef _Pre_bytecount_c_
#define _Pre_bytecount_c_(size)
#endif
#ifndef _Pre_opt_bytecount_c_
#define _Pre_opt_bytecount_c_(size)
#endif
#ifndef _Pre_count_x_
#define _Pre_count_x_(size)
#endif
#ifndef _Pre_opt_count_x_
#define _Pre_opt_count_x_(size)
#endif
#ifndef _Pre_bytecount_x_
#define _Pre_bytecount_x_(size)
#endif
#ifndef _Pre_opt_bytecount_x_
#define _Pre_opt_bytecount_x_(size)
#endif
#ifndef _Pre_ptrdiff_count_
#define _Pre_ptrdiff_count_(ptr)
#endif
#ifndef _Pre_opt_ptrdiff_count_
#define _Pre_opt_ptrdiff_count_(ptr)
#endif
#ifndef _Post_maybez_
#define _Post_maybez_
#endif
#ifndef _Post_cap_
#define _Post_cap_(size)
#endif
#ifndef _Post_bytecap_
#define _Post_bytecap_(size)
#endif
#ifndef _Post_count_
#define _Post_count_(size)
#endif
#ifndef _Post_bytecount_
#define _Post_bytecount_(size)
#endif
#ifndef _Post_count_c_
#define _Post_count_c_(size)
#endif
#ifndef _Post_bytecount_c_
#define _Post_bytecount_c_(size)
#endif
#ifndef _Post_count_x_
#define _Post_count_x_(size)
#endif
#ifndef _Post_bytecount_x_
#define _Post_bytecount_x_(size)
#endif
#ifndef _Post_z_count_
#define _Post_z_count_(size)
#endif
#ifndef _Post_z_bytecount_
#define _Post_z_bytecount_(size)
#endif
#ifndef _Post_z_count_c_
#define _Post_z_count_c_(size)
#endif
#ifndef _Post_z_bytecount_c_
#define _Post_z_bytecount_c_(size)
#endif
#ifndef _Post_z_count_x_
#define _Post_z_count_x_(size)
#endif
#ifndef _Post_z_bytecount_x_
#define _Post_z_bytecount_x_(size)
#endif
#ifndef _Prepost_opt_z_
#define _Prepost_opt_z_
#endif
#ifndef _Prepost_count_
#define _Prepost_count_(size)
#endif
#ifndef _Prepost_opt_count_
#define _Prepost_opt_count_(size)
#endif
#ifndef _Prepost_bytecount_
#define _Prepost_bytecount_(size)
#endif
#ifndef _Prepost_opt_bytecount_
#define _Prepost_opt_bytecount_(size)
#endif
#ifndef _Prepost_count_c_
#define _Prepost_count_c_(size)
#endif
#ifndef _Prepost_opt_count_c_
#define _Prepost_opt_count_c_(size)
#endif
#ifndef _Prepost_bytecount_c_
#define _Prepost_bytecount_c_(size)
#endif
#ifndef _Prepost_opt_bytecount_c_
#define _Prepost_opt_bytecount_c_(size)
#endif
#ifndef _Prepost_count_x_
#define _Prepost_count_x_(size)
#endif
#ifndef _Prepost_opt_count_x_
#define _Prepost_opt_count_x_(size)
#endif
#ifndef _Prepost_bytecount_x_
#define _Prepost_bytecount_x_(size)
#endif
#ifndef _Prepost_opt_bytecount_x_
#define _Prepost_opt_bytecount_x_(size)
#endif
#ifndef _Prepost_valid_
#define _Prepost_valid_
#endif
#ifndef _Prepost_opt_valid_
#define _Prepost_opt_valid_
#endif
#ifndef _Deref_prepost_z_
#define _Deref_prepost_z_
#endif
#ifndef _Deref_prepost_opt_z_
#define _Deref_prepost_opt_z_
#endif
#ifndef _Deref_prepost_cap_
#define _Deref_prepost_cap_(size)
#endif
#ifndef _Deref_prepost_opt_cap_
#define _Deref_prepost_opt_cap_(size)
#endif
#ifndef _Deref_prepost_bytecap_
#define _Deref_prepost_bytecap_(size)
#endif
#ifndef _Deref_prepost_opt_bytecap_
#define _Deref_prepost_opt_bytecap_(size)
#endif
#ifndef _Deref_prepost_cap_x_
#define _Deref_prepost_cap_x_(size)
#endif
#ifndef _Deref_prepost_opt_cap_x_
#define _Deref_prepost_opt_cap_x_(size)
#endif
#ifndef _Deref_prepost_bytecap_x_
#define _Deref_prepost_bytecap_x_(size)
#endif
#ifndef _Deref_prepost_opt_bytecap_x_
#define _Deref_prepost_opt_bytecap_x_(size)
#endif
#ifndef _Deref_prepost_z_cap_
#define _Deref_prepost_z_cap_(size)
#endif
#ifndef _Deref_prepost_opt_z_cap_
#define _Deref_prepost_opt_z_cap_(size)
#endif
#ifndef _Deref_prepost_z_bytecap_
#define _Deref_prepost_z_bytecap_(size)
#endif
#ifndef _Deref_prepost_opt_z_bytecap_
#define _Deref_prepost_opt_z_bytecap_(size)
#endif
#ifndef _Deref_prepost_valid_cap_
#define _Deref_prepost_valid_cap_(size)
#endif
#ifndef _Deref_prepost_opt_valid_cap_
#define _Deref_prepost_opt_valid_cap_(size)
#endif
#ifndef _Deref_prepost_valid_bytecap_
#define _Deref_prepost_valid_bytecap_(size)
#endif
#ifndef _Deref_prepost_opt_valid_bytecap_
#define _Deref_prepost_opt_valid_bytecap_(size)
#endif
#ifndef _Deref_prepost_valid_cap_x_
#define _Deref_prepost_valid_cap_x_(size)
#endif
#ifndef _Deref_prepost_opt_valid_cap_x_
#define _Deref_prepost_opt_valid_cap_x_(size)
#endif
#ifndef _Deref_prepost_valid_bytecap_x_
#define _Deref_prepost_valid_bytecap_x_(size)
#endif
#ifndef _Deref_prepost_opt_valid_bytecap_x_
#define _Deref_prepost_opt_valid_bytecap_x_(size)
#endif
#ifndef _Deref_prepost_count_
#define _Deref_prepost_count_(size)
#endif
#ifndef _Deref_prepost_opt_count_
#define _Deref_prepost_opt_count_(size)
#endif
#ifndef _Deref_prepost_bytecount_
#define _Deref_prepost_bytecount_(size)
#endif
#ifndef _Deref_prepost_opt_bytecount_
#define _Deref_prepost_opt_bytecount_(size)
#endif
#ifndef _Deref_prepost_count_x_
#define _Deref_prepost_count_x_(size)
#endif
#ifndef _Deref_prepost_opt_count_x_
#define _Deref_prepost_opt_count_x_(size)
#endif
#ifndef _Deref_prepost_bytecount_x_
#define _Deref_prepost_bytecount_x_(size)
#endif
#ifndef _Deref_prepost_opt_bytecount_x_
#define _Deref_prepost_opt_bytecount_x_(size)
#endif
#ifndef _Deref_prepost_valid_
#define _Deref_prepost_valid_
#endif
#ifndef _Deref_prepost_opt_valid_
#define _Deref_prepost_opt_valid_
#endif
#ifndef _Deref_out_z_cap_c_
#define _Deref_out_z_cap_c_(size)
#endif
#ifndef _Deref_inout_z_cap_c_
#define _Deref_inout_z_cap_c_(size)
#endif
#ifndef _Deref_out_z_bytecap_c_
#define _Deref_out_z_bytecap_c_(size)
#endif
#ifndef _Deref_inout_z_bytecap_c_
#define _Deref_inout_z_bytecap_c_(size)
#endif
#ifndef _Deref_inout_z_
#define _Deref_inout_z_
#endif
#ifndef _Always_impl_
#define _Always_impl_(annos)
#endif
#ifndef _Bound_impl_
#define _Bound_impl_
#endif
#ifndef _Field_range_impl_
#define _Field_range_impl_(min,max)
#endif
#ifndef _Literal_impl_
#define _Literal_impl_
#endif
#ifndef _Maybenull_impl_
#define _Maybenull_impl_
#endif
#ifndef _Maybevalid_impl_
#define _Maybevalid_impl_
#endif
#ifndef _Must_inspect_impl_
#define _Must_inspect_impl_
#endif
#ifndef _Notliteral_impl_
#define _Notliteral_impl_
#endif
#ifndef _Notnull_impl_
#define _Notnull_impl_
#endif
#ifndef _Notvalid_impl_
#define _Notvalid_impl_
#endif
#ifndef _NullNull_terminated_impl_
#define _NullNull_terminated_impl_
#endif
#ifndef _Null_impl_
#define _Null_impl_
#endif
#ifndef _Null_terminated_impl_
#define _Null_terminated_impl_
#endif
#ifndef _Out_impl_
#define _Out_impl_
#endif
#ifndef _Out_opt_impl_
#define _Out_opt_impl_
#endif
#ifndef _Points_to_data_impl_
#define _Points_to_data_impl_
#endif
#ifndef _Post_satisfies_impl_
#define _Post_satisfies_impl_(cond)
#endif
#ifndef _Post_valid_impl_
#define _Post_valid_impl_
#endif
#ifndef _Pre_satisfies_impl_
#define _Pre_satisfies_impl_(cond)
#endif
#ifndef _Pre_valid_impl_
#define _Pre_valid_impl_
#endif
#ifndef _Range_impl_
#define _Range_impl_(min,max)
#endif
#ifndef _Readable_bytes_impl_
#define _Readable_bytes_impl_(size)
#endif
#ifndef _Readable_elements_impl_
#define _Readable_elements_impl_(size)
#endif
#ifndef _Ret_valid_impl_
#define _Ret_valid_impl_
#endif
#ifndef _Satisfies_impl_
#define _Satisfies_impl_(cond)
#endif
#ifndef _Valid_impl_
#define _Valid_impl_
#endif
#ifndef _Writable_bytes_impl_
#define _Writable_bytes_impl_(size)
#endif
#ifndef _Writable_elements_impl_
#define _Writable_elements_impl_(size)
#endif
#ifndef _In_range_impl_
#define _In_range_impl_(min,max)
#endif
#ifndef _Out_range_impl_
#define _Out_range_impl_(min,max)
#endif
#ifndef _Ret_range_impl_
#define _Ret_range_impl_(min,max)
#endif
#ifndef _Deref_in_range_impl_
#define _Deref_in_range_impl_(min,max)
#endif
#ifndef _Deref_out_range_impl_
#define _Deref_out_range_impl_(min,max)
#endif
#ifndef _Deref_ret_range_impl_
#define _Deref_ret_range_impl_(min,max)
#endif
#ifndef _Deref_pre_impl_
#define _Deref_pre_impl_
#endif
#ifndef _Deref_post_impl_
#define _Deref_post_impl_
#endif
#ifndef _SAL_nop_impl_
#define _SAL_nop_impl_
#endif
#ifndef _Pre_impl_
#define _Pre_impl_
#endif
#ifndef _Post_impl_
#define _Post_impl_
#endif
#ifndef _Deref_impl_
#define _Deref_impl_
#endif
#ifndef _Notref_impl_
#define _Notref_impl_
#endif
#ifndef _Check_return_impl_
#define _Check_return_impl_
#endif
#ifndef _Success_impl_
#define _Success_impl_(expr)
#endif
#ifndef _On_failure_impl_
#define _On_failure_impl_(annos)
#endif
#ifndef _Printf_format_string_impl_
#define _Printf_format_string_impl_
#endif
#ifndef _Scanf_format_string_impl_
#define _Scanf_format_string_impl_
#endif
#ifndef _Scanf_s_format_string_impl_
#define _Scanf_s_format_string_impl_
#endif
#ifndef _In_bound_impl_
#define _In_bound_impl_
#endif
#ifndef _Out_bound_impl_
#define _Out_bound_impl_
#endif
#ifndef _Ret_bound_impl_
#define _Ret_bound_impl_
#endif
#ifndef _Deref_in_bound_impl_
#define _Deref_in_bound_impl_
#endif
#ifndef _Deref_out_bound_impl_
#define _Deref_out_bound_impl_
#endif
#ifndef _Deref_ret_bound_impl_
#define _Deref_ret_bound_impl_
#endif
#ifndef _At_impl_
#define _At_impl_(target,annos)
#endif
#ifndef _At_buffer_impl_
#define _At_buffer_impl_(target,iter,bound,annos)
#endif
#ifndef _When_impl_
#define _When_impl_(expr,annos)
#endif
#ifndef _Group_impl_
#define _Group_impl_(annos)
#endif
#ifndef _GrouP_impl_
#define _GrouP_impl_(annos)
#endif
#ifndef _Use_decl_anno_impl_
#define _Use_decl_anno_impl_
#endif
#ifndef _Pre1_impl_
#define _Pre1_impl_(p1)
#endif
#ifndef _Pre2_impl_
#define _Pre2_impl_(p1,p2)
#endif
#ifndef _Pre3_impl_
#define _Pre3_impl_(p1,p2,p3)
#endif
#ifndef _Post1_impl_
#define _Post1_impl_(p1)
#endif
#ifndef _Post2_impl_
#define _Post2_impl_(p1,p2)
#endif
#ifndef _Post3_impl_
#define _Post3_impl_(p1,p2,p3)
#endif
#ifndef _Ret1_impl_
#define _Ret1_impl_(p1)
#endif
#ifndef _Ret2_impl_
#define _Ret2_impl_(p1,p2)
#endif
#ifndef _Ret3_impl_
#define _Ret3_impl_(p1,p2,p3)
#endif
#ifndef _Deref_pre1_impl_
#define _Deref_pre1_impl_(p1)
#endif
#ifndef _Deref_pre2_impl_
#define _Deref_pre2_impl_(p1,p2)
#endif
#ifndef _Deref_pre3_impl_
#define _Deref_pre3_impl_(p1,p2,p3)
#endif
#ifndef _Deref_post1_impl_
#define _Deref_post1_impl_(p1)
#endif
#ifndef _Deref_post2_impl_
#define _Deref_post2_impl_(p1,p2)
#endif
#ifndef _Deref_post3_impl_
#define _Deref_post3_impl_(p1,p2,p3)
#endif
#ifndef _Deref_ret1_impl_
#define _Deref_ret1_impl_(p1)
#endif
#ifndef _Deref_ret2_impl_
#define _Deref_ret2_impl_(p1,p2)
#endif
#ifndef _Deref_ret3_impl_
#define _Deref_ret3_impl_(p1,p2,p3)
#endif
#ifndef _Deref2_pre1_impl_
#define _Deref2_pre1_impl_(p1)
#endif
#ifndef _Deref2_post1_impl_
#define _Deref2_post1_impl_(p1)
#endif
#ifndef _Deref2_ret1_impl_
#define _Deref2_ret1_impl_(p1)
#endif
#ifndef _Raises_SEH_exception_impl_
#define _Raises_SEH_exception_impl_
#endif
#ifndef _Maybe_raises_SEH_exception_impl_
#define _Maybe_raises_SEH_exception_impl_
#endif
#ifndef _Analysis_assume_
#define _Analysis_assume_(expr)
#endif
#ifndef _Analysis_noreturn_
#define _Analysis_noreturn_
#endif
#ifndef _Analysis_assume_nullterminated_
#define _Analysis_assume_nullterminated_(x)
#endif
#ifndef _Analysis_mode_impl_
#define _Analysis_mode_impl_(mode)
#endif
#ifndef _Analysis_mode_
#define _Analysis_mode_(mode)
#endif
#ifndef _In_function_class_
#define _In_function_class_(x)
#endif
#ifndef _Called_from_function_class_
#define _Called_from_function_class_(x)
#endif
#ifndef _Function_class_
#define _Function_class_(x)
#endif
#ifndef _Enum_is_bitflag_
#define _Enum_is_bitflag_
#endif
#ifndef _Strict_type_match_
#define _Strict_type_match_
#endif
#ifndef _Maybe_raises_SEH_exception_
#define _Maybe_raises_SEH_exception_
#endif
#ifndef _Raises_SEH_exception_
#define _Raises_SEH_exception_
#endif
#ifndef _Memory_origin_
#define _Memory_origin_(context)
#endif
#ifndef _Memory_origin_when_
#define _Memory_origin_when_(previousContext,context)
#endif
#ifndef _Accessible_bytes_
#define _Accessible_bytes_(context,expr)
#endif
#ifndef _Accessible_bytes_when_
#define _Accessible_bytes_when_(previousContext,context,expr)
#endif
#ifndef _Pre_accessible_bytes_
#define _Pre_accessible_bytes_(context,expr)
#endif
#ifndef _Pre_accessible_bytes_when_
#define _Pre_accessible_bytes_when_(context,previousContext,expr)
#endif
#ifndef _User_
#define _User_
#endif
#ifndef _User_on_
#define _User_on_(expr)
#endif
#ifndef _User_always_
#define _User_always_
#endif
#ifndef _User_always_and_needs_probe_on_
#define _User_always_and_needs_probe_on_(mode)
#endif
#ifndef _Kernel_entry_
#define _Kernel_entry_
#endif
#ifndef _Kernel_entry_always_
#define _Kernel_entry_always_
#endif
#ifndef _Unreferenced_parameter_
#define _Unreferenced_parameter_
#endif
#ifndef _Frees_ptr_
#define _Frees_ptr_
#endif
#ifndef _Frees_ptr_opt_
#define _Frees_ptr_opt_
#endif
#ifndef _Reallocation_function_
#define _Reallocation_function_(after,before,size)
#endif
#ifndef _Ret_reallocated_bytes_
#define _Ret_reallocated_bytes_(before,size)
#endif
#ifndef _In_NLS_string_
#define _In_NLS_string_(size)
#endif
#ifndef _Flt_CompletionContext_Outptr_
#define _Flt_CompletionContext_Outptr_
#endif
#ifndef _Flt_ConnectionCookie_Outptr_
#define _Flt_ConnectionCookie_Outptr_
#endif
#ifndef _Writes_and_advances_ptr_
#define _Writes_and_advances_ptr_(size)
#endif
#ifndef _Writes_bytes_and_advances_ptr_
#define _Writes_bytes_and_advances_ptr_(size)
#endif
#ifndef _Post_equals_last_error_
#define _Post_equals_last_error_
#endif
#ifndef _Translates_Win32_to_HRESULT_
#define _Translates_Win32_to_HRESULT_(errorCode)
#endif
#ifndef _Translates_NTSTATUS_to_HRESULT_
#define _Translates_NTSTATUS_to_HRESULT_(status)
#endif
#ifndef _Translates_last_error_to_HRESULT_
#define _Translates_last_error_to_HRESULT_
#endif
#ifndef _Landmark_
#define _Landmark_(name)
#endif
#ifndef _Analysis_assume_section_locked_
#define _Analysis_assume_section_locked_(name)
#endif
#ifndef _Analysis_assume_section_unlocked_
#define _Analysis_assume_section_unlocked_(name)
#endif
#ifndef _IRQL_limited_to_
#define _IRQL_limited_to_(level)
#endif
#ifndef _Kernel_acquires_resource_
#define _Kernel_acquires_resource_(kind)
#endif
#ifndef _Kernel_releases_resource_
#define _Kernel_releases_resource_(kind)
#endif
#ifndef _Kernel_requires_resource_held_
#define _Kernel_requires_resource_held_(kind)
#endif
#ifndef _Kernel_requires_resource_not_held_
#define _Kernel_requires_resource_not_held_(kind)
#endif
#ifndef _IRQL_raises_
#define _IRQL_raises_(irql)
#endif
#ifndef _IRQL_requires_
#define _IRQL_requires_(irql)
#endif
#ifndef _IRQL_requires_max_
#define _IRQL_requires_max_(irql)
#endif
#ifndef _IRQL_requires_min_
#define _IRQL_requires_min_(irql)
#endif
#ifndef _IRQL_saves_
#define _IRQL_saves_
#endif
#ifndef _IRQL_saves_global_
#define _IRQL_saves_global_(kind,param)
#endif
#ifndef _IRQL_restores_
#define _IRQL_restores_
#endif
#ifndef _IRQL_restores_global_
#define _IRQL_restores_global_(kind,param)
#endif
#ifndef _IRQL_always_function_min_
#define _IRQL_always_function_min_(irql)
#endif
#ifndef _IRQL_always_function_max_
#define _IRQL_always_function_max_(irql)
#endif
#ifndef _IRQL_requires_same_
#define _IRQL_requires_same_
#endif
#ifndef _IRQL_uses_cancel_
#define _IRQL_uses_cancel_
#endif
#ifndef _IRQL_inout_
#define _IRQL_inout_
#endif
#ifndef _Kernel_clear_do_init_
#define _Kernel_clear_do_init_(yesNo)
#endif
#ifndef _Kernel_IoGetDmaAdapter_
#define _Kernel_IoGetDmaAdapter_
#endif
#ifndef _Kernel_float_saved_
#define _Kernel_float_saved_
#endif
#ifndef _Kernel_float_restored_
#define _Kernel_float_restored_
#endif
#ifndef _Kernel_float_used_
#define _Kernel_float_used_
#endif
#ifndef _Dispatch_type_
#define _Dispatch_type_(x)
#endif
#ifndef _IRQL_is_cancel_
#define _IRQL_is_cancel_
#endif
#ifndef _Internal_create_CSAL_identifier_
#define _Internal_create_CSAL_identifier_(id)
#endif
#ifndef _Guarded_by_
#define _Guarded_by_(lock)
#endif
#ifndef _Write_guarded_by_
#define _Write_guarded_by_(lock)
#endif
#ifndef _Interlocked_
#define _Interlocked_
#endif
#ifndef _Interlocked_operand_
#define _Interlocked_operand_
#endif
#ifndef _Requires_lock_held_
#define _Requires_lock_held_(lock)
#endif
#ifndef _Requires_exclusive_lock_held_
#define _Requires_exclusive_lock_held_(lock)
#endif
#ifndef _Requires_shared_lock_held_
#define _Requires_shared_lock_held_(lock)
#endif
#ifndef _Requires_lock_not_held_
#define _Requires_lock_not_held_(lock)
#endif
#ifndef _Requires_no_locks_held_
#define _Requires_no_locks_held_
#endif
#ifndef _Acquires_lock_
#define _Acquires_lock_(lock)
#endif
#ifndef _Acquires_exclusive_lock_
#define _Acquires_exclusive_lock_(lock)
#endif
#ifndef _Acquires_shared_lock_
#define _Acquires_shared_lock_(lock)
#endif
#ifndef _Releases_lock_
#define _Releases_lock_(lock)
#endif
#ifndef _Releases_exclusive_lock_
#define _Releases_exclusive_lock_(lock)
#endif
#ifndef _Releases_shared_lock_
#define _Releases_shared_lock_(lock)
#endif
#ifndef _Acquires_nonreentrant_lock_
#define _Acquires_nonreentrant_lock_(lock)
#endif
#ifndef _Releases_nonreentrant_lock_
#define _Releases_nonreentrant_lock_(lock)
#endif
#ifndef _Post_same_lock_
#define _Post_same_lock_(a,b)
#endif
#ifndef _Create_lock_level_
#define _Create_lock_level_(level)
#endif
#ifndef _Has_lock_level_
#define _Has_lock_level_(level)
#endif
#ifndef _Internal_lock_level_order_
#define _Internal_lock_level_order_(a,b)
#endif
#ifndef _Csalcat1_
#define _Csalcat1_(x,y)
#endif
#ifndef _Csalcat2_
#define _Csalcat2_(x,y)
#endif
#ifndef _Lock_level_order_
#define _Lock_level_order_(a,b)
#endif
#ifndef _No_competing_thread_
#define _No_competing_thread_
#endif
#ifndef _Internal_set_lock_count_to_zero_
#define _Internal_set_lock_count_to_zero_(lock)
#endif
#ifndef _Internal_set_lock_count_to_one_
#define _Internal_set_lock_count_to_one_(lock)
#endif
#ifndef _Analysis_assume_lock_acquired_
#define _Analysis_assume_lock_acquired_(lock)
#endif
#ifndef _Analysis_assume_lock_released_
#define _Analysis_assume_lock_released_(lock)
#endif
#ifndef _Analysis_assume_lock_held_
#define _Analysis_assume_lock_held_(lock)
#endif
#ifndef _Analysis_assume_lock_not_held_
#define _Analysis_assume_lock_not_held_(lock)
#endif
#ifndef _Analysis_assume_same_lock_
#define _Analysis_assume_same_lock_(lock1,lock2)
#endif
#ifndef _Function_ignore_lock_checking_
#define _Function_ignore_lock_checking_(lock)
#endif
#ifndef _Analysis_suppress_lock_checking_
#define _Analysis_suppress_lock_checking_(lock)
#endif
#ifndef _Benign_race_begin_
#define _Benign_race_begin_
#endif
#ifndef _Benign_race_end_
#define _Benign_race_end_
#endif
#ifndef _No_competing_thread_begin_
#define _No_competing_thread_begin_
#endif
#ifndef _No_competing_thread_end_
#define _No_competing_thread_end_
#endif
#ifndef _Has_lock_kind_
#define _Has_lock_kind_(kind)
#endif
#ifndef _Analysis_assume_smart_lock_acquired_
#define _Analysis_assume_smart_lock_acquired_(lock)
#endif
#ifndef _Analysis_assume_smart_lock_released_
#define _Analysis_assume_smart_lock_released_(lock)
#endif
#ifndef _Internal_swap_lock_
#define _Internal_swap_lock_
#endif
#ifndef _Detaches_lock_
#define _Detaches_lock_(detached,lock)
#endif
#ifndef _Moves_lock_
#define _Moves_lock_(target,source)
#endif
#ifndef _Replaces_lock_
#define _Replaces_lock_(target,source)
#endif
#ifndef _Swaps_locks_
#define _Swaps_locks_(left,right)
#endif
#ifndef _Internal_set_lock_count_
#define _Internal_set_lock_count_(lock,count)
#endif
#endif
