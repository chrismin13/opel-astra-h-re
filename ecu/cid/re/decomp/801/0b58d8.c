// wm_is_modal_allowed @ ram:000b58d8  (80 bytes)

/* False outside the modal window */

undefined4 wm_is_modal_allowed(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((DAT_ram_010d52ac == 0) ||
      (iVar1 = WM_IsParentOf((int)param_1,(int)DAT_ram_010d52ac), iVar1 != 0)) ||
     ((int)param_1 == (int)DAT_ram_010d52ac)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000b58d8  add -0xc,sp
ram:000b58da  st.w lp,0x8[sp]
ram:000b58de  st.w r28,0x4[sp]
ram:000b58e2  st.w r29,0x0[sp]
ram:000b58e6  movhi 0x10d,r0,r29
ram:000b58ea  ld.h 0x52ac[r29],r17
ram:000b58ee  movea 0x52ac,r29,r29
ram:000b58f2  mov r6,r28
ram:000b58f4  shl 0x10,r28
ram:000b58f6  sar 0x10,r28
ram:000b58f8  cmp r0,r17
ram:000b58fa  be 0x000b5912
ram:000b58fc  ld.h 0x0[r29],r7
ram:000b5900  mov r28,r6
ram:000b5902  jarl 0x000b75d0,lp
ram:000b5906  cmp r0,r10
ram:000b5908  bne 0x000b5912
ram:000b590a  ld.h 0x0[r29],r13
ram:000b590e  cmp r13,r28
ram:000b5910  bne 0x000b5916
ram:000b5912  LAB_ram_000b5912: mov 0x1,r10
ram:000b5914  br 0x000b5918
ram:000b5916  LAB_ram_000b5916: mov 0x0,r10
ram:000b5918  LAB_ram_000b5918: ld.w 0x4[sp],r28
ram:000b591c  ld.w 0x0[sp],r29
ram:000b5920  ld.w 0x8[sp],lp
ram:000b5924  add 0xc,sp
ram:000b5926  jmp [lp]
*/
