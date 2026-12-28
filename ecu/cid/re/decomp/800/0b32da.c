// wm_clip_to_parents @ ram:000b32da  (98 bytes)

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
ram:000b32da  add -0x10,sp
ram:000b32dc  st.w lp,0xc[sp]
ram:000b32e0  st.w r27,0x8[sp]
ram:000b32e4  st.w r28,0x4[sp]
ram:000b32e8  st.w r29,0x0[sp]
ram:000b32ec  mov r6,r27
ram:000b32ee  mov r7,r28
ram:000b32f0  shl 0x10,r28
ram:000b32f2  sar 0x10,r28
ram:000b32f4  LAB_ram_000b32f4: mov r28,r6
ram:000b32f6  jarl 0x000b54a4,lp
ram:000b32fa  mov r10,r29
ram:000b32fc  ld.h 0x1c[r29],r16
ram:000b3300  andi 0x2,r16,r10
ram:000b3304  be 0x000b3326
ram:000b3306  mov r27,r6
ram:000b3308  mov r29,r7
ram:000b330a  jarl 0x000b4dfe,lp
ram:000b330e  ld.h 0x16[r29],r10
ram:000b3312  cmp r0,r10
ram:000b3314  be 0x000b331a
ram:000b3316  mov r10,r28
ram:000b3318  br 0x000b32f4
ram:000b331a  LAB_ram_000b331a: mov r28,r6
ram:000b331c  jarl 0x000b32c4,lp
ram:000b3320  cmp r0,r10
ram:000b3322  setfge r10
ram:000b3326  LAB_ram_000b3326: ld.w 0x8[sp],r27
ram:000b332a  ld.w 0x4[sp],r28
ram:000b332e  ld.w 0x0[sp],r29
ram:000b3332  ld.w 0xc[sp],lp
ram:000b3336  addi 0x10,sp,sp
ram:000b333a  jmp [lp]
*/
