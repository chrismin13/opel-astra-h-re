// wm_remove_from_list @ ram:000b4776  (80 bytes)

/* Out of the linear list */

void wm_remove_from_list(short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)DAT_ram_010d4b3a;
  do {
    if (iVar1 == 0) {
      return;
    }
    iVar2 = GUI_ALLOC_h2p();
    iVar1 = (int)*(short *)(iVar2 + 0x14);
  } while (iVar1 != param_1);
  iVar1 = GUI_ALLOC_h2p((int)param_1);
  *(undefined2 *)(iVar2 + 0x14) = *(undefined2 *)(iVar1 + 0x14);
  return;
}


/* ---- disassembly ----
ram:000b4776  add -0xc,sp
ram:000b4778  st.w lp,0x8[sp]
ram:000b477c  st.w r28,0x4[sp]
ram:000b4780  mov r6,r28
ram:000b4782  shl 0x10,r28
ram:000b4784  sar 0x10,r28
ram:000b4786  st.w r29,0x0[sp]
ram:000b478a  movhi 0x10d,r0,r6
ram:000b478e  ld.h 0x4b3a[r6],r6
ram:000b4792  br 0x000b47b2
ram:000b4794  LAB_ram_000b4794: jarl 0x000b54a4,lp
ram:000b4798  mov r10,r29
ram:000b479a  ld.h 0x14[r29],r6
ram:000b479e  cmp r28,r6
ram:000b47a0  bne 0x000b47b2
ram:000b47a2  mov r28,r6
ram:000b47a4  jarl 0x000b54a4,lp
ram:000b47a8  ld.h 0x14[r10],r10
ram:000b47ac  st.h r10,0x14[r29]
ram:000b47b0  br 0x000b47b6
ram:000b47b2  LAB_ram_000b47b2: cmp r0,r6
ram:000b47b4  bne 0x000b4794
ram:000b47b6  LAB_ram_000b47b6: ld.w 0x4[sp],r28
ram:000b47ba  ld.w 0x0[sp],r29
ram:000b47be  ld.w 0x8[sp],lp
ram:000b47c2  add 0xc,sp
ram:000b47c4  jmp [lp]
*/
