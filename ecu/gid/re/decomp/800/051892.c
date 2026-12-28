// FUN_ram_00051892 @ ram:00051892  (42 bytes)

void FUN_ram_00051892(int param_1)

{
  if (*(code **)(param_1 + 4) != (code *)0x0) {
    (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8));
  }
  return;
}


/* ---- disassembly ----
ram:00051892  add -0x8,sp
ram:00051894  st.w lp,0x4[sp]
ram:00051898  st.w r29,0x0[sp]
ram:0005189c  ld.w 0x4[r6],r29
ram:000518a0  cmp r0,r29
ram:000518a2  be 0x000518b0
ram:000518a4  ld.w 0x8[r6],r6
ram:000518a8  mov 0x518b0,lp
ram:000518ae  jmp [r29]
ram:000518b0  LAB_ram_000518b0: ld.w 0x0[sp],r29
ram:000518b4  ld.w 0x4[sp],lp
ram:000518b8  add 0x8,sp
ram:000518ba  jmp [lp]
*/
