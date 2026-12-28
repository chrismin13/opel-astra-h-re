// wm_desktop_callback @ ram:000b37fe  (94 bytes)

/* Desktop: key messages, paint with desktop colour if set */

void wm_desktop_callback(int *param_1)

{
  if (*param_1 == 0xe) {
    if (((undefined4 *)param_1[2])[1] == 1) {
      GUI_StoreKey(*(undefined4 *)param_1[2]);
    }
  }
  else {
    if ((*param_1 == 0xf) && (DAT_ram_010d497c != 0xfffffff)) {
      GUI_SetBkColor();
      GUI_Clear();
    }
    WM_DefaultProc(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000b37fe  add -0x8,sp
ram:000b3800  st.w lp,0x4[sp]
ram:000b3804  st.w r29,0x0[sp]
ram:000b3808  mov r6,r29
ram:000b380a  ld.w 0x0[r29],r10
ram:000b380e  cmp 0xe,r10
ram:000b3810  be 0x000b3818
ram:000b3812  cmp 0xf,r10
ram:000b3814  be 0x000b382e
ram:000b3816  br 0x000b384a
ram:000b3818  LAB_ram_000b3818: ld.w 0x8[r29],r10
ram:000b381c  ld.w 0x4[r10],r17
ram:000b3820  cmp 0x1,r17
ram:000b3822  bne 0x000b3850
ram:000b3824  ld.w 0x0[r10],r6
ram:000b3828  jarl 0x000b50de,lp
ram:000b382c  br 0x000b3850
ram:000b382e  LAB_ram_000b382e: movhi 0x10d,r0,r6
ram:000b3832  ld.w 0x497c[r6],r6
ram:000b3836  movhi 0x1000,r0,r16
ram:000b383a  movea -0x1,r16,r16
ram:000b383e  cmp r16,r6
ram:000b3840  be 0x000b384a
ram:000b3842  jarl 0x000b0e6c,lp
ram:000b3846  jarl 0x000b1d06,lp
ram:000b384a  LAB_ram_000b384a: mov r29,r6
ram:000b384c  jarl 0x000b3768,lp
ram:000b3850  LAB_ram_000b3850: ld.w 0x0[sp],r29
ram:000b3854  ld.w 0x4[sp],lp
ram:000b3858  add 0x8,sp
ram:000b385a  jmp [lp]
*/
