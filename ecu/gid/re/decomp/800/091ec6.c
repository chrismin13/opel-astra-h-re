// FUN_ram_00091ec6 @ ram:00091ec6  (40 bytes)

void FUN_ram_00091ec6(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8));
  }
  return;
}


/* ---- disassembly ----
ram:00091ec6  add -0x4,sp
ram:00091ec8  st.w lp,0x0[sp]
ram:00091ecc  mov r6,r10
ram:00091ece  ld.w 0x4[r10],r17
ram:00091ed2  cmp r0,r17
ram:00091ed4  be 0x00091ee6
ram:00091ed6  ld.w 0x8[r10],r6
ram:00091eda  ld.w 0x4[r10],r16
ram:00091ede  mov 0x91ee6,lp
ram:00091ee4  jmp [r16]
ram:00091ee6  LAB_ram_00091ee6: ld.w 0x0[sp],lp
ram:00091eea  add 0x4,sp
ram:00091eec  jmp [lp]
*/
