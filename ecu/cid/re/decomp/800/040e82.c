// diag2_read_eeprom @ ram:00040e82  (74 bytes)

/* Same as diag_read_eeprom */

void diag2_read_eeprom(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  diag_build_dtc_status_block();
  eeprom_read(param_1,param_3,param_2);
  return;
}


/* ---- disassembly ----
ram:00040e82  add -0x10,sp
ram:00040e84  st.w lp,0xc[sp]
ram:00040e88  st.w r27,0x8[sp]
ram:00040e8c  st.w r28,0x4[sp]
ram:00040e90  st.w r29,0x0[sp]
ram:00040e94  mov r6,r28
ram:00040e96  mov r7,r29
ram:00040e98  zxh r29
ram:00040e9a  mov r8,r27
ram:00040e9c  jarl 0x00040866,lp
ram:00040ea0  andi 0xffff,r28,r17
ram:00040ea4  mov r17,r16
ram:00040ea6  zxh r16
ram:00040ea8  mov r16,r15
ram:00040eaa  mov r15,r6
ram:00040eac  mov r27,r7
ram:00040eae  mov r29,r14
ram:00040eb0  mov r14,r8
ram:00040eb2  jarl 0x00069348,lp
ram:00040eb6  ld.w 0xc[sp],lp
ram:00040eba  ld.w 0x0[sp],r29
ram:00040ebe  ld.w 0x4[sp],r28
ram:00040ec2  ld.w 0x8[sp],r27
ram:00040ec6  addi 0x10,sp,sp
ram:00040eca  jmp [lp]
*/
