// wm_send_if_enabled @ ram:000b762c  (54 bytes)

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
ram:000b762c  add -0xc,sp
ram:000b762e  st.w lp,0x8[sp]
ram:000b7632  st.w r28,0x4[sp]
ram:000b7636  st.w r29,0x0[sp]
ram:000b763a  shl 0x10,r6
ram:000b763c  sar 0x10,r6
ram:000b763e  mov r7,r28
ram:000b7640  mov r6,r29
ram:000b7642  jarl 0x000b7946,lp
ram:000b7646  cmp r0,r10
ram:000b7648  be 0x000b7652
ram:000b764a  mov r29,r6
ram:000b764c  mov r28,r7
ram:000b764e  jarl 0x000b7970,lp
ram:000b7652  LAB_ram_000b7652: ld.w 0x4[sp],r28
ram:000b7656  ld.w 0x0[sp],r29
ram:000b765a  ld.w 0x8[sp],lp
ram:000b765e  add 0xc,sp
ram:000b7660  jmp [lp]
*/
