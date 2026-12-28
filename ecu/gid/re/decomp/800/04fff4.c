// FUN_ram_0004fff4 @ ram:0004fff4  (50 bytes)

int FUN_ram_0004fff4(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0xcc), param_1 != 0)) {
    FUN_ram_00060bb0(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004fff4  add -0x8,sp
ram:0004fff6  st.w lp,0x4[sp]
ram:0004fffa  st.w r29,0x0[sp]
ram:0004fffe  mov r6,r29
ram:00050000  cmp r0,r29
ram:00050002  bne 0x00050012
ram:00050004  movea 0xcc,r0,r6
ram:00050008  jarl 0x000b52a6,lp
ram:0005000c  mov r10,r29
ram:0005000e  cmp r0,r29
ram:00050010  be 0x00050018
ram:00050012  LAB_ram_00050012: mov r29,r6
ram:00050014  jarl 0x00060bb0,lp
ram:00050018  LAB_ram_00050018: mov r29,r10
ram:0005001a  ld.w 0x0[sp],r29
ram:0005001e  ld.w 0x4[sp],lp
ram:00050022  add 0x8,sp
ram:00050024  jmp [lp]
*/
