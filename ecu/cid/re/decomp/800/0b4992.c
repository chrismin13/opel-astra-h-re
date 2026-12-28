// WM_NotifyParent @ ram:000b4992  (38 bytes)

/* Message 26 to the parent */

void WM_NotifyParent(short param_1,undefined4 param_2)

{
  undefined4 local_10 [2];
  undefined4 uStack_8;
  
  local_10[0] = 0x26;
  uStack_8 = param_2;
  WM_SendToParent((int)param_1,local_10);
  return;
}


/* ---- disassembly ----
ram:000b4992  add -0x10,sp
ram:000b4994  st.w lp,0xc[sp]
ram:000b4998  shl 0x10,r6
ram:000b499a  sar 0x10,r6
ram:000b499c  movea 0x26,r0,r17
ram:000b49a0  st.w r17,0x0[sp]
ram:000b49a4  st.w r7,0x8[sp]
ram:000b49a8  mov sp,r7
ram:000b49aa  jarl 0x000b49b8,lp
ram:000b49ae  ld.w 0xc[sp],lp
ram:000b49b2  addi 0x10,sp,sp
ram:000b49b6  jmp [lp]
*/
