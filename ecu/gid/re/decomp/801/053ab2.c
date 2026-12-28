// FUN_ram_00053ab2 @ ram:00053ab2  (40 bytes)

void FUN_ram_00053ab2(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x69) = 1;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  return;
}


/* ---- disassembly ----
ram:00053ab2  st.b r0,0x68[r6]
ram:00053ab6  mov 0x1,r17
ram:00053ab8  st.b r17,0x69[r6]
ram:00053abc  st.b r0,0x6a[r6]
ram:00053ac0  st.b r0,0x71[r6]
ram:00053ac4  st.w r0,0x6c[r6]
ram:00053ac8  st.b r0,0x70[r6]
ram:00053acc  st.b r0,0xd[r6]
ram:00053ad0  st.b r0,0x73[r6]
ram:00053ad4  st.b r0,0x74[r6]
ram:00053ad8  jmp [lp]
*/
