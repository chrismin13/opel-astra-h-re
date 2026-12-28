// wm_clip_to_parents @ ram:000b418a  (98 bytes)

/* Clips by all parents, false when invisible */

bool wm_clip_to_parents(undefined4 param_1,short param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (int)param_2;
  do {
    iVar3 = iVar2;
    iVar1 = GUI_ALLOC_h2p(iVar3);
    if ((*(ushort *)(iVar1 + 0x1c) & 2) == 0) {
      return false;
    }
    gui_rect_intersect(param_1,iVar1);
    iVar2 = (int)*(short *)(iVar1 + 0x16);
  } while (*(short *)(iVar1 + 0x16) != 0);
  iVar2 = wm_is_desktop_visible(iVar3);
  return -1 < iVar2;
}


/* ---- disassembly ----
ram:000b418a  add -0x10,sp
ram:000b418c  st.w lp,0xc[sp]
ram:000b4190  st.w r27,0x8[sp]
ram:000b4194  st.w r28,0x4[sp]
ram:000b4198  st.w r29,0x0[sp]
ram:000b419c  mov r6,r27
ram:000b419e  mov r7,r28
ram:000b41a0  shl 0x10,r28
ram:000b41a2  sar 0x10,r28
ram:000b41a4  LAB_ram_000b41a4: mov r28,r6
ram:000b41a6  jarl 0x000b6354,lp
ram:000b41aa  mov r10,r29
ram:000b41ac  ld.h 0x1c[r29],r16
ram:000b41b0  andi 0x2,r16,r10
ram:000b41b4  be 0x000b41d6
ram:000b41b6  mov r27,r6
ram:000b41b8  mov r29,r7
ram:000b41ba  jarl 0x000b5cae,lp
ram:000b41be  ld.h 0x16[r29],r10
ram:000b41c2  cmp r0,r10
ram:000b41c4  be 0x000b41ca
ram:000b41c6  mov r10,r28
ram:000b41c8  br 0x000b41a4
ram:000b41ca  LAB_ram_000b41ca: mov r28,r6
ram:000b41cc  jarl 0x000b4174,lp
ram:000b41d0  cmp r0,r10
ram:000b41d2  setfge r10
ram:000b41d6  LAB_ram_000b41d6: ld.w 0x8[sp],r27
ram:000b41da  ld.w 0x4[sp],r28
ram:000b41de  ld.w 0x0[sp],r29
ram:000b41e2  ld.w 0xc[sp],lp
ram:000b41e6  addi 0x10,sp,sp
ram:000b41ea  jmp [lp]
*/
