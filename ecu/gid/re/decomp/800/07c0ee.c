// FUN_ram_0007c0ee @ ram:0007c0ee  (44 bytes)

undefined2 FUN_ram_0007c0ee(void)

{
  undefined1 uStack_7;
  undefined2 uStack_6;
  
  FUN_ram_00071712(&uStack_7,DAT_ram_010347a8,&uStack_6);
  return uStack_6;
}


/* ---- disassembly ----
ram:0007c0ee  add -0x8,sp
ram:0007c0f0  st.w lp,0x4[sp]
ram:0007c0f4  movhi 0x103,r0,r7
ram:0007c0f8  ld.w 0x47a8[r7],r7
ram:0007c0fc  movea 0x1,sp,r6
ram:0007c100  movea 0x2,sp,r8
ram:0007c104  jarl 0x00071712,lp
ram:0007c108  ld.hu 0x2[sp],r17
ram:0007c10c  mov r17,r11
ram:0007c10e  zxh r11
ram:0007c110  mov r11,r10
ram:0007c112  ld.w 0x4[sp],lp
ram:0007c116  add 0x8,sp
ram:0007c118  jmp [lp]
*/
