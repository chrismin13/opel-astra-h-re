// FUN_ram_000b551a @ ram:000b551a  (178 bytes)

void FUN_ram_000b551a(int param_1)

{
  if (param_1 == 0) {
    cs_post_message(0xf5,0,0);
    FUN_ram_0002ea64(DAT_ram_01000010,8);
    log_printf("TheftProtection: MSG_TP_MODE_NORMAL");
  }
  else if (param_1 == 1) {
    cs_post_message(0xf6,0,0);
    FUN_ram_0002ea64(DAT_ram_01000010,8);
    log_printf("TheftProtection: MSG_TP_MODE_SAFE");
  }
  else if (param_1 == 2) {
    cs_post_message(0xf7,0,0);
    FUN_ram_0002ea64(DAT_ram_01000010,8);
    log_printf("TheftProtection: MSG_TP_MODE_DISTURB");
  }
  else {
    FUN_ram_0002ea64(DAT_ram_01000010,1);
    log_printf("TheftProtection: Unknown message id 0x%x",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000b551a  add -0x8,sp
ram:000b551c  st.w lp,0x4[sp]
ram:000b5520  st.w r29,0x0[sp]
ram:000b5524  mov r6,r29
ram:000b5526  mov r29,r10
ram:000b5528  cmp 0x1,r10
ram:000b552a  bc 0x000b5534
ram:000b552c  be 0x000b555a
ram:000b552e  cmp 0x2,r10
ram:000b5530  be 0x000b5580
ram:000b5532  br 0x000b55a6
ram:000b5534  LAB_ram_000b5534: movea 0xf5,r0,r6
ram:000b5538  mov 0x0,r7
ram:000b553a  mov 0x0,r8
ram:000b553c  jarl 0x0003a250,lp
ram:000b5540  movhi 0x100,r0,r6
ram:000b5544  ld.w 0x10[r6],r6
ram:000b5548  mov 0x8,r7
ram:000b554a  jarl 0x0002ea64,lp
ram:000b554e  mov 0xf22bc,r6
ram:000b5554  jarl 0x0002eac0,lp
ram:000b5558  br 0x000b55c0
ram:000b555a  LAB_ram_000b555a: movea 0xf6,r0,r6
ram:000b555e  mov 0x0,r7
ram:000b5560  mov 0x0,r8
ram:000b5562  jarl 0x0003a250,lp
ram:000b5566  movhi 0x100,r0,r6
ram:000b556a  ld.w 0x10[r6],r6
ram:000b556e  mov 0x8,r7
ram:000b5570  jarl 0x0002ea64,lp
ram:000b5574  mov 0xf22e0,r6
ram:000b557a  jarl 0x0002eac0,lp
ram:000b557e  br 0x000b55c0
ram:000b5580  LAB_ram_000b5580: movea 0xf7,r0,r6
ram:000b5584  mov 0x0,r7
ram:000b5586  mov 0x0,r8
ram:000b5588  jarl 0x0003a250,lp
ram:000b558c  movhi 0x100,r0,r6
ram:000b5590  ld.w 0x10[r6],r6
ram:000b5594  mov 0x8,r7
ram:000b5596  jarl 0x0002ea64,lp
ram:000b559a  mov 0xf2304,r6
ram:000b55a0  jarl 0x0002eac0,lp
ram:000b55a4  br 0x000b55c0
ram:000b55a6  LAB_ram_000b55a6: movhi 0x100,r0,r6
ram:000b55aa  ld.w 0x10[r6],r6
ram:000b55ae  mov 0x1,r7
ram:000b55b0  jarl 0x0002ea64,lp
ram:000b55b4  mov r29,r7
ram:000b55b6  mov 0xf232c,r6
ram:000b55bc  jarl 0x0002eac0,lp
ram:000b55c0  LAB_ram_000b55c0: ld.w 0x4[sp],lp
ram:000b55c4  ld.w 0x0[sp],r29
ram:000b55c8  add 0x8,sp
ram:000b55ca  jmp [lp]
*/
