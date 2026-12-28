// wm_is_modal_allowed @ ram:000b4a28  (80 bytes)

/* False outside the modal window */

undefined4 wm_is_modal_allowed(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((DAT_ram_010d4984 == 0) ||
      (iVar1 = WM_IsParentOf((int)param_1,(int)DAT_ram_010d4984), iVar1 != 0)) ||
     ((int)param_1 == (int)DAT_ram_010d4984)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000b4a28  add -0xc,sp
ram:000b4a2a  st.w lp,0x8[sp]
ram:000b4a2e  st.w r28,0x4[sp]
ram:000b4a32  st.w r29,0x0[sp]
ram:000b4a36  movhi 0x10d,r0,r29
ram:000b4a3a  ld.h 0x4984[r29],r17
ram:000b4a3e  movea 0x4984,r29,r29
ram:000b4a42  mov r6,r28
ram:000b4a44  shl 0x10,r28
ram:000b4a46  sar 0x10,r28
ram:000b4a48  cmp r0,r17
ram:000b4a4a  be 0x000b4a62
ram:000b4a4c  ld.h 0x0[r29],r7
ram:000b4a50  mov r28,r6
ram:000b4a52  jarl 0x000b6720,lp
ram:000b4a56  cmp r0,r10
ram:000b4a58  bne 0x000b4a62
ram:000b4a5a  ld.h 0x0[r29],r13
ram:000b4a5e  cmp r13,r28
ram:000b4a60  bne 0x000b4a66
ram:000b4a62  LAB_ram_000b4a62: mov 0x1,r10
ram:000b4a64  br 0x000b4a68
ram:000b4a66  LAB_ram_000b4a66: mov 0x0,r10
ram:000b4a68  LAB_ram_000b4a68: ld.w 0x4[sp],r28
ram:000b4a6c  ld.w 0x0[sp],r29
ram:000b4a70  ld.w 0x8[sp],lp
ram:000b4a74  add 0xc,sp
ram:000b4a76  jmp [lp]
*/
