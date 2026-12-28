// FUN_ram_0009cd9a @ ram:0009cd9a  (40 bytes)

void FUN_ram_0009cd9a(int param_1)

{
  FUN_ram_0008bda4(param_1 + 0x2f8,&LAB_ram_00008128);
  *(undefined1 *)(param_1 + 0x8d) = 0;
  return;
}


/* ---- disassembly ----
ram:0009cd9a  add -0x8,sp
ram:0009cd9c  st.w lp,0x4[sp]
ram:0009cda0  st.w r29,0x0[sp]
ram:0009cda4  mov r6,r29
ram:0009cda6  movea 0x2f8,r29,r6
ram:0009cdaa  ori 0x8128,r0,r7
ram:0009cdae  jarl 0x0008bda4,lp
ram:0009cdb2  st.b r0,0x8d[r29]
ram:0009cdb6  ld.w 0x4[sp],lp
ram:0009cdba  ld.w 0x0[sp],r29
ram:0009cdbe  add 0x8,sp
ram:0009cdc0  jmp [lp]
*/
