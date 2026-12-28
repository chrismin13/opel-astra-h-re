// FUN_ram_00063602 @ ram:00063602  (54 bytes)

void FUN_ram_00063602(int param_1)

{
  *(undefined1 *)(param_1 + 0x4850) = 0;
  *(undefined1 *)(param_1 + 0x4851) = 1;
  FUN_ram_000625e0();
  FUN_ram_00062552(param_1);
  FUN_ram_00062dec(param_1 + 0x7c,1);
  return;
}


/* ---- disassembly ----
ram:00063602  add -0x8,sp
ram:00063604  st.w lp,0x4[sp]
ram:00063608  st.w r29,0x0[sp]
ram:0006360c  st.b r0,0x4850[r6]
ram:00063610  mov 0x1,r17
ram:00063612  st.b r17,0x4851[r6]
ram:00063616  mov r6,r29
ram:00063618  jarl 0x000625e0,lp
ram:0006361c  mov r29,r6
ram:0006361e  jarl 0x00062552,lp
ram:00063622  movea 0x7c,r29,r6
ram:00063626  mov 0x1,r7
ram:00063628  jarl 0x00062dec,lp
ram:0006362c  ld.w 0x0[sp],r29
ram:00063630  ld.w 0x4[sp],lp
ram:00063634  add 0x8,sp
ram:00063636  jmp [lp]
*/
