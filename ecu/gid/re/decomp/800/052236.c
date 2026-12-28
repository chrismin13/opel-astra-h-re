// FUN_ram_00052236 @ ram:00052236  (36 bytes)

void FUN_ram_00052236(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  FUN_ram_0005356e(&DAT_ram_01028818,param_2,param_3,param_4,param_5);
  return;
}


/* ---- disassembly ----
ram:00052236  add -0x8,sp
ram:00052238  st.w lp,0x4[sp]
ram:0005223c  ld.w 0x8[sp],r10
ram:00052240  zxb r7
ram:00052242  zxb r8
ram:00052244  mov 0x1028818,r6
ram:0005224a  st.w r10,0x0[sp]
ram:0005224e  jarl 0x0005356e,lp
ram:00052252  ld.w 0x4[sp],lp
ram:00052256  add 0x8,sp
ram:00052258  jmp [lp]
*/
