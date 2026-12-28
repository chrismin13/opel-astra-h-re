// diag_read_eeprom @ ram:0003eeb6  (74 bytes)

/* Used by SID 23 */

void diag_read_eeprom(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  FUN_ram_00041020();
  eeprom_read(param_1,param_3,param_2);
  return;
}


/* ---- disassembly ----
ram:0003eeb6  add -0x10,sp
ram:0003eeb8  st.w lp,0xc[sp]
ram:0003eebc  st.w r27,0x8[sp]
ram:0003eec0  st.w r28,0x4[sp]
ram:0003eec4  st.w r29,0x0[sp]
ram:0003eec8  mov r6,r28
ram:0003eeca  mov r7,r29
ram:0003eecc  zxh r29
ram:0003eece  mov r8,r27
ram:0003eed0  jarl 0x00041020,lp
ram:0003eed4  andi 0xffff,r28,r17
ram:0003eed8  mov r17,r16
ram:0003eeda  zxh r16
ram:0003eedc  mov r16,r15
ram:0003eede  mov r15,r6
ram:0003eee0  mov r27,r7
ram:0003eee2  mov r29,r14
ram:0003eee4  mov r14,r8
ram:0003eee6  jarl 0x0006aab0,lp
ram:0003eeea  ld.w 0xc[sp],lp
ram:0003eeee  ld.w 0x0[sp],r29
ram:0003eef2  ld.w 0x4[sp],r28
ram:0003eef6  ld.w 0x8[sp],r27
ram:0003eefa  addi 0x10,sp,sp
ram:0003eefe  jmp [lp]
*/
