// wm_send_message_no_para @ ram:000b4414  (38 bytes)

/* Message id only */

void wm_send_message_no_para(short param_1,uint param_2)

{
  uint local_10;
  short sStack_c;
  
  local_10 = param_2 & 0xff;
  sStack_c = param_1;
  WM_SendMessage((int)param_1,&local_10);
  return;
}


/* ---- disassembly ----
ram:000b4414  add -0x10,sp
ram:000b4416  st.w lp,0xc[sp]
ram:000b441a  shl 0x10,r6
ram:000b441c  sar 0x10,r6
ram:000b441e  st.h r6,0x4[sp]
ram:000b4422  andi 0xff,r7,r7
ram:000b4426  st.w r7,0x0[sp]
ram:000b442a  mov sp,r7
ram:000b442c  jarl 0x000b43cc,lp
ram:000b4430  ld.w 0xc[sp],lp
ram:000b4434  addi 0x10,sp,sp
ram:000b4438  jmp [lp]
*/
