// CMainPageCombo_SetAudioActive @ ram:00095d80  (64 bytes)

/* Page 0x90: audio line or date line */

void CMainPageCombo_SetAudioActive(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0xc) == -0x70) {
    if (param_2 == '\0') {
      CWodItem_SetTwoBytesA(param_1 + 0xec,0xc,0x21);
    }
    else {
      CWodItem_SetTwoBytesA(param_1 + 0xec,3,0x10);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00095d80  add -0x4,sp
ram:00095d82  st.w lp,0x0[sp]
ram:00095d86  mov r6,r10
ram:00095d88  zxb r7
ram:00095d8a  ld.bu 0xc[r10],r17
ram:00095d8e  addi -0x90,r17,r0
ram:00095d92  bne 0x00095db8
ram:00095d94  mov r7,r16
ram:00095d96  cmp r0,r16
ram:00095d98  be 0x00095daa
ram:00095d9a  movea 0xec,r10,r6
ram:00095d9e  mov 0x3,r7
ram:00095da0  movea 0x10,r0,r8
ram:00095da4  jarl 0x0008a6f0,lp
ram:00095da8  br 0x00095db8
ram:00095daa  LAB_ram_00095daa: movea 0xec,r10,r6
ram:00095dae  mov 0xc,r7
ram:00095db0  movea 0x21,r0,r8
ram:00095db4  jarl 0x0008a6f0,lp
ram:00095db8  LAB_ram_00095db8: ld.w 0x0[sp],lp
ram:00095dbc  add 0x4,sp
ram:00095dbe  jmp [lp]
*/
