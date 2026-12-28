// FUN_ram_00074318 @ ram:00074318  (14 bytes)

void FUN_ram_00074318(int param_1)

{
  *(undefined1 *)(param_1 + 0x8dd5) = 0;
  return;
}


/* ---- disassembly ----
ram:00074318  movhi 0x1,r6,r18
ram:0007431c  movea -0x722b,r18,r18
ram:00074320  st.b r0,0x0[r18]
ram:00074324  jmp [lp]
*/
