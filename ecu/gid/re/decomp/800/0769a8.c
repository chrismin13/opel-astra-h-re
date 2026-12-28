// FUN_ram_000769a8 @ ram:000769a8  (18 bytes)

void FUN_ram_000769a8(int param_1,char param_2)

{
  *(char *)(param_1 + 0x69) = param_2;
  if (param_2 != '\0') {
    *(undefined1 *)(param_1 + 0x68) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000769a8  zxb r7
ram:000769aa  st.b r7,0x69[r6]
ram:000769ae  mov r7,r17
ram:000769b0  cmp r0,r17
ram:000769b2  be 0x000769b8
ram:000769b4  st.b r0,0x68[r6]
ram:000769b8  LAB_ram_000769b8: jmp [lp]
*/
