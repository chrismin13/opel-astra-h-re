// wm_detach @ ram:000b55e4  (66 bytes)

/* Out of the parent, invalidates its area */

void wm_detach(short param_1)

{
  int iVar1;
  
  iVar1 = GUI_ALLOC_h2p();
  if (*(short *)(iVar1 + 0x16) != 0) {
    wm_remove_from_parent((int)param_1);
    WM_InvalidateArea(iVar1);
    *(undefined2 *)(iVar1 + 0x16) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000b55e4  add -0xc,sp
ram:000b55e6  st.w lp,0x8[sp]
ram:000b55ea  st.w r29,0x0[sp]
ram:000b55ee  st.w r28,0x4[sp]
ram:000b55f2  shl 0x10,r6
ram:000b55f4  sar 0x10,r6
ram:000b55f6  mov r6,r28
ram:000b55f8  jarl 0x000b6354,lp
ram:000b55fc  mov r10,r29
ram:000b55fe  ld.h 0x16[r29],r16
ram:000b5602  cmp r0,r16
ram:000b5604  be 0x000b5616
ram:000b5606  mov r28,r6
ram:000b5608  jarl 0x000b5572,lp
ram:000b560c  mov r29,r6
ram:000b560e  jarl 0x000b42b4,lp
ram:000b5612  st.h r0,0x16[r29]
ram:000b5616  LAB_ram_000b5616: ld.w 0x4[sp],r28
ram:000b561a  ld.w 0x0[sp],r29
ram:000b561e  ld.w 0x8[sp],lp
ram:000b5622  add 0xc,sp
ram:000b5624  jmp [lp]
*/
