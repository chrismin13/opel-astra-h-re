// FUN_ram_000518b4 @ ram:000518b4  (42 bytes)

void FUN_ram_000518b4(int param_1)

{
  if (*(code **)(param_1 + 4) != (code *)0x0) {
    (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8));
  }
  return;
}


/* ---- disassembly ----
ram:000518b4  add -0x8,sp
ram:000518b6  st.w lp,0x4[sp]
ram:000518ba  st.w r29,0x0[sp]
ram:000518be  ld.w 0x4[r6],r29
ram:000518c2  cmp r0,r29
ram:000518c4  be 0x000518d2
ram:000518c6  ld.w 0x8[r6],r6
ram:000518ca  mov 0x518d2,lp
ram:000518d0  jmp [r29]
ram:000518d2  LAB_ram_000518d2: ld.w 0x0[sp],r29
ram:000518d6  ld.w 0x4[sp],lp
ram:000518da  add 0x8,sp
ram:000518dc  jmp [lp]
*/
