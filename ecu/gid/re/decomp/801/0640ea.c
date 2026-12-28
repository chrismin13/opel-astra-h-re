// FUN_ram_000640ea @ ram:000640ea  (48 bytes)

void FUN_ram_000640ea(int param_1)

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
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined1 *)(param_1 + 0xcc) = 0;
  return;
}


/* ---- disassembly ----
ram:000640ea  st.b r0,0x68[r6]
ram:000640ee  mov 0x1,r17
ram:000640f0  st.b r17,0x69[r6]
ram:000640f4  st.b r0,0x6a[r6]
ram:000640f8  st.b r0,0x71[r6]
ram:000640fc  st.w r0,0x6c[r6]
ram:00064100  st.b r0,0x70[r6]
ram:00064104  st.b r0,0xd[r6]
ram:00064108  st.b r0,0x73[r6]
ram:0006410c  st.b r0,0x74[r6]
ram:00064110  st.w r0,0xc8[r6]
ram:00064114  st.b r0,0xcc[r6]
ram:00064118  jmp [lp]
*/
