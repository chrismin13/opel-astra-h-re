// wm_desktop_callback @ ram:000b46ae  (94 bytes)

/* Desktop: key messages, paint with desktop colour if set */

void wm_desktop_callback(int *param_1)

{
  if (*param_1 == 0xe) {
    if (((undefined4 *)param_1[2])[1] == 1) {
      GUI_StoreKey(*(undefined4 *)param_1[2]);
    }
  }
  else {
    if ((*param_1 == 0xf) && (DAT_ram_010d52a4 != 0xfffffff)) {
      GUI_SetBkColor();
      GUI_Clear();
    }
    WM_DefaultProc(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000b46ae  add -0x8,sp
ram:000b46b0  st.w lp,0x4[sp]
ram:000b46b4  st.w r29,0x0[sp]
ram:000b46b8  mov r6,r29
ram:000b46ba  ld.w 0x0[r29],r10
ram:000b46be  cmp 0xe,r10
ram:000b46c0  be 0x000b46c8
ram:000b46c2  cmp 0xf,r10
ram:000b46c4  be 0x000b46de
ram:000b46c6  br 0x000b46fa
ram:000b46c8  LAB_ram_000b46c8: ld.w 0x8[r29],r10
ram:000b46cc  ld.w 0x4[r10],r17
ram:000b46d0  cmp 0x1,r17
ram:000b46d2  bne 0x000b4700
ram:000b46d4  ld.w 0x0[r10],r6
ram:000b46d8  jarl 0x000b5f8e,lp
ram:000b46dc  br 0x000b4700
ram:000b46de  LAB_ram_000b46de: movhi 0x10d,r0,r6
ram:000b46e2  ld.w 0x52a4[r6],r6
ram:000b46e6  movhi 0x1000,r0,r16
ram:000b46ea  movea -0x1,r16,r16
ram:000b46ee  cmp r16,r6
ram:000b46f0  be 0x000b46fa
ram:000b46f2  jarl 0x000b1d1c,lp
ram:000b46f6  jarl 0x000b2bb6,lp
ram:000b46fa  LAB_ram_000b46fa: mov r29,r6
ram:000b46fc  jarl 0x000b4618,lp
ram:000b4700  LAB_ram_000b4700: ld.w 0x0[sp],r29
ram:000b4704  ld.w 0x4[sp],lp
ram:000b4708  add 0x8,sp
ram:000b470a  jmp [lp]
*/
