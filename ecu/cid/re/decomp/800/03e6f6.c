// diag_read_eeprom @ ram:0003e6f6  (74 bytes)

/* Service 23: refreshes the DTC status block, then reads EEPROM */

void diag_read_eeprom(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  diag_build_dtc_status_block();
  eeprom_read(param_1,param_3,param_2);
  return;
}


/* ---- disassembly ----
ram:0003e6f6  add -0x10,sp
ram:0003e6f8  st.w lp,0xc[sp]
ram:0003e6fc  st.w r27,0x8[sp]
ram:0003e700  st.w r28,0x4[sp]
ram:0003e704  st.w r29,0x0[sp]
ram:0003e708  mov r6,r28
ram:0003e70a  mov r7,r29
ram:0003e70c  zxh r29
ram:0003e70e  mov r8,r27
ram:0003e710  jarl 0x00040866,lp
ram:0003e714  andi 0xffff,r28,r17
ram:0003e718  mov r17,r16
ram:0003e71a  zxh r16
ram:0003e71c  mov r16,r15
ram:0003e71e  mov r15,r6
ram:0003e720  mov r27,r7
ram:0003e722  mov r29,r14
ram:0003e724  mov r14,r8
ram:0003e726  jarl 0x00069348,lp
ram:0003e72a  ld.w 0xc[sp],lp
ram:0003e72e  ld.w 0x0[sp],r29
ram:0003e732  ld.w 0x4[sp],r28
ram:0003e736  ld.w 0x8[sp],r27
ram:0003e73a  addi 0x10,sp,sp
ram:0003e73e  jmp [lp]
*/
