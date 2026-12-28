// wm_get_prev_sibling @ ram:000b66d2  (78 bytes)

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
ram:000b66d2  add -0xc,sp
ram:000b66d4  st.w lp,0x8[sp]
ram:000b66d8  st.w r28,0x4[sp]
ram:000b66dc  st.w r29,0x0[sp]
ram:000b66e0  shl 0x10,r6
ram:000b66e2  sar 0x10,r6
ram:000b66e4  mov r6,r28
ram:000b66e6  jarl 0x000b6a6a,lp
ram:000b66ea  mov r10,r29
ram:000b66ec  br 0x000b6706
ram:000b66ee  LAB_ram_000b66ee: cmp r28,r29
ram:000b66f0  bne 0x000b66f6
ram:000b66f2  mov 0x0,r29
ram:000b66f4  br 0x000b670a
ram:000b66f6  LAB_ram_000b66f6: mov r29,r6
ram:000b66f8  jarl 0x000b54a4,lp
ram:000b66fc  ld.h 0x1a[r10],r10
ram:000b6700  cmp r28,r10
ram:000b6702  be 0x000b670a
ram:000b6704  mov r10,r29
ram:000b6706  LAB_ram_000b6706: cmp r0,r29
ram:000b6708  bne 0x000b66ee
ram:000b670a  LAB_ram_000b670a: mov r29,r10
ram:000b670c  ld.w 0x0[sp],r29
ram:000b6710  ld.w 0x8[sp],lp
ram:000b6714  ld.w 0x4[sp],r28
ram:000b6718  shl 0x10,r10
ram:000b671a  sar 0x10,r10
ram:000b671c  add 0xc,sp
ram:000b671e  jmp [lp]
*/
