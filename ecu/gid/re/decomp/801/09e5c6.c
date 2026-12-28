// FUN_ram_0009e5c6 @ ram:0009e5c6  (38 bytes)

void FUN_ram_0009e5c6(int param_1)

{
  FUN_ram_0009e3ae(param_1 + 0xaac);
  FUN_ram_0009e988(param_1);
  return;
}


/* ---- disassembly ----
ram:0009e5c6  add -0x8,sp
ram:0009e5c8  st.w lp,0x4[sp]
ram:0009e5cc  st.w r29,0x0[sp]
ram:0009e5d0  mov r6,r29
ram:0009e5d2  movea 0xaac,r29,r6
ram:0009e5d6  jarl 0x0009e3ae,lp
ram:0009e5da  mov r29,r6
ram:0009e5dc  jarl 0x0009e988,lp
ram:0009e5e0  ld.w 0x4[sp],lp
ram:0009e5e4  ld.w 0x0[sp],r29
ram:0009e5e8  add 0x8,sp
ram:0009e5ea  jmp [lp]
*/
