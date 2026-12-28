// FUN_ram_0007ec08 @ ram:0007ec08  (26 bytes)

void FUN_ram_0007ec08(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0008b59a(param_2,0,0);
  return;
}


/* ---- disassembly ----
ram:0007ec08  add -0x4,sp
ram:0007ec0a  st.w lp,0x0[sp]
ram:0007ec0e  mov r7,r10
ram:0007ec10  mov r10,r6
ram:0007ec12  mov 0x0,r7
ram:0007ec14  mov 0x0,r8
ram:0007ec16  jarl 0x0008b59a,lp
ram:0007ec1a  ld.w 0x0[sp],lp
ram:0007ec1e  add 0x4,sp
ram:0007ec20  jmp [lp]
*/
