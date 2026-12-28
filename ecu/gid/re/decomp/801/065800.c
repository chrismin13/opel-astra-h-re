// FUN_ram_00065800 @ ram:00065800  (14 bytes)

undefined1 FUN_ram_00065800(int param_1,int *param_2)

{
  *param_2 = param_1 + 0x80;
  return *(undefined1 *)(param_1 + 0x7e);
}


/* ---- disassembly ----
ram:00065800  movea 0x80,r6,r17
ram:00065804  st.w r17,0x0[r7]
ram:00065808  ld.bu 0x7e[r6],r10
ram:0006580c  jmp [lp]
*/
