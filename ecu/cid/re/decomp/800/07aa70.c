// CCounterParkHeater_Read @ ram:0007aa70  (44 bytes)

/* Accumulated count */

undefined2 CCounterParkHeater_Read(void)

{
  undefined1 uStack_7;
  undefined2 uStack_6;
  
  CRollingCounter_Get(&uStack_7,DAT_ram_010b4e14,&uStack_6);
  return uStack_6;
}


/* ---- disassembly ----
ram:0007aa70  add -0x8,sp
ram:0007aa72  st.w lp,0x4[sp]
ram:0007aa76  movhi 0x10b,r0,r7
ram:0007aa7a  ld.w 0x4e14[r7],r7
ram:0007aa7e  movea 0x1,sp,r6
ram:0007aa82  movea 0x2,sp,r8
ram:0007aa86  jarl 0x0006fe5c,lp
ram:0007aa8a  ld.hu 0x2[sp],r17
ram:0007aa8e  mov r17,r11
ram:0007aa90  zxh r11
ram:0007aa92  mov r11,r10
ram:0007aa94  ld.w 0x4[sp],lp
ram:0007aa98  add 0x8,sp
ram:0007aa9a  jmp [lp]
*/
