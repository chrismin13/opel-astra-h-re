// DisplayCtrl_GetTemp @ ram:0004260c  (62 bytes)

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
ram:0004260c  add -0x8,sp
ram:0004260e  st.w lp,0x4[sp]
ram:00042612  st.w r29,0x0[sp]
ram:00042616  mov r6,r29
ram:00042618  jarl 0x00041ee2,lp
ram:0004261c  mov r10,r11
ram:0004261e  cmp 0x5,r29
ram:00042620  bge 0x00042636
ram:00042622  mov r29,r16
ram:00042624  shl 0x1,r16
ram:00042626  mov r16,r17
ram:00042628  movea 0x238,r11,r14
ram:0004262c  mov r17,r15
ram:0004262e  add r14,r15
ram:00042630  ld.h 0x0[r15],r11
ram:00042634  br 0x0004263a
ram:00042636  LAB_ram_00042636: movea 0x7fff,r0,r11
ram:0004263a  LAB_ram_0004263a: sxh r11
ram:0004263c  mov r11,r10
ram:0004263e  ld.w 0x4[sp],lp
ram:00042642  ld.w 0x0[sp],r29
ram:00042646  add 0x8,sp
ram:00042648  jmp [lp]
*/
