// FUN_ram_0007c326 @ ram:0007c326  (44 bytes)

undefined2 FUN_ram_0007c326(void)

{
  undefined1 uStack_7;
  undefined2 uStack_6;
  
  FUN_ram_00071712(&uStack_7,DAT_ram_010347ac,&uStack_6);
  return uStack_6;
}


/* ---- disassembly ----
ram:0007c326  add -0x8,sp
ram:0007c328  st.w lp,0x4[sp]
ram:0007c32c  movhi 0x103,r0,r7
ram:0007c330  ld.w 0x47ac[r7],r7
ram:0007c334  movea 0x1,sp,r6
ram:0007c338  movea 0x2,sp,r8
ram:0007c33c  jarl 0x00071712,lp
ram:0007c340  ld.hu 0x2[sp],r17
ram:0007c344  mov r17,r11
ram:0007c346  zxh r11
ram:0007c348  mov r11,r10
ram:0007c34a  ld.w 0x4[sp],lp
ram:0007c34e  add 0x8,sp
ram:0007c350  jmp [lp]
*/
