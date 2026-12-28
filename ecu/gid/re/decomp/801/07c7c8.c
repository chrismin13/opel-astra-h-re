// FUN_ram_0007c7c8 @ ram:0007c7c8  (44 bytes)

undefined2 FUN_ram_0007c7c8(void)

{
  undefined1 uStack_7;
  undefined2 uStack_6;
  
  FUN_ram_000717ce(&uStack_7,DAT_ram_010350d4,&uStack_6);
  return uStack_6;
}


/* ---- disassembly ----
ram:0007c7c8  add -0x8,sp
ram:0007c7ca  st.w lp,0x4[sp]
ram:0007c7ce  movhi 0x103,r0,r7
ram:0007c7d2  ld.w 0x50d4[r7],r7
ram:0007c7d6  movea 0x1,sp,r6
ram:0007c7da  movea 0x2,sp,r8
ram:0007c7de  jarl 0x000717ce,lp
ram:0007c7e2  ld.hu 0x2[sp],r17
ram:0007c7e6  mov r17,r11
ram:0007c7e8  zxh r11
ram:0007c7ea  mov r11,r10
ram:0007c7ec  ld.w 0x4[sp],lp
ram:0007c7f0  add 0x8,sp
ram:0007c7f2  jmp [lp]
*/
