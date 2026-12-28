// CCounterDistance_Read @ ram:0007a644  (44 bytes)

/* Accumulated count */

undefined2 CCounterDistance_Read(void)

{
  undefined1 uStack_7;
  undefined2 uStack_6;
  
  CRollingCounter_Get(&uStack_7,distance_counter,&uStack_6);
  return uStack_6;
}


/* ---- disassembly ----
ram:0007a644  add -0x8,sp
ram:0007a646  st.w lp,0x4[sp]
ram:0007a64a  movhi 0x10b,r0,r7
ram:0007a64e  ld.w 0x4e0c[r7],r7
ram:0007a652  movea 0x1,sp,r6
ram:0007a656  movea 0x2,sp,r8
ram:0007a65a  jarl 0x0006fe5c,lp
ram:0007a65e  ld.hu 0x2[sp],r17
ram:0007a662  mov r17,r11
ram:0007a664  zxh r11
ram:0007a666  mov r11,r10
ram:0007a668  ld.w 0x4[sp],lp
ram:0007a66c  add 0x8,sp
ram:0007a66e  jmp [lp]
*/
