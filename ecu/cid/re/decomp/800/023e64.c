// can_log_busoff @ ram:00023e64  (90 bytes)

/* Bus-off started */

void can_log_busoff(int param_1)

{
  undefined1 auStack_18 [12];
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  if (param_1 == 0) {
    log_printf_to(DAT_ram_010d3fdc,4,"MS_CAN BusOff");
  }
  else {
    uStack_c = 4;
    uStack_8 = 0;
    cs_call_subscribers(0xce,auStack_18,0x14);
    log_printf_to(DAT_ram_010d3fdc,4,"LS_CAN BusOff");
  }
  return;
}


/* ---- disassembly ----
ram:00023e64  addi -0x18,sp,sp
ram:00023e68  st.w lp,0x14[sp]
ram:00023e6c  cmp r0,r6
ram:00023e6e  bne 0x00023e86
ram:00023e70  movhi 0x10d,r0,r6
ram:00023e74  ld.w 0x3fdc[r6],r6
ram:00023e78  mov 0x4,r7
ram:00023e7a  mov 0xbc828,r8
ram:00023e80  jarl 0x0002e4c4,lp
ram:00023e84  br 0x00023eb4
ram:00023e86  LAB_ram_00023e86: mov 0x4,r17
ram:00023e88  st.w r17,0xc[sp]
ram:00023e8c  st.b r0,0x10[sp]
ram:00023e90  movea 0x0,sp,r7
ram:00023e94  movea 0xce,r0,r6
ram:00023e98  movea 0x14,r0,r8
ram:00023e9c  jarl 0x00039a90,lp
ram:00023ea0  movhi 0x10d,r0,r6
ram:00023ea4  ld.w 0x3fdc[r6],r6
ram:00023ea8  mov 0x4,r7
ram:00023eaa  mov 0xbc838,r8
ram:00023eb0  jarl 0x0002e4c4,lp
ram:00023eb4  LAB_ram_00023eb4: ld.w 0x14[sp],lp
ram:00023eb8  addi 0x18,sp,sp
ram:00023ebc  jmp [lp]
*/
