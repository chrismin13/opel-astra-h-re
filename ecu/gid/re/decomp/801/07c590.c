// FUN_ram_0007c590 @ ram:0007c590  (44 bytes)

undefined2 FUN_ram_0007c590(void)

{
  undefined1 uStack_7;
  undefined2 uStack_6;
  
  FUN_ram_000717ce(&uStack_7,DAT_ram_010350d0,&uStack_6);
  return uStack_6;
}


/* ---- disassembly ----
ram:0007c590  add -0x8,sp
ram:0007c592  st.w lp,0x4[sp]
ram:0007c596  movhi 0x103,r0,r7
ram:0007c59a  ld.w 0x50d0[r7],r7
ram:0007c59e  movea 0x1,sp,r6
ram:0007c5a2  movea 0x2,sp,r8
ram:0007c5a6  jarl 0x000717ce,lp
ram:0007c5aa  ld.hu 0x2[sp],r17
ram:0007c5ae  mov r17,r11
ram:0007c5b0  zxh r11
ram:0007c5b2  mov r11,r10
ram:0007c5b4  ld.w 0x4[sp],lp
ram:0007c5b8  add 0x8,sp
ram:0007c5ba  jmp [lp]
*/
