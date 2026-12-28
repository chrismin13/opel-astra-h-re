// CMainPageCombo_SetAudioActive @ ram:00094ece  (64 bytes)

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
ram:00094ece  add -0x4,sp
ram:00094ed0  st.w lp,0x0[sp]
ram:00094ed4  mov r6,r10
ram:00094ed6  zxb r7
ram:00094ed8  ld.bu 0xc[r10],r17
ram:00094edc  addi -0x90,r17,r0
ram:00094ee0  bne 0x00094f06
ram:00094ee2  mov r7,r16
ram:00094ee4  cmp r0,r16
ram:00094ee6  be 0x00094ef8
ram:00094ee8  movea 0xec,r10,r6
ram:00094eec  mov 0x3,r7
ram:00094eee  movea 0x10,r0,r8
ram:00094ef2  jarl 0x00089c42,lp
ram:00094ef6  br 0x00094f06
ram:00094ef8  LAB_ram_00094ef8: movea 0xec,r10,r6
ram:00094efc  mov 0xc,r7
ram:00094efe  movea 0x21,r0,r8
ram:00094f02  jarl 0x00089c42,lp
ram:00094f06  LAB_ram_00094f06: ld.w 0x0[sp],lp
ram:00094f0a  add 0x4,sp
ram:00094f0c  jmp [lp]
*/
