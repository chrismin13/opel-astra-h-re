// FUN_ram_00073fa0 @ ram:00073fa0  (14 bytes)

void FUN_ram_00073fa0(int param_1)

{
  *(undefined1 *)(param_1 + 0x8c09) = 0;
  return;
}


/* ---- disassembly ----
ram:00073fa0  movhi 0x1,r6,r18
ram:00073fa4  movea -0x73f7,r18,r18
ram:00073fa8  st.b r0,0x0[r18]
ram:00073fac  jmp [lp]
*/
