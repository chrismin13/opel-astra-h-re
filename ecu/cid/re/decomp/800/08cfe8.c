// CWodPage_SetSize @ ram:0008cfe8  (24 bytes)

/* Byte +0xD; inferred: read in the code, not tried in the emulator */

void CWodPage_SetSize(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0xd) != param_2) {
    *(char *)(param_1 + 0xd) = param_2;
    *(undefined1 *)(param_1 + 9) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008cfe8  zxb r7
ram:0008cfea  ld.bu 0xd[r6],r17
ram:0008cfee  mov r7,r16
ram:0008cff0  cmp r16,r17
ram:0008cff2  be 0x0008cffe
ram:0008cff4  st.b r7,0xd[r6]
ram:0008cff8  mov 0x1,r15
ram:0008cffa  st.b r15,0x9[r6]
ram:0008cffe  LAB_ram_0008cffe: jmp [lp]
*/
