// FUN_ram_0003e1bc @ ram:0003e1bc  (138 bytes)

void FUN_ram_0003e1bc(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  
  FUN_ram_0003e190(param_1);
  for (uVar1 = 0; uVar1 < (param_4 & 0xff); uVar1 = uVar1 + 1 & 0xff) {
    *(undefined4 *)(uVar1 * 4 + param_1) = *(undefined4 *)(uVar1 * 4 + param_2);
    *(undefined1 *)(uVar1 * 0xc + param_1 + 0x6c) = *(undefined1 *)(uVar1 + param_3);
  }
  *(char *)(param_1 + 100) = (char)param_4;
  return;
}


/* ---- disassembly ----
ram:0003e1bc  addi -0x14,sp,sp
ram:0003e1c0  st.w lp,0x10[sp]
ram:0003e1c4  st.w r26,0xc[sp]
ram:0003e1c8  st.w r27,0x8[sp]
ram:0003e1cc  st.w r28,0x4[sp]
ram:0003e1d0  st.w r29,0x0[sp]
ram:0003e1d4  mov r6,r29
ram:0003e1d6  mov r7,r27
ram:0003e1d8  mov r8,r26
ram:0003e1da  mov r9,r28
ram:0003e1dc  zxb r28
ram:0003e1de  mov r29,r6
ram:0003e1e0  jarl 0x0003e190,lp
ram:0003e1e4  mov 0x0,r9
ram:0003e1e6  br 0x0003e220
ram:0003e1e8  LAB_ram_0003e1e8: mov r9,r16
ram:0003e1ea  shl 0x2,r16
ram:0003e1ec  mov r16,r17
ram:0003e1ee  mov r17,r15
ram:0003e1f0  add r29,r15
ram:0003e1f2  mov r9,r13
ram:0003e1f4  shl 0x2,r13
ram:0003e1f6  mov r13,r14
ram:0003e1f8  mov r14,r12
ram:0003e1fa  add r27,r12
ram:0003e1fc  ld.w 0x0[r12],r11
ram:0003e200  st.w r11,0x0[r15]
ram:0003e204  mulhi 0xc,r9,r10
ram:0003e208  movea 0x6c,r29,r16
ram:0003e20c  mov r10,r17
ram:0003e20e  add r16,r17
ram:0003e210  mov r9,r15
ram:0003e212  add r26,r15
ram:0003e214  ld.bu 0x0[r15],r14
ram:0003e218  st.b r14,0x0[r17]
ram:0003e21c  add 0x1,r9
ram:0003e21e  zxb r9
ram:0003e220  LAB_ram_0003e220: mov r9,r13
ram:0003e222  mov r28,r12
ram:0003e224  cmp r12,r13
ram:0003e226  bc 0x0003e1e8
ram:0003e228  st.b r28,0x64[r29]
ram:0003e22c  ld.w 0x10[sp],lp
ram:0003e230  ld.w 0x0[sp],r29
ram:0003e234  ld.w 0x4[sp],r28
ram:0003e238  ld.w 0x8[sp],r27
ram:0003e23c  ld.w 0xc[sp],r26
ram:0003e240  addi 0x14,sp,sp
ram:0003e244  jmp [lp]
*/
