// can_log_busoff @ ram:00023e76  (90 bytes)

/* Bus-off started */

void can_log_busoff(int param_1)

{
  undefined1 auStack_18 [12];
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  if (param_1 == 0) {
    log_printf_to(DAT_ram_010d4904,4,"MS_CAN BusOff");
  }
  else {
    uStack_c = 4;
    uStack_8 = 0;
    cs_call_subscribers(0xce,auStack_18,0x14);
    log_printf_to(DAT_ram_010d4904,4,"LS_CAN BusOff");
  }
  return;
}


/* ---- disassembly ----
ram:00023e76  addi -0x18,sp,sp
ram:00023e7a  st.w lp,0x14[sp]
ram:00023e7e  cmp r0,r6
ram:00023e80  bne 0x00023e98
ram:00023e82  movhi 0x10d,r0,r6
ram:00023e86  ld.w 0x4904[r6],r6
ram:00023e8a  mov 0x4,r7
ram:00023e8c  mov 0xbd6f4,r8
ram:00023e92  jarl 0x0002e4d6,lp
ram:00023e96  br 0x00023ec6
ram:00023e98  LAB_ram_00023e98: mov 0x4,r17
ram:00023e9a  st.w r17,0xc[sp]
ram:00023e9e  st.b r0,0x10[sp]
ram:00023ea2  movea 0x0,sp,r7
ram:00023ea6  movea 0xce,r0,r6
ram:00023eaa  movea 0x14,r0,r8
ram:00023eae  jarl 0x00039aae,lp
ram:00023eb2  movhi 0x10d,r0,r6
ram:00023eb6  ld.w 0x4904[r6],r6
ram:00023eba  mov 0x4,r7
ram:00023ebc  mov 0xbd704,r8
ram:00023ec2  jarl 0x0002e4d6,lp
ram:00023ec6  LAB_ram_00023ec6: ld.w 0x14[sp],lp
ram:00023eca  addi 0x18,sp,sp
ram:00023ece  jmp [lp]
*/
