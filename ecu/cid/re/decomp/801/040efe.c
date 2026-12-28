// diag2_read_eeprom @ ram:00040efe  (74 bytes)

/* Same as diag_read_eeprom */

void diag2_read_eeprom(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  diag_build_dtc_status_block();
  eeprom_read(param_1,param_3,param_2);
  return;
}


/* ---- disassembly ----
ram:00040efe  add -0x10,sp
ram:00040f00  st.w lp,0xc[sp]
ram:00040f04  st.w r27,0x8[sp]
ram:00040f08  st.w r28,0x4[sp]
ram:00040f0c  st.w r29,0x0[sp]
ram:00040f10  mov r6,r28
ram:00040f12  mov r7,r29
ram:00040f14  zxh r29
ram:00040f16  mov r8,r27
ram:00040f18  jarl 0x000408e2,lp
ram:00040f1c  andi 0xffff,r28,r17
ram:00040f20  mov r17,r16
ram:00040f22  zxh r16
ram:00040f24  mov r16,r15
ram:00040f26  mov r15,r6
ram:00040f28  mov r27,r7
ram:00040f2a  mov r29,r14
ram:00040f2c  mov r14,r8
ram:00040f2e  jarl 0x000694b0,lp
ram:00040f32  ld.w 0xc[sp],lp
ram:00040f36  ld.w 0x0[sp],r29
ram:00040f3a  ld.w 0x4[sp],r28
ram:00040f3e  ld.w 0x8[sp],r27
ram:00040f42  addi 0x10,sp,sp
ram:00040f46  jmp [lp]
*/
