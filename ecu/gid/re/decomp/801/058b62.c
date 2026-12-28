// FUN_ram_00058b62 @ ram:00058b62  (12 bytes)

undefined4 FUN_ram_00058b62(int param_1,int param_2)

{
  *(undefined1 *)(param_1 + 0x81) = *(undefined1 *)(param_2 + 3);
  return 1;
}


/* ---- disassembly ----
ram:00058b62  ld.bu 0x3[r7],r17
ram:00058b66  mov 0x1,r10
ram:00058b68  st.b r17,0x81[r6]
ram:00058b6c  jmp [lp]
*/
