// CGraphicalScale_OnPaint @ ram:0005aa20  (34 bytes)

/* draws itself */

undefined1 CGraphicalScale_OnPaint(int param_1)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x318) == 0) {
    uVar1 = CGraphicalScale_PaintH();
  }
  else {
    uVar1 = CGraphicalScale_PaintDial();
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005aa20  add -0x4,sp
ram:0005aa22  st.w lp,0x0[sp]
ram:0005aa26  ld.w 0x318[r6],r17
ram:0005aa2a  cmp r0,r17
ram:0005aa2c  bne 0x0005aa34
ram:0005aa2e  jarl 0x00059c5e,lp
ram:0005aa32  br 0x0005aa38
ram:0005aa34  LAB_ram_0005aa34: jarl 0x0005a09c,lp
ram:0005aa38  LAB_ram_0005aa38: ld.w 0x0[sp],lp
ram:0005aa3c  zxb r10
ram:0005aa3e  add 0x4,sp
ram:0005aa40  jmp [lp]
*/
