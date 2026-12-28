// wm_detach @ ram:000b4734  (66 bytes)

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
ram:000b4734  add -0xc,sp
ram:000b4736  st.w lp,0x8[sp]
ram:000b473a  st.w r29,0x0[sp]
ram:000b473e  st.w r28,0x4[sp]
ram:000b4742  shl 0x10,r6
ram:000b4744  sar 0x10,r6
ram:000b4746  mov r6,r28
ram:000b4748  jarl 0x000b54a4,lp
ram:000b474c  mov r10,r29
ram:000b474e  ld.h 0x16[r29],r16
ram:000b4752  cmp r0,r16
ram:000b4754  be 0x000b4766
ram:000b4756  mov r28,r6
ram:000b4758  jarl 0x000b46c2,lp
ram:000b475c  mov r29,r6
ram:000b475e  jarl 0x000b3404,lp
ram:000b4762  st.h r0,0x16[r29]
ram:000b4766  LAB_ram_000b4766: ld.w 0x4[sp],r28
ram:000b476a  ld.w 0x0[sp],r29
ram:000b476e  ld.w 0x8[sp],lp
ram:000b4772  add 0xc,sp
ram:000b4774  jmp [lp]
*/
