// CScaleData_Clamp @ ram:0005b272  (32 bytes)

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
ram:0005b272  ld.h 0x6[r6],r11
ram:0005b276  ld.h 0x2[r6],r10
ram:0005b27a  cmp r11,r10
ram:0005b27c  ble 0x0005b282
ram:0005b27e  mov r11,r10
ram:0005b280  br 0x0005b28c
ram:0005b282  LAB_ram_0005b282: ld.h 0x4[r6],r11
ram:0005b286  cmp r11,r10
ram:0005b288  bge 0x0005b290
ram:0005b28a  mov r11,r10
ram:0005b28c  LAB_ram_0005b28c: st.h r10,0x2[r6]
ram:0005b290  LAB_ram_0005b290: jmp [lp]
*/
