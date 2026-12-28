// FUN_ram_0000f982 @ ram:0000f982  (52 bytes)

undefined4 FUN_ram_0000f982(undefined4 param_1)

{
  FUN_ram_0000a558();
  FUN_ram_0000ccc8(param_1,3);
  FUN_ram_0000a526();
  FUN_ram_0000f37e(param_1,0);
  return 0;
}


/* ---- disassembly ----
ram:0000f982  add -0x8,sp
ram:0000f984  st.w lp,0x4[sp]
ram:0000f988  st.w r29,0x0[sp]
ram:0000f98c  mov r6,r29
ram:0000f98e  jarl 0x0000a558,lp
ram:0000f992  mov r29,r6
ram:0000f994  mov 0x3,r7
ram:0000f996  jarl 0x0000ccc8,lp
ram:0000f99a  jarl 0x0000a526,lp
ram:0000f99e  mov r29,r6
ram:0000f9a0  mov 0x0,r7
ram:0000f9a2  jarl 0x0000f37e,lp
ram:0000f9a6  mov 0x0,r11
ram:0000f9a8  mov r11,r10
ram:0000f9aa  ld.w 0x4[sp],lp
ram:0000f9ae  ld.w 0x0[sp],r29
ram:0000f9b2  add 0x8,sp
ram:0000f9b4  jmp [lp]
*/
