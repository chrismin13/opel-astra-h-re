// GUI_StoreKeyMsg @ ram:000b50ac  (50 bytes)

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
ram:000b50ac  add -0xc,sp
ram:000b50ae  st.w lp,0x8[sp]
ram:000b50b2  st.w r28,0x4[sp]
ram:000b50b6  st.w r29,0x0[sp]
ram:000b50ba  mov r6,r29
ram:000b50bc  mov r7,r28
ram:000b50be  jarl 0x000b67ba,lp
ram:000b50c2  cmp r0,r10
ram:000b50c4  bne 0x000b50ce
ram:000b50c6  mov r29,r6
ram:000b50c8  mov r28,r7
ram:000b50ca  jarl 0x000b5090,lp
ram:000b50ce  LAB_ram_000b50ce: ld.w 0x4[sp],r28
ram:000b50d2  ld.w 0x0[sp],r29
ram:000b50d6  ld.w 0x8[sp],lp
ram:000b50da  add 0xc,sp
ram:000b50dc  jmp [lp]
*/
