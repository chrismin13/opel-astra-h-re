// FUN_ram_00085c9c @ ram:00085c9c  (66 bytes)

undefined4 FUN_ram_00085c9c(byte *param_1)

{
  undefined4 uVar1;
  char cStack_d;
  
  uVar1 = 1;
  FUN_ram_000286e4(param_1,&cStack_d);
  if (((*param_1 & 2) == 0) && (cStack_d != '\0')) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00085c9c  add -0x10,sp
ram:00085c9e  st.w lp,0xc[sp]
ram:00085ca2  st.w r28,0x8[sp]
ram:00085ca6  st.w r29,0x4[sp]
ram:00085caa  mov r6,r28
ram:00085cac  mov 0x1,r29
ram:00085cae  mov r28,r6
ram:00085cb0  movea 0x3,sp,r7
ram:00085cb4  jarl 0x000286e4,lp
ram:00085cb8  tst1 0x1,0x0[r28]
ram:00085cbc  bne 0x00085cc8
ram:00085cbe  ld.bu 0x3[sp],r17
ram:00085cc2  cmp r0,r17
ram:00085cc4  be 0x00085cc8
ram:00085cc6  mov 0x0,r29
ram:00085cc8  LAB_ram_00085cc8: mov r29,r11
ram:00085cca  mov r11,r10
ram:00085ccc  ld.w 0xc[sp],lp
ram:00085cd0  ld.w 0x4[sp],r29
ram:00085cd4  ld.w 0x8[sp],r28
ram:00085cd8  addi 0x10,sp,sp
ram:00085cdc  jmp [lp]
*/
