// FUN_ram_0003c560 @ ram:0003c560  (40 bytes)

void FUN_ram_0003c560(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8));
  }
  return;
}


/* ---- disassembly ----
ram:0003c560  add -0x4,sp
ram:0003c562  st.w lp,0x0[sp]
ram:0003c566  mov r6,r10
ram:0003c568  ld.w 0x4[r10],r17
ram:0003c56c  cmp r0,r17
ram:0003c56e  be 0x0003c580
ram:0003c570  ld.w 0x8[r10],r6
ram:0003c574  ld.w 0x4[r10],r16
ram:0003c578  mov 0x3c580,lp
ram:0003c57e  jmp [r16]
ram:0003c580  LAB_ram_0003c580: ld.w 0x0[sp],lp
ram:0003c584  add 0x4,sp
ram:0003c586  jmp [lp]
*/
