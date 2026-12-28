// FUN_ram_0007befa @ ram:0007befa  (44 bytes)

undefined2 FUN_ram_0007befa(void)

{
  undefined1 uStack_7;
  undefined2 uStack_6;
  
  FUN_ram_00071712(&uStack_7,DAT_ram_010347a4,&uStack_6);
  return uStack_6;
}


/* ---- disassembly ----
ram:0007befa  add -0x8,sp
ram:0007befc  st.w lp,0x4[sp]
ram:0007bf00  movhi 0x103,r0,r7
ram:0007bf04  ld.w 0x47a4[r7],r7
ram:0007bf08  movea 0x1,sp,r6
ram:0007bf0c  movea 0x2,sp,r8
ram:0007bf10  jarl 0x00071712,lp
ram:0007bf14  ld.hu 0x2[sp],r17
ram:0007bf18  mov r17,r11
ram:0007bf1a  zxh r11
ram:0007bf1c  mov r11,r10
ram:0007bf1e  ld.w 0x4[sp],lp
ram:0007bf22  add 0x8,sp
ram:0007bf24  jmp [lp]
*/
