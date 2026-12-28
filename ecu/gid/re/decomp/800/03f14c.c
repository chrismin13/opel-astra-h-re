// diag_read_eeprom @ ram:0003f14c  (74 bytes)

/* Used by SID 23 */

void diag_read_eeprom(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  FUN_ram_00041264();
  eeprom_read(param_1,param_3,param_2);
  return;
}


/* ---- disassembly ----
ram:0003f14c  add -0x10,sp
ram:0003f14e  st.w lp,0xc[sp]
ram:0003f152  st.w r27,0x8[sp]
ram:0003f156  st.w r28,0x4[sp]
ram:0003f15a  st.w r29,0x0[sp]
ram:0003f15e  mov r6,r28
ram:0003f160  mov r7,r29
ram:0003f162  zxh r29
ram:0003f164  mov r8,r27
ram:0003f166  jarl 0x00041264,lp
ram:0003f16a  andi 0xffff,r28,r17
ram:0003f16e  mov r17,r16
ram:0003f170  zxh r16
ram:0003f172  mov r16,r15
ram:0003f174  mov r15,r6
ram:0003f176  mov r27,r7
ram:0003f178  mov r29,r14
ram:0003f17a  mov r14,r8
ram:0003f17c  jarl 0x0006aa30,lp
ram:0003f180  ld.w 0xc[sp],lp
ram:0003f184  ld.w 0x0[sp],r29
ram:0003f188  ld.w 0x4[sp],r28
ram:0003f18c  ld.w 0x8[sp],r27
ram:0003f190  addi 0x10,sp,sp
ram:0003f194  jmp [lp]
*/
