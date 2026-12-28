// FUN_ram_00076e4a @ ram:00076e4a  (18 bytes)

void FUN_ram_00076e4a(int param_1,char param_2)

{
  *(char *)(param_1 + 0x69) = param_2;
  if (param_2 != '\0') {
    *(undefined1 *)(param_1 + 0x68) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00076e4a  zxb r7
ram:00076e4c  st.b r7,0x69[r6]
ram:00076e50  mov r7,r17
ram:00076e52  cmp r0,r17
ram:00076e54  be 0x00076e5a
ram:00076e56  st.b r0,0x68[r6]
ram:00076e5a  LAB_ram_00076e5a: jmp [lp]
*/
