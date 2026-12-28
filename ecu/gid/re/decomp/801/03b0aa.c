// FUN_ram_0003b0aa @ ram:0003b0aa  (70 bytes)

void FUN_ram_0003b0aa(void)

{
  short sVar1;
  
  sVar1 = FUN_ram_000089ea();
  FUN_ram_00038d72(&DAT_ram_010579d8 + sVar1 * 0x27c);
  return;
}


/* ---- disassembly ----
ram:0003b0aa  add -0x8,sp
ram:0003b0ac  st.w lp,0x4[sp]
ram:0003b0b0  st.w r29,0x0[sp]
ram:0003b0b4  jarl 0x000089ea,lp
ram:0003b0b8  mov r10,r29
ram:0003b0ba  mov r29,r17
ram:0003b0bc  sxh r17
ram:0003b0be  mulhi 0x27c,r17,r16
ram:0003b0c2  mov 0x10579d8,r14
ram:0003b0c8  mov r16,r15
ram:0003b0ca  add r14,r15
ram:0003b0cc  mov r15,r6
ram:0003b0ce  jarl 0x00038d72,lp
ram:0003b0d2  mov r29,r13
ram:0003b0d4  sxh r13
ram:0003b0d6  mulhi 0x27c,r13,r12
ram:0003b0da  mov 0x10579d8,r10
ram:0003b0e0  mov r12,r11
ram:0003b0e2  add r10,r11
ram:0003b0e4  ld.w 0x4[sp],lp
ram:0003b0e8  ld.w 0x0[sp],r29
ram:0003b0ec  add 0x8,sp
ram:0003b0ee  jmp [lp]
*/
