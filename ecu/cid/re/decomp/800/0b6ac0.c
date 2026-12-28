// wm_send_message_direct @ ram:000b6ac0  (72 bytes)

/* Calls the callback or the default procedure */

void wm_send_message_direct(undefined2 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = GUI_ALLOC_h2p();
  *(undefined2 *)(param_2 + 4) = param_1;
  if (*(code **)(iVar1 + 0x10) == (code *)0x0) {
    WM_DefaultProc(param_2);
  }
  else {
    (**(code **)(iVar1 + 0x10))();
  }
  return;
}


/* ---- disassembly ----
ram:000b6ac0  add -0xc,sp
ram:000b6ac2  st.w lp,0x8[sp]
ram:000b6ac6  st.w r28,0x4[sp]
ram:000b6aca  mov r7,r28
ram:000b6acc  st.w r29,0x0[sp]
ram:000b6ad0  shl 0x10,r6
ram:000b6ad2  sar 0x10,r6
ram:000b6ad4  mov r6,r29
ram:000b6ad6  jarl 0x000b54a4,lp
ram:000b6ada  st.h r29,0x4[r28]
ram:000b6ade  ld.w 0x10[r10],r29
ram:000b6ae2  mov r28,r6
ram:000b6ae4  cmp r0,r29
ram:000b6ae6  be 0x000b6af4
ram:000b6ae8  movhi 0xb,r0,lp
ram:000b6aec  movea 0x6af2,lp,lp
ram:000b6af0  jmp [r29]
ram:000b6af2  br 0x000b6af8
ram:000b6af4  LAB_ram_000b6af4: jarl 0x000b3768,lp
ram:000b6af8  LAB_ram_000b6af8: ld.w 0x4[sp],r28
ram:000b6afc  ld.w 0x0[sp],r29
ram:000b6b00  ld.w 0x8[sp],lp
ram:000b6b04  add 0xc,sp
ram:000b6b06  jmp [lp]
*/
