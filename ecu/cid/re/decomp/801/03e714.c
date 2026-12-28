// diag_read_eeprom @ ram:0003e714  (74 bytes)

/* Service 23: refreshes the DTC status block, then reads EEPROM */

void diag_read_eeprom(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  diag_build_dtc_status_block();
  eeprom_read(param_1,param_3,param_2);
  return;
}


/* ---- disassembly ----
ram:0003e714  add -0x10,sp
ram:0003e716  st.w lp,0xc[sp]
ram:0003e71a  st.w r27,0x8[sp]
ram:0003e71e  st.w r28,0x4[sp]
ram:0003e722  st.w r29,0x0[sp]
ram:0003e726  mov r6,r28
ram:0003e728  mov r7,r29
ram:0003e72a  zxh r29
ram:0003e72c  mov r8,r27
ram:0003e72e  jarl 0x000408e2,lp
ram:0003e732  andi 0xffff,r28,r17
ram:0003e736  mov r17,r16
ram:0003e738  zxh r16
ram:0003e73a  mov r16,r15
ram:0003e73c  mov r15,r6
ram:0003e73e  mov r27,r7
ram:0003e740  mov r29,r14
ram:0003e742  mov r14,r8
ram:0003e744  jarl 0x000694b0,lp
ram:0003e748  ld.w 0xc[sp],lp
ram:0003e74c  ld.w 0x0[sp],r29
ram:0003e750  ld.w 0x4[sp],r28
ram:0003e754  ld.w 0x8[sp],r27
ram:0003e758  addi 0x10,sp,sp
ram:0003e75c  jmp [lp]
*/
