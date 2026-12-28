// WM_BringToTop @ ram:000b489e  (126 bytes)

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
ram:000b489e  addi -0x14,sp,sp
ram:000b48a2  st.w lp,0x10[sp]
ram:000b48a6  st.w r26,0xc[sp]
ram:000b48aa  st.w r27,0x8[sp]
ram:000b48ae  st.w r28,0x4[sp]
ram:000b48b2  st.w r29,0x0[sp]
ram:000b48b6  mov r6,r29
ram:000b48b8  shl 0x10,r29
ram:000b48ba  sar 0x10,r29
ram:000b48bc  be 0x000b4902
ram:000b48be  mov r29,r6
ram:000b48c0  jarl 0x000b54a4,lp
ram:000b48c4  mov r10,r28
ram:000b48c6  mov r29,r6
ram:000b48c8  jarl 0x000b66d2,lp
ram:000b48cc  mov r10,r27
ram:000b48ce  cmp r0,r27
ram:000b48d0  be 0x000b4902
ram:000b48d2  mov r29,r6
ram:000b48d4  jarl 0x000b4970,lp
ram:000b48d8  mov r10,r6
ram:000b48da  jarl 0x000b54a4,lp
ram:000b48de  mov r10,r26
ram:000b48e0  mov r27,r6
ram:000b48e2  jarl 0x000b54a4,lp
ram:000b48e6  mov r10,r11
ram:000b48e8  ld.h 0x1a[r28],r10
ram:000b48ec  st.h r10,0x1a[r11]
ram:000b48f0  ld.h 0x18[r26],r17
ram:000b48f4  mov r28,r6
ram:000b48f6  st.h r17,0x1a[r28]
ram:000b48fa  st.h r29,0x18[r26]
ram:000b48fe  jarl 0x000b3404,lp
ram:000b4902  LAB_ram_000b4902: ld.w 0xc[sp],r26
ram:000b4906  ld.w 0x8[sp],r27
ram:000b490a  ld.w 0x4[sp],r28
ram:000b490e  ld.w 0x0[sp],r29
ram:000b4912  ld.w 0x10[sp],lp
ram:000b4916  addi 0x14,sp,sp
ram:000b491a  jmp [lp]
*/
