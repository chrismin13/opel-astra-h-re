// FUN_ram_00078e54 @ ram:00078e54  (48 bytes)

void FUN_ram_00078e54(int param_1)

{
  FUN_ram_0007c310(param_1 + 0x68);
  FUN_ram_00075e88(param_1 + 0x84);
  FUN_ram_0007c310(param_1 + 0xb4);
  return;
}


/* ---- disassembly ----
ram:00078e54  add -0x8,sp
ram:00078e56  st.w lp,0x4[sp]
ram:00078e5a  st.w r29,0x0[sp]
ram:00078e5e  mov r6,r29
ram:00078e60  movea 0x68,r29,r6
ram:00078e64  jarl 0x0007c310,lp
ram:00078e68  movea 0x84,r29,r6
ram:00078e6c  jarl 0x00075e88,lp
ram:00078e70  movea 0xb4,r29,r6
ram:00078e74  jarl 0x0007c310,lp
ram:00078e78  ld.w 0x4[sp],lp
ram:00078e7c  ld.w 0x0[sp],r29
ram:00078e80  add 0x8,sp
ram:00078e82  jmp [lp]
*/
