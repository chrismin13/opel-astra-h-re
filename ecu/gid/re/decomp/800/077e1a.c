// FUN_ram_00077e1a @ ram:00077e1a  (48 bytes)

void FUN_ram_00077e1a(int param_1,undefined4 param_2)

{
  FUN_ram_000bcaae(param_1 + 0xc,param_2);
  FUN_ram_00038e8c(param_1 + 0x14,param_1 + 0xc);
  return;
}


/* ---- disassembly ----
ram:00077e1a  add -0x8,sp
ram:00077e1c  st.w lp,0x4[sp]
ram:00077e20  st.w r29,0x0[sp]
ram:00077e24  mov r6,r29
ram:00077e26  mov r7,r10
ram:00077e28  movea 0xc,r29,r6
ram:00077e2c  mov r10,r7
ram:00077e2e  jarl 0x000bcaae,lp
ram:00077e32  movea 0x14,r29,r6
ram:00077e36  movea 0xc,r29,r7
ram:00077e3a  jarl 0x00038e8c,lp
ram:00077e3e  ld.w 0x4[sp],lp
ram:00077e42  ld.w 0x0[sp],r29
ram:00077e46  add 0x8,sp
ram:00077e48  jmp [lp]
*/
