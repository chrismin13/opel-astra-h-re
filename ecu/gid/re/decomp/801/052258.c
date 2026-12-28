// FUN_ram_00052258 @ ram:00052258  (36 bytes)

void FUN_ram_00052258(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  FUN_ram_000535a8(&DAT_ram_01028948,param_2,param_3,param_4,param_5);
  return;
}


/* ---- disassembly ----
ram:00052258  add -0x8,sp
ram:0005225a  st.w lp,0x4[sp]
ram:0005225e  ld.w 0x8[sp],r10
ram:00052262  zxb r7
ram:00052264  zxb r8
ram:00052266  mov 0x1028948,r6
ram:0005226c  st.w r10,0x0[sp]
ram:00052270  jarl 0x000535a8,lp
ram:00052274  ld.w 0x4[sp],lp
ram:00052278  add 0x8,sp
ram:0005227a  jmp [lp]
*/
