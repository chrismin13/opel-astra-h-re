// wm_remove_from_list @ ram:000b5626  (80 bytes)

/* Out of the linear list */

void wm_remove_from_list(short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)DAT_ram_010d5462;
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
ram:000b5626  add -0xc,sp
ram:000b5628  st.w lp,0x8[sp]
ram:000b562c  st.w r28,0x4[sp]
ram:000b5630  mov r6,r28
ram:000b5632  shl 0x10,r28
ram:000b5634  sar 0x10,r28
ram:000b5636  st.w r29,0x0[sp]
ram:000b563a  movhi 0x10d,r0,r6
ram:000b563e  ld.h 0x5462[r6],r6
ram:000b5642  br 0x000b5662
ram:000b5644  LAB_ram_000b5644: jarl 0x000b6354,lp
ram:000b5648  mov r10,r29
ram:000b564a  ld.h 0x14[r29],r6
ram:000b564e  cmp r28,r6
ram:000b5650  bne 0x000b5662
ram:000b5652  mov r28,r6
ram:000b5654  jarl 0x000b6354,lp
ram:000b5658  ld.h 0x14[r10],r10
ram:000b565c  st.h r10,0x14[r29]
ram:000b5660  br 0x000b5666
ram:000b5662  LAB_ram_000b5662: cmp r0,r6
ram:000b5664  bne 0x000b5644
ram:000b5666  LAB_ram_000b5666: ld.w 0x4[sp],r28
ram:000b566a  ld.w 0x0[sp],r29
ram:000b566e  ld.w 0x8[sp],lp
ram:000b5672  add 0xc,sp
ram:000b5674  jmp [lp]
*/
