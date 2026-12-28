// GUI_StoreKeyMsg @ ram:000b5f5c  (50 bytes)

/* Sends to the focus window or buffers */

void GUI_StoreKeyMsg(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = WM_OnKey();
  if (iVar1 == 0) {
    gui_store_key_msg(param_1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:000b5f5c  add -0xc,sp
ram:000b5f5e  st.w lp,0x8[sp]
ram:000b5f62  st.w r28,0x4[sp]
ram:000b5f66  st.w r29,0x0[sp]
ram:000b5f6a  mov r6,r29
ram:000b5f6c  mov r7,r28
ram:000b5f6e  jarl 0x000b766a,lp
ram:000b5f72  cmp r0,r10
ram:000b5f74  bne 0x000b5f7e
ram:000b5f76  mov r29,r6
ram:000b5f78  mov r28,r7
ram:000b5f7a  jarl 0x000b5f40,lp
ram:000b5f7e  LAB_ram_000b5f7e: ld.w 0x4[sp],r28
ram:000b5f82  ld.w 0x0[sp],r29
ram:000b5f86  ld.w 0x8[sp],lp
ram:000b5f8a  add 0xc,sp
ram:000b5f8c  jmp [lp]
*/
