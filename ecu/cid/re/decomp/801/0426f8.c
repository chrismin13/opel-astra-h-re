// DisplayCtrl_GetTemp @ ram:000426f8  (62 bytes)

/* Temperature 0..4 in 0.01 C: 0 LCD master, 1 LCD slave, 2 board, 3 corrected LCD, 4 LED; else 7FFF
    */

int DisplayCtrl_GetTemp(int param_1)

{
  int iVar1;
  short sVar2;
  
  iVar1 = DisplayCtrl_Instance();
  if (param_1 < 5) {
    sVar2 = *(short *)(param_1 * 2 + iVar1 + 0x238);
  }
  else {
    sVar2 = 0x7fff;
  }
  return (int)sVar2;
}


/* ---- disassembly ----
ram:000426f8  add -0x8,sp
ram:000426fa  st.w lp,0x4[sp]
ram:000426fe  st.w r29,0x0[sp]
ram:00042702  mov r6,r29
ram:00042704  jarl 0x00041fbc,lp
ram:00042708  mov r10,r11
ram:0004270a  cmp 0x5,r29
ram:0004270c  bge 0x00042722
ram:0004270e  mov r29,r16
ram:00042710  shl 0x1,r16
ram:00042712  mov r16,r17
ram:00042714  movea 0x238,r11,r14
ram:00042718  mov r17,r15
ram:0004271a  add r14,r15
ram:0004271c  ld.h 0x0[r15],r11
ram:00042720  br 0x00042726
ram:00042722  LAB_ram_00042722: movea 0x7fff,r0,r11
ram:00042726  LAB_ram_00042726: sxh r11
ram:00042728  mov r11,r10
ram:0004272a  ld.w 0x4[sp],lp
ram:0004272e  ld.w 0x0[sp],r29
ram:00042732  add 0x8,sp
ram:00042734  jmp [lp]
*/
