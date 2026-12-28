// CCounterDistance_Read @ ram:0007abce  (44 bytes)

/* Accumulated count */

undefined2 CCounterDistance_Read(void)

{
  undefined1 uStack_7;
  undefined2 uStack_6;
  
  CRollingCounter_Get(&uStack_7,distance_counter,&uStack_6);
  return uStack_6;
}


/* ---- disassembly ----
ram:0007abce  add -0x8,sp
ram:0007abd0  st.w lp,0x4[sp]
ram:0007abd4  movhi 0x10b,r0,r7
ram:0007abd8  ld.w 0x5734[r7],r7
ram:0007abdc  movea 0x1,sp,r6
ram:0007abe0  movea 0x2,sp,r8
ram:0007abe4  jarl 0x00070000,lp
ram:0007abe8  ld.hu 0x2[sp],r17
ram:0007abec  mov r17,r11
ram:0007abee  zxh r11
ram:0007abf0  mov r11,r10
ram:0007abf2  ld.w 0x4[sp],lp
ram:0007abf6  add 0x8,sp
ram:0007abf8  jmp [lp]
*/
