// FUN_ram_0007d1b4 @ ram:0007d1b4  (138 bytes)

uint FUN_ram_0007d1b4(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_0008fc84(param_1,param_2,param_3,param_4);
  if ((param_2 == 1) || (param_2 == 3)) {
    iVar2 = FUN_ram_0008c968(param_1 + 0x974,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008c968(param_1 + 0x764,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0007d1b4  addi -0x14,sp,sp
ram:0007d1b8  st.w lp,0x10[sp]
ram:0007d1bc  st.w r26,0xc[sp]
ram:0007d1c0  st.w r27,0x8[sp]
ram:0007d1c4  st.w r28,0x4[sp]
ram:0007d1c8  st.w r29,0x0[sp]
ram:0007d1cc  mov r6,r28
ram:0007d1ce  mov r7,r27
ram:0007d1d0  mov r8,r10
ram:0007d1d2  zxb r10
ram:0007d1d4  mov r9,r26
ram:0007d1d6  mov 0x0,r29
ram:0007d1d8  mov r28,r6
ram:0007d1da  mov r27,r7
ram:0007d1dc  mov r10,r17
ram:0007d1de  mov r17,r8
ram:0007d1e0  mov r26,r9
ram:0007d1e2  jarl 0x0008fc84,lp
ram:0007d1e6  mov r10,r11
ram:0007d1e8  mov r11,r29
ram:0007d1ea  cmp 0x1,r27
ram:0007d1ec  be 0x0007d1f2
ram:0007d1ee  cmp 0x3,r27
ram:0007d1f0  bne 0x0007d21c
ram:0007d1f2  LAB_ram_0007d1f2: movea 0x974,r28,r6
ram:0007d1f6  mov r29,r16
ram:0007d1f8  add r26,r16
ram:0007d1fa  mov r16,r8
ram:0007d1fc  mov 0x5,r7
ram:0007d1fe  jarl 0x0008c968,lp
ram:0007d202  add r10,r29
ram:0007d204  zxh r29
ram:0007d206  movea 0x764,r28,r6
ram:0007d20a  mov r29,r15
ram:0007d20c  add r26,r15
ram:0007d20e  mov r15,r8
ram:0007d210  mov 0x5,r7
ram:0007d212  jarl 0x0008c968,lp
ram:0007d216  mov r10,r11
ram:0007d218  add r11,r29
ram:0007d21a  zxh r29
ram:0007d21c  LAB_ram_0007d21c: mov r29,r14
ram:0007d21e  mov r14,r11
ram:0007d220  zxh r11
ram:0007d222  mov r11,r10
ram:0007d224  ld.w 0x10[sp],lp
ram:0007d228  ld.w 0x0[sp],r29
ram:0007d22c  ld.w 0x4[sp],r28
ram:0007d230  ld.w 0x8[sp],r27
ram:0007d234  ld.w 0xc[sp],r26
ram:0007d238  addi 0x14,sp,sp
ram:0007d23c  jmp [lp]
*/
