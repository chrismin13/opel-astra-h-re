// wm_send_message_direct @ ram:000b7970  (72 bytes)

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
ram:000b7970  add -0xc,sp
ram:000b7972  st.w lp,0x8[sp]
ram:000b7976  st.w r28,0x4[sp]
ram:000b797a  mov r7,r28
ram:000b797c  st.w r29,0x0[sp]
ram:000b7980  shl 0x10,r6
ram:000b7982  sar 0x10,r6
ram:000b7984  mov r6,r29
ram:000b7986  jarl 0x000b6354,lp
ram:000b798a  st.h r29,0x4[r28]
ram:000b798e  ld.w 0x10[r10],r29
ram:000b7992  mov r28,r6
ram:000b7994  cmp r0,r29
ram:000b7996  be 0x000b79a4
ram:000b7998  movhi 0xb,r0,lp
ram:000b799c  movea 0x79a2,lp,lp
ram:000b79a0  jmp [r29]
ram:000b79a2  br 0x000b79a8
ram:000b79a4  LAB_ram_000b79a4: jarl 0x000b4618,lp
ram:000b79a8  LAB_ram_000b79a8: ld.w 0x4[sp],r28
ram:000b79ac  ld.w 0x0[sp],r29
ram:000b79b0  ld.w 0x8[sp],lp
ram:000b79b4  add 0xc,sp
ram:000b79b6  jmp [lp]
*/
