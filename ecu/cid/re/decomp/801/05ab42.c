// CGraphicalScale_OnPaint @ ram:0005ab42  (34 bytes)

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
ram:0005ab42  add -0x4,sp
ram:0005ab44  st.w lp,0x0[sp]
ram:0005ab48  ld.w 0x318[r6],r17
ram:0005ab4c  cmp r0,r17
ram:0005ab4e  bne 0x0005ab56
ram:0005ab50  jarl 0x00059d80,lp
ram:0005ab54  br 0x0005ab5a
ram:0005ab56  LAB_ram_0005ab56: jarl 0x0005a1be,lp
ram:0005ab5a  LAB_ram_0005ab5a: ld.w 0x0[sp],lp
ram:0005ab5e  zxb r10
ram:0005ab60  add 0x4,sp
ram:0005ab62  jmp [lp]
*/
