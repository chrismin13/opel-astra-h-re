// FUN_ram_0003b87c @ ram:0003b87c  (310 bytes)

undefined4
FUN_ram_0003b87c(undefined4 param_1,short param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6,undefined4 *param_7)

{
  *param_3 = *(undefined4 *)(&DAT_ram_010570cc + param_2 * 0x27c);
  *param_4 = *(undefined4 *)(&DAT_ram_010570d0 + param_2 * 0x27c);
  *param_5 = *(undefined4 *)(&DAT_ram_010570b8 + param_2 * 0x27c);
  param_5[1] = *(undefined4 *)(&DAT_ram_010570bc + param_2 * 0x27c);
  *param_6 = *(undefined4 *)(&DAT_ram_010570c0 + param_2 * 0x27c);
  param_6[1] = *(undefined4 *)(&DAT_ram_010570c4 + param_2 * 0x27c);
  *param_7 = *(undefined4 *)(&DAT_ram_010570c8 + param_2 * 0x27c);
  FUN_ram_00039112(param_1,*(undefined4 *)(&DAT_ram_010570c0 + param_2 * 0x27c),
                   *(undefined4 *)(&DAT_ram_010570c4 + param_2 * 0x27c),
                   *(undefined4 *)(&DAT_ram_010570b8 + param_2 * 0x27c),
                   *(undefined4 *)(&DAT_ram_010570bc + param_2 * 0x27c));
  return param_1;
}


/* ---- disassembly ----
ram:0003b87c  addi -0x1c,sp,sp
ram:0003b880  st.w lp,0x18[sp]
ram:0003b884  st.w r25,0x14[sp]
ram:0003b888  st.w r26,0x10[sp]
ram:0003b88c  st.w r27,0xc[sp]
ram:0003b890  st.w r28,0x8[sp]
ram:0003b894  st.w r29,0x4[sp]
ram:0003b898  mov r6,r29
ram:0003b89a  mov r7,lp
ram:0003b89c  mov r8,r10
ram:0003b89e  mov r9,r28
ram:0003b8a0  ld.w 0x1c[sp],r27
ram:0003b8a4  ld.w 0x20[sp],r26
ram:0003b8a8  ld.w 0x24[sp],r25
ram:0003b8ac  mov lp,r17
ram:0003b8ae  sxh r17
ram:0003b8b0  mulhi 0x27c,r17,r16
ram:0003b8b4  mov 0x10570b0,r14
ram:0003b8ba  mov r16,r15
ram:0003b8bc  add r14,r15
ram:0003b8be  ld.w 0x1c[r15],r13
ram:0003b8c2  st.w r13,0x0[r10]
ram:0003b8c6  mov lp,r12
ram:0003b8c8  sxh r12
ram:0003b8ca  mulhi 0x27c,r12,r11
ram:0003b8ce  mov 0x10570b0,r17
ram:0003b8d4  mov r11,r10
ram:0003b8d6  add r17,r10
ram:0003b8d8  ld.w 0x20[r10],r16
ram:0003b8dc  st.w r16,0x0[r28]
ram:0003b8e0  mov lp,r15
ram:0003b8e2  sxh r15
ram:0003b8e4  mulhi 0x27c,r15,r14
ram:0003b8e8  mov 0x10570b0,r12
ram:0003b8ee  mov r14,r13
ram:0003b8f0  add r12,r13
ram:0003b8f2  movea 0x8,r13,r11
ram:0003b8f6  mov r27,r10
ram:0003b8f8  ld.w 0x0[r11],r17
ram:0003b8fc  st.w r17,0x0[r10]
ram:0003b900  ld.w 0x4[r11],r16
ram:0003b904  st.w r16,0x4[r10]
ram:0003b908  mov lp,r15
ram:0003b90a  sxh r15
ram:0003b90c  mulhi 0x27c,r15,r14
ram:0003b910  mov 0x10570b0,r12
ram:0003b916  mov r14,r13
ram:0003b918  add r12,r13
ram:0003b91a  movea 0x10,r13,r11
ram:0003b91e  mov r26,r10
ram:0003b920  ld.w 0x0[r11],r17
ram:0003b924  st.w r17,0x0[r10]
ram:0003b928  ld.w 0x4[r11],r16
ram:0003b92c  st.w r16,0x4[r10]
ram:0003b930  mov lp,r15
ram:0003b932  sxh r15
ram:0003b934  mulhi 0x27c,r15,r14
ram:0003b938  mov 0x10570b0,r12
ram:0003b93e  mov r14,r13
ram:0003b940  add r12,r13
ram:0003b942  ld.w 0x18[r13],r11
ram:0003b946  st.w r11,0x0[r25]
ram:0003b94a  mov r29,r6
ram:0003b94c  mov lp,r10
ram:0003b94e  sxh r10
ram:0003b950  mulhi 0x27c,r10,r17
ram:0003b954  mov 0x10570b0,r15
ram:0003b95a  mov r17,r16
ram:0003b95c  add r15,r16
ram:0003b95e  movea 0x10,r16,r10
ram:0003b962  ld.w 0x0[r10],r7
ram:0003b966  ld.w 0x4[r10],r8
ram:0003b96a  mov lp,r14
ram:0003b96c  sxh r14
ram:0003b96e  mulhi 0x27c,r14,r13
ram:0003b972  mov 0x10570b0,r11
ram:0003b978  mov r13,r12
ram:0003b97a  add r11,r12
ram:0003b97c  movea 0x8,r12,r10
ram:0003b980  ld.w 0x0[r10],r9
ram:0003b984  ld.w 0xc[r12],r10
ram:0003b988  st.w r10,0x0[sp]
ram:0003b98c  jarl 0x00039112,lp
ram:0003b990  mov r29,r11
ram:0003b992  mov r11,r10
ram:0003b994  ld.w 0x18[sp],lp
ram:0003b998  ld.w 0x4[sp],r29
ram:0003b99c  ld.w 0x8[sp],r28
ram:0003b9a0  ld.w 0xc[sp],r27
ram:0003b9a4  ld.w 0x10[sp],r26
ram:0003b9a8  ld.w 0x14[sp],r25
ram:0003b9ac  addi 0x1c,sp,sp
ram:0003b9b0  jmp [lp]
*/
