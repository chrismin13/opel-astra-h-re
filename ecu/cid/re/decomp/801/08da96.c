// CWodPage_SetSize @ ram:0008da96  (24 bytes)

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
ram:0008da96  zxb r7
ram:0008da98  ld.bu 0xd[r6],r17
ram:0008da9c  mov r7,r16
ram:0008da9e  cmp r16,r17
ram:0008daa0  be 0x0008daac
ram:0008daa2  st.b r7,0xd[r6]
ram:0008daa6  mov 0x1,r15
ram:0008daa8  st.b r15,0x9[r6]
ram:0008daac  LAB_ram_0008daac: jmp [lp]
*/
