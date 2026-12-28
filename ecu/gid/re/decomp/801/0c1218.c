// FUN_ram_000c1218 @ ram:000c1218  (26 bytes)

uint FUN_ram_000c1218(uint param_1,uint param_2)

{
  return param_1 / param_2;
}


/* ---- disassembly ----
ram:000c1218  add -0x8,sp
ram:000c121a  st.w lp,0x4[sp]
ram:000c121e  st.w r28,0x0[sp]
ram:000c1222  divh r7,r6
ram:000c1224  ld.w 0x0[sp],r28
ram:000c1228  ld.w 0x4[sp],lp
ram:000c122c  mov r6,r10
ram:000c122e  add 0x8,sp
ram:000c1230  jmp [lp]
*/
