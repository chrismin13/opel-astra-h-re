// FUN_ram_0007ba8a @ ram:0007ba8a  (62 bytes)

undefined4 FUN_ram_0007ba8a(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_ram_0007ba24(param_1);
  if ((iVar1 != 0) && ((*param_1 & 2) == 0)) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0007ba8a  add -0xc,sp
ram:0007ba8c  st.w lp,0x8[sp]
ram:0007ba90  st.w r28,0x4[sp]
ram:0007ba94  st.w r29,0x0[sp]
ram:0007ba98  mov r6,r28
ram:0007ba9a  mov 0x0,r29
ram:0007ba9c  mov r28,r6
ram:0007ba9e  jarl 0x0007ba24,lp
ram:0007baa2  mov r10,r11
ram:0007baa4  cmp r0,r11
ram:0007baa6  be 0x0007bab0
ram:0007baa8  tst1 0x1,0x0[r28]
ram:0007baac  bne 0x0007bab0
ram:0007baae  mov 0x1,r29
ram:0007bab0  LAB_ram_0007bab0: mov r29,r17
ram:0007bab2  mov r17,r11
ram:0007bab4  zxb r11
ram:0007bab6  mov r11,r10
ram:0007bab8  ld.w 0x8[sp],lp
ram:0007babc  ld.w 0x0[sp],r29
ram:0007bac0  ld.w 0x4[sp],r28
ram:0007bac4  add 0xc,sp
ram:0007bac6  jmp [lp]
*/
