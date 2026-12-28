// wm_send_if_enabled @ ram:000b677c  (54 bytes)

/* Only to enabled windows */

void wm_send_if_enabled(short param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = wm_is_enabled();
  if (iVar1 != 0) {
    wm_send_message_direct((int)param_1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:000b677c  add -0xc,sp
ram:000b677e  st.w lp,0x8[sp]
ram:000b6782  st.w r28,0x4[sp]
ram:000b6786  st.w r29,0x0[sp]
ram:000b678a  shl 0x10,r6
ram:000b678c  sar 0x10,r6
ram:000b678e  mov r7,r28
ram:000b6790  mov r6,r29
ram:000b6792  jarl 0x000b6a96,lp
ram:000b6796  cmp r0,r10
ram:000b6798  be 0x000b67a2
ram:000b679a  mov r29,r6
ram:000b679c  mov r28,r7
ram:000b679e  jarl 0x000b6ac0,lp
ram:000b67a2  LAB_ram_000b67a2: ld.w 0x4[sp],r28
ram:000b67a6  ld.w 0x0[sp],r29
ram:000b67aa  ld.w 0x8[sp],lp
ram:000b67ae  add 0xc,sp
ram:000b67b0  jmp [lp]
*/
