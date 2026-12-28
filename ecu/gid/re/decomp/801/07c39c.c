// FUN_ram_0007c39c @ ram:0007c39c  (44 bytes)

undefined2 FUN_ram_0007c39c(void)

{
  undefined1 uStack_7;
  undefined2 uStack_6;
  
  FUN_ram_000717ce(&uStack_7,DAT_ram_010350cc,&uStack_6);
  return uStack_6;
}


/* ---- disassembly ----
ram:0007c39c  add -0x8,sp
ram:0007c39e  st.w lp,0x4[sp]
ram:0007c3a2  movhi 0x103,r0,r7
ram:0007c3a6  ld.w 0x50cc[r7],r7
ram:0007c3aa  movea 0x1,sp,r6
ram:0007c3ae  movea 0x2,sp,r8
ram:0007c3b2  jarl 0x000717ce,lp
ram:0007c3b6  ld.hu 0x2[sp],r17
ram:0007c3ba  mov r17,r11
ram:0007c3bc  zxh r11
ram:0007c3be  mov r11,r10
ram:0007c3c0  ld.w 0x4[sp],lp
ram:0007c3c4  add 0x8,sp
ram:0007c3c6  jmp [lp]
*/
