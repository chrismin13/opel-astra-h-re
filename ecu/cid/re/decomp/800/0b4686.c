// wm_delete_siblings @ ram:000b4686  (60 bytes)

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
ram:000b4686  add -0xc,sp
ram:000b4688  st.w lp,0x8[sp]
ram:000b468c  st.w r28,0x4[sp]
ram:000b4690  st.w r29,0x0[sp]
ram:000b4694  mov r6,r29
ram:000b4696  shl 0x10,r29
ram:000b4698  sar 0x10,r29
ram:000b469a  br 0x000b46ae
ram:000b469c  LAB_ram_000b469c: mov r29,r6
ram:000b469e  jarl 0x000b54a4,lp
ram:000b46a2  ld.h 0x1a[r10],r28
ram:000b46a6  mov r29,r6
ram:000b46a8  jarl 0x000b47c6,lp
ram:000b46ac  mov r28,r29
ram:000b46ae  LAB_ram_000b46ae: cmp r0,r29
ram:000b46b0  bne 0x000b469c
ram:000b46b2  ld.w 0x4[sp],r28
ram:000b46b6  ld.w 0x0[sp],r29
ram:000b46ba  ld.w 0x8[sp],lp
ram:000b46be  add 0xc,sp
ram:000b46c0  jmp [lp]
*/
