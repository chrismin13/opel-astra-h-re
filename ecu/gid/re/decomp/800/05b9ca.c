// FUN_ram_0005b9ca @ ram:0005b9ca  (38 bytes)

void FUN_ram_0005b9ca(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined1 *)(param_1 + 0x69) = 0;
  return;
}


/* ---- disassembly ----
ram:0005b9ca  st.b r0,0x68[r6]
ram:0005b9ce  st.b r0,0x6a[r6]
ram:0005b9d2  st.b r0,0x71[r6]
ram:0005b9d6  st.w r0,0x6c[r6]
ram:0005b9da  st.b r0,0x70[r6]
ram:0005b9de  st.b r0,0xd[r6]
ram:0005b9e2  st.b r0,0x73[r6]
ram:0005b9e6  st.b r0,0x74[r6]
ram:0005b9ea  st.b r0,0x69[r6]
ram:0005b9ee  jmp [lp]
*/
