// FUN_ram_0009d7fc @ ram:0009d7fc  (38 bytes)

void FUN_ram_0009d7fc(int param_1)

{
  FUN_ram_0009d5e4(param_1 + 0xaac);
  FUN_ram_0009dbbe(param_1);
  return;
}


/* ---- disassembly ----
ram:0009d7fc  add -0x8,sp
ram:0009d7fe  st.w lp,0x4[sp]
ram:0009d802  st.w r29,0x0[sp]
ram:0009d806  mov r6,r29
ram:0009d808  movea 0xaac,r29,r6
ram:0009d80c  jarl 0x0009d5e4,lp
ram:0009d810  mov r29,r6
ram:0009d812  jarl 0x0009dbbe,lp
ram:0009d816  ld.w 0x4[sp],lp
ram:0009d81a  ld.w 0x0[sp],r29
ram:0009d81e  add 0x8,sp
ram:0009d820  jmp [lp]
*/
