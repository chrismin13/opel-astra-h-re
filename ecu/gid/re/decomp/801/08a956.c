// FUN_ram_0008a956 @ ram:0008a956  (24 bytes)

void FUN_ram_0008a956(undefined4 param_1)

{
  dpid_vehicle_data(param_1,9);
  return;
}


/* ---- disassembly ----
ram:0008a956  add -0x4,sp
ram:0008a958  st.w lp,0x0[sp]
ram:0008a95c  mov r6,r10
ram:0008a95e  mov r10,r6
ram:0008a960  mov 0x9,r7
ram:0008a962  jarl 0x0008a8a0,lp
ram:0008a966  ld.w 0x0[sp],lp
ram:0008a96a  add 0x4,sp
ram:0008a96c  jmp [lp]
*/
