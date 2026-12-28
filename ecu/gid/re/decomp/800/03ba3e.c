// FUN_ram_0003ba3e @ ram:0003ba3e  (214 bytes)

void FUN_ram_0003ba3e(short param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,
                     undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  
  param_2 = param_2 & 0xffff;
  *param_3 = *(undefined4 *)(&DAT_ram_010570d4 + param_2 * 0x14 + param_1 * 0x27c);
  iVar1 = param_2 * 0x14 + param_1 * 0x27c;
  *param_4 = *(undefined4 *)(&DAT_ram_010570b0 + iVar1 + 0x28);
  param_4[1] = *(undefined4 *)(&DAT_ram_010570b0 + iVar1 + 0x2c);
  *param_5 = *(undefined4 *)(param_2 * 0x14 + param_1 * 0x27c + 0x10570e0);
  *param_6 = *(undefined4 *)(param_2 * 0x14 + param_1 * 0x27c + 0x10570e4);
  return;
}


/* ---- disassembly ----
ram:0003ba3e  add -0x8,sp
ram:0003ba40  st.w r28,0x4[sp]
ram:0003ba44  st.w r29,0x0[sp]
ram:0003ba48  zxh r7
ram:0003ba4a  ld.w 0x8[sp],r29
ram:0003ba4e  ld.w 0xc[sp],r28
ram:0003ba52  mov r6,r17
ram:0003ba54  sxh r17
ram:0003ba56  mulhi 0x27c,r17,r16
ram:0003ba5a  mov 0x10570b0,r14
ram:0003ba60  mov r16,r15
ram:0003ba62  add r14,r15
ram:0003ba64  mov r7,r12
ram:0003ba66  mul 0x14,r12,r0
ram:0003ba6a  mov r12,r13
ram:0003ba6c  movea 0x24,r15,r10
ram:0003ba70  mov r13,r11
ram:0003ba72  add r10,r11
ram:0003ba74  ld.w 0x0[r11],r17
ram:0003ba78  st.w r17,0x0[r8]
ram:0003ba7c  mov r6,r16
ram:0003ba7e  sxh r16
ram:0003ba80  mulhi 0x27c,r16,r15
ram:0003ba84  mov 0x10570b0,r13
ram:0003ba8a  mov r15,r14
ram:0003ba8c  add r13,r14
ram:0003ba8e  mov r7,r11
ram:0003ba90  mul 0x14,r11,r0
ram:0003ba94  mov r11,r12
ram:0003ba96  movea 0x24,r14,r17
ram:0003ba9a  mov r12,r10
ram:0003ba9c  add r17,r10
ram:0003ba9e  movea 0x4,r10,r16
ram:0003baa2  mov r9,r15
ram:0003baa4  ld.w 0x0[r16],r14
ram:0003baa8  st.w r14,0x0[r15]
ram:0003baac  ld.w 0x4[r16],r13
ram:0003bab0  st.w r13,0x4[r15]
ram:0003bab4  mov r6,r12
ram:0003bab6  sxh r12
ram:0003bab8  mulhi 0x27c,r12,r11
ram:0003babc  mov 0x10570b0,r17
ram:0003bac2  mov r11,r10
ram:0003bac4  add r17,r10
ram:0003bac6  mov r7,r15
ram:0003bac8  mul 0x14,r15,r0
ram:0003bacc  mov r15,r16
ram:0003bace  movea 0x24,r10,r13
ram:0003bad2  mov r16,r14
ram:0003bad4  add r13,r14
ram:0003bad6  ld.w 0xc[r14],r12
ram:0003bada  st.w r12,0x0[r29]
ram:0003bade  mov r6,r11
ram:0003bae0  sxh r11
ram:0003bae2  mulhi 0x27c,r11,r10
ram:0003bae6  mov 0x10570b0,r16
ram:0003baec  mov r10,r17
ram:0003baee  add r16,r17
ram:0003baf0  mov r7,r14
ram:0003baf2  mul 0x14,r14,r0
ram:0003baf6  mov r14,r15
ram:0003baf8  movea 0x24,r17,r12
ram:0003bafc  mov r15,r13
ram:0003bafe  add r12,r13
ram:0003bb00  ld.w 0x10[r13],r11
ram:0003bb04  st.w r11,0x0[r28]
ram:0003bb08  ld.w 0x0[sp],r29
ram:0003bb0c  ld.w 0x4[sp],r28
ram:0003bb10  add 0x8,sp
ram:0003bb12  jmp [lp]
*/
