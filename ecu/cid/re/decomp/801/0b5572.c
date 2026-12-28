// wm_remove_from_parent @ ram:000b5572  (114 bytes)

/* Out of the child list */

void wm_remove_from_parent(short param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = GUI_ALLOC_h2p();
  if (*(short *)(iVar2 + 0x16) != 0) {
    iVar3 = GUI_ALLOC_h2p();
    sVar1 = *(short *)(iVar3 + 0x18);
    if (sVar1 == param_1) {
      iVar2 = GUI_ALLOC_h2p();
      *(undefined2 *)(iVar3 + 0x18) = *(undefined2 *)(iVar2 + 0x1a);
    }
    else {
      do {
        if (sVar1 == 0) {
          return;
        }
        iVar3 = GUI_ALLOC_h2p();
        sVar1 = *(short *)(iVar3 + 0x1a);
      } while (sVar1 != param_1);
      *(undefined2 *)(iVar3 + 0x1a) = *(undefined2 *)(iVar2 + 0x1a);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b5572  add -0x10,sp
ram:000b5574  st.w lp,0xc[sp]
ram:000b5578  st.w r27,0x8[sp]
ram:000b557c  st.w r28,0x4[sp]
ram:000b5580  st.w r29,0x0[sp]
ram:000b5584  shl 0x10,r6
ram:000b5586  sar 0x10,r6
ram:000b5588  mov r6,r29
ram:000b558a  jarl 0x000b6354,lp
ram:000b558e  mov r10,r28
ram:000b5590  ld.h 0x16[r28],r6
ram:000b5594  cmp r0,r6
ram:000b5596  be 0x000b55ce
ram:000b5598  jarl 0x000b6354,lp
ram:000b559c  mov r10,r27
ram:000b559e  ld.h 0x18[r27],r6
ram:000b55a2  cmp r29,r6
ram:000b55a4  bne 0x000b55ca
ram:000b55a6  jarl 0x000b6354,lp
ram:000b55aa  ld.h 0x1a[r10],r11
ram:000b55ae  st.h r11,0x18[r27]
ram:000b55b2  br 0x000b55ce
ram:000b55b4  LAB_ram_000b55b4: jarl 0x000b6354,lp
ram:000b55b8  ld.h 0x1a[r10],r6
ram:000b55bc  cmp r29,r6
ram:000b55be  bne 0x000b55ca
ram:000b55c0  ld.h 0x1a[r28],r15
ram:000b55c4  st.h r15,0x1a[r10]
ram:000b55c8  br 0x000b55ce
ram:000b55ca  LAB_ram_000b55ca: cmp r0,r6
ram:000b55cc  bne 0x000b55b4
ram:000b55ce  LAB_ram_000b55ce: ld.w 0x8[sp],r27
ram:000b55d2  ld.w 0x4[sp],r28
ram:000b55d6  ld.w 0x0[sp],r29
ram:000b55da  ld.w 0xc[sp],lp
ram:000b55de  addi 0x10,sp,sp
ram:000b55e2  jmp [lp]
*/
