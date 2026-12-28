// wm_delete_siblings @ ram:000b5536  (60 bytes)

/* Deletes a chain of children */

void wm_delete_siblings(short param_1)

{
  int iVar1;
  int iVar2;
  
  while (iVar2 = (int)param_1, iVar2 != 0) {
    iVar1 = GUI_ALLOC_h2p(iVar2);
    param_1 = *(short *)(iVar1 + 0x1a);
    WM_DeleteWindow(iVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000b5536  add -0xc,sp
ram:000b5538  st.w lp,0x8[sp]
ram:000b553c  st.w r28,0x4[sp]
ram:000b5540  st.w r29,0x0[sp]
ram:000b5544  mov r6,r29
ram:000b5546  shl 0x10,r29
ram:000b5548  sar 0x10,r29
ram:000b554a  br 0x000b555e
ram:000b554c  LAB_ram_000b554c: mov r29,r6
ram:000b554e  jarl 0x000b6354,lp
ram:000b5552  ld.h 0x1a[r10],r28
ram:000b5556  mov r29,r6
ram:000b5558  jarl 0x000b5676,lp
ram:000b555c  mov r28,r29
ram:000b555e  LAB_ram_000b555e: cmp r0,r29
ram:000b5560  bne 0x000b554c
ram:000b5562  ld.w 0x4[sp],r28
ram:000b5566  ld.w 0x0[sp],r29
ram:000b556a  ld.w 0x8[sp],lp
ram:000b556e  add 0xc,sp
ram:000b5570  jmp [lp]
*/
