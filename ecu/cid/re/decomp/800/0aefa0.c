// theft_post_mode @ ram:000aefa0  (178 bytes)

/* Belongs to the theft protection, posts messages F5, F6 or F7, not analysed */

void theft_post_mode(int param_1)

{
  if (param_1 == 0) {
    cs_call_subscribers(0xf5,0,0);
    log_begin_module(DAT_ram_01080010,8);
    log_printf("TheftProtection: MSG_TP_MODE_NORMAL");
  }
  else if (param_1 == 1) {
    cs_call_subscribers(0xf6,0,0);
    log_begin_module(DAT_ram_01080010,8);
    log_printf("TheftProtection: MSG_TP_MODE_SAFE");
  }
  else if (param_1 == 2) {
    cs_call_subscribers(0xf7,0,0);
    log_begin_module(DAT_ram_01080010,8);
    log_printf("TheftProtection: MSG_TP_MODE_DISTURB");
  }
  else {
    log_begin_module(DAT_ram_01080010,1);
    log_printf("TheftProtection: Unknown message id 0x%x",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000aefa0  add -0x8,sp
ram:000aefa2  st.w lp,0x4[sp]
ram:000aefa6  st.w r29,0x0[sp]
ram:000aefaa  mov r6,r29
ram:000aefac  mov r29,r10
ram:000aefae  cmp 0x1,r10
ram:000aefb0  bc 0x000aefba
ram:000aefb2  be 0x000aefe0
ram:000aefb4  cmp 0x2,r10
ram:000aefb6  be 0x000af006
ram:000aefb8  br 0x000af02c
ram:000aefba  LAB_ram_000aefba: movea 0xf5,r0,r6
ram:000aefbe  mov 0x0,r7
ram:000aefc0  mov 0x0,r8
ram:000aefc2  jarl 0x00039a90,lp
ram:000aefc6  movhi 0x108,r0,r6
ram:000aefca  ld.w 0x10[r6],r6
ram:000aefce  mov 0x8,r7
ram:000aefd0  jarl 0x0002e1c2,lp
ram:000aefd4  mov 0x120800,r6
ram:000aefda  jarl 0x0002e21e,lp
ram:000aefde  br 0x000af046
ram:000aefe0  LAB_ram_000aefe0: movea 0xf6,r0,r6
ram:000aefe4  mov 0x0,r7
ram:000aefe6  mov 0x0,r8
ram:000aefe8  jarl 0x00039a90,lp
ram:000aefec  movhi 0x108,r0,r6
ram:000aeff0  ld.w 0x10[r6],r6
ram:000aeff4  mov 0x8,r7
ram:000aeff6  jarl 0x0002e1c2,lp
ram:000aeffa  mov 0x120824,r6
ram:000af000  jarl 0x0002e21e,lp
ram:000af004  br 0x000af046
ram:000af006  LAB_ram_000af006: movea 0xf7,r0,r6
ram:000af00a  mov 0x0,r7
ram:000af00c  mov 0x0,r8
ram:000af00e  jarl 0x00039a90,lp
ram:000af012  movhi 0x108,r0,r6
ram:000af016  ld.w 0x10[r6],r6
ram:000af01a  mov 0x8,r7
ram:000af01c  jarl 0x0002e1c2,lp
ram:000af020  mov 0x120848,r6
ram:000af026  jarl 0x0002e21e,lp
ram:000af02a  br 0x000af046
ram:000af02c  LAB_ram_000af02c: movhi 0x108,r0,r6
ram:000af030  ld.w 0x10[r6],r6
ram:000af034  mov 0x1,r7
ram:000af036  jarl 0x0002e1c2,lp
ram:000af03a  mov r29,r7
ram:000af03c  mov 0x120870,r6
ram:000af042  jarl 0x0002e21e,lp
ram:000af046  LAB_ram_000af046: ld.w 0x4[sp],lp
ram:000af04a  ld.w 0x0[sp],r29
ram:000af04e  add 0x8,sp
ram:000af050  jmp [lp]
*/
