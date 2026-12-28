// wm_get_prev_sibling @ ram:000b7582  (78 bytes)

/* Previous window of the same parent */

int wm_get_prev_sibling(short param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = WM_GetFirstSibling();
  do {
    iVar3 = iVar1;
    if (iVar3 == 0) break;
    if (iVar3 == param_1) {
      iVar3 = 0;
      break;
    }
    iVar2 = GUI_ALLOC_h2p(iVar3);
    iVar1 = (int)*(short *)(iVar2 + 0x1a);
  } while ((int)*(short *)(iVar2 + 0x1a) != (int)param_1);
  return (int)(short)iVar3;
}


/* ---- disassembly ----
ram:000b7582  add -0xc,sp
ram:000b7584  st.w lp,0x8[sp]
ram:000b7588  st.w r28,0x4[sp]
ram:000b758c  st.w r29,0x0[sp]
ram:000b7590  shl 0x10,r6
ram:000b7592  sar 0x10,r6
ram:000b7594  mov r6,r28
ram:000b7596  jarl 0x000b791a,lp
ram:000b759a  mov r10,r29
ram:000b759c  br 0x000b75b6
ram:000b759e  LAB_ram_000b759e: cmp r28,r29
ram:000b75a0  bne 0x000b75a6
ram:000b75a2  mov 0x0,r29
ram:000b75a4  br 0x000b75ba
ram:000b75a6  LAB_ram_000b75a6: mov r29,r6
ram:000b75a8  jarl 0x000b6354,lp
ram:000b75ac  ld.h 0x1a[r10],r10
ram:000b75b0  cmp r28,r10
ram:000b75b2  be 0x000b75ba
ram:000b75b4  mov r10,r29
ram:000b75b6  LAB_ram_000b75b6: cmp r0,r29
ram:000b75b8  bne 0x000b759e
ram:000b75ba  LAB_ram_000b75ba: mov r29,r10
ram:000b75bc  ld.w 0x0[sp],r29
ram:000b75c0  ld.w 0x8[sp],lp
ram:000b75c4  ld.w 0x4[sp],r28
ram:000b75c8  shl 0x10,r10
ram:000b75ca  sar 0x10,r10
ram:000b75cc  add 0xc,sp
ram:000b75ce  jmp [lp]
*/
