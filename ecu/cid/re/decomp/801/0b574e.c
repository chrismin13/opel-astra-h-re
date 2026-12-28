// WM_BringToTop @ ram:000b574e  (126 bytes)

/* Last among its siblings */

void WM_BringToTop(short param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = (int)param_1;
  if (iVar4 != 0) {
    iVar1 = GUI_ALLOC_h2p(iVar4);
    iVar2 = wm_get_prev_sibling(iVar4);
    if (iVar2 != 0) {
      uVar3 = WM_GetParent(iVar4);
      iVar4 = GUI_ALLOC_h2p(uVar3);
      iVar2 = GUI_ALLOC_h2p(iVar2);
      *(undefined2 *)(iVar2 + 0x1a) = *(undefined2 *)(iVar1 + 0x1a);
      *(undefined2 *)(iVar1 + 0x1a) = *(undefined2 *)(iVar4 + 0x18);
      *(short *)(iVar4 + 0x18) = param_1;
      WM_InvalidateArea(iVar1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b574e  addi -0x14,sp,sp
ram:000b5752  st.w lp,0x10[sp]
ram:000b5756  st.w r26,0xc[sp]
ram:000b575a  st.w r27,0x8[sp]
ram:000b575e  st.w r28,0x4[sp]
ram:000b5762  st.w r29,0x0[sp]
ram:000b5766  mov r6,r29
ram:000b5768  shl 0x10,r29
ram:000b576a  sar 0x10,r29
ram:000b576c  be 0x000b57b2
ram:000b576e  mov r29,r6
ram:000b5770  jarl 0x000b6354,lp
ram:000b5774  mov r10,r28
ram:000b5776  mov r29,r6
ram:000b5778  jarl 0x000b7582,lp
ram:000b577c  mov r10,r27
ram:000b577e  cmp r0,r27
ram:000b5780  be 0x000b57b2
ram:000b5782  mov r29,r6
ram:000b5784  jarl 0x000b5820,lp
ram:000b5788  mov r10,r6
ram:000b578a  jarl 0x000b6354,lp
ram:000b578e  mov r10,r26
ram:000b5790  mov r27,r6
ram:000b5792  jarl 0x000b6354,lp
ram:000b5796  mov r10,r11
ram:000b5798  ld.h 0x1a[r28],r10
ram:000b579c  st.h r10,0x1a[r11]
ram:000b57a0  ld.h 0x18[r26],r17
ram:000b57a4  mov r28,r6
ram:000b57a6  st.h r17,0x1a[r28]
ram:000b57aa  st.h r29,0x18[r26]
ram:000b57ae  jarl 0x000b42b4,lp
ram:000b57b2  LAB_ram_000b57b2: ld.w 0xc[sp],r26
ram:000b57b6  ld.w 0x8[sp],r27
ram:000b57ba  ld.w 0x4[sp],r28
ram:000b57be  ld.w 0x0[sp],r29
ram:000b57c2  ld.w 0x10[sp],lp
ram:000b57c6  addi 0x14,sp,sp
ram:000b57ca  jmp [lp]
*/
