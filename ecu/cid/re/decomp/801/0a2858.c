// Key_NotifyGroupUser @ ram:000a2858  (108 bytes)

/* Message 0x2E */

void Key_NotifyGroupUser(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  local_1c = param_1;
  uStack_18 = param_2;
  uStack_14 = param_3;
  log_begin_module(DAT_ram_010c2400,8);
  log_printf("SendChangeNotification: Keygroup 0x%x changed from FU 0x%x to 0x%x",param_3,param_1,
             param_2);
  cs_call_subscribers(0x2e,&local_1c,0xc);
  return;
}


/* ---- disassembly ----
ram:000a2858  addi -0x1c,sp,sp
ram:000a285c  st.w lp,0x18[sp]
ram:000a2860  st.w r27,0x14[sp]
ram:000a2864  st.w r28,0x10[sp]
ram:000a2868  st.w r29,0xc[sp]
ram:000a286c  mov r6,r28
ram:000a286e  mov r7,r27
ram:000a2870  mov r8,r29
ram:000a2872  zxb r29
ram:000a2874  st.w r28,0x0[sp]
ram:000a2878  st.w r27,0x4[sp]
ram:000a287c  st.b r29,0x8[sp]
ram:000a2880  movhi 0x10c,r0,r6
ram:000a2884  ld.w 0x2400[r6],r6
ram:000a2888  mov 0x8,r7
ram:000a288a  jarl 0x0002e1d4,lp
ram:000a288e  mov r29,r17
ram:000a2890  mov r17,r7
ram:000a2892  mov r28,r8
ram:000a2894  mov r27,r9
ram:000a2896  mov 0xd8884,r6
ram:000a289c  jarl 0x0002e230,lp
ram:000a28a0  movea 0x0,sp,r7
ram:000a28a4  movea 0x2e,r0,r6
ram:000a28a8  mov 0xc,r8
ram:000a28aa  jarl 0x00039aae,lp
ram:000a28ae  ld.w 0x18[sp],lp
ram:000a28b2  ld.w 0xc[sp],r29
ram:000a28b6  ld.w 0x10[sp],r28
ram:000a28ba  ld.w 0x14[sp],r27
ram:000a28be  addi 0x1c,sp,sp
ram:000a28c2  jmp [lp]
*/
