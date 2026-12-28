// CScaleData_Clamp @ ram:0005b150  (32 bytes)

/* outside min..max becomes max (also when below min) */

void CScaleData_Clamp(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 6);
  if ((sVar1 < *(short *)(param_1 + 2)) ||
     (sVar1 = *(short *)(param_1 + 4), *(short *)(param_1 + 2) < sVar1)) {
    *(short *)(param_1 + 2) = sVar1;
  }
  return;
}


/* ---- disassembly ----
ram:0005b150  ld.h 0x6[r6],r11
ram:0005b154  ld.h 0x2[r6],r10
ram:0005b158  cmp r11,r10
ram:0005b15a  ble 0x0005b160
ram:0005b15c  mov r11,r10
ram:0005b15e  br 0x0005b16a
ram:0005b160  LAB_ram_0005b160: ld.h 0x4[r6],r11
ram:0005b164  cmp r11,r10
ram:0005b166  bge 0x0005b16e
ram:0005b168  mov r11,r10
ram:0005b16a  LAB_ram_0005b16a: st.h r10,0x2[r6]
ram:0005b16e  LAB_ram_0005b16e: jmp [lp]
*/
