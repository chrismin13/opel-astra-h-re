// eeprom_read_default @ ram:0006a8d6  (66 bytes)

/* Default value from the flash table */

bool eeprom_read_default(uint param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = (param_3 & 0xffff) + (param_1 & 0xffff);
  if (uVar1 < 0x3a3) {
    FUN_ram_0006b1d2(param_1 & 0xffff,param_2,param_3 & 0xffff,0xff);
  }
  return uVar1 < 0x3a3;
}


/* ---- disassembly ----
ram:0006a8d6  add -0x4,sp
ram:0006a8d8  st.w lp,0x0[sp]
ram:0006a8dc  mov r6,r10
ram:0006a8de  zxh r10
ram:0006a8e0  mov r7,r13
ram:0006a8e2  mov r8,r11
ram:0006a8e4  zxh r11
ram:0006a8e6  mov 0x0,r12
ram:0006a8e8  mov r10,r17
ram:0006a8ea  mov r11,r16
ram:0006a8ec  mov r16,r15
ram:0006a8ee  add r17,r15
ram:0006a8f0  addi -0x3a2,r15,r0
ram:0006a8f4  bgt 0x0006a90a
ram:0006a8f6  mov r10,r14
ram:0006a8f8  mov r14,r6
ram:0006a8fa  mov r13,r7
ram:0006a8fc  mov r11,r13
ram:0006a8fe  mov r13,r8
ram:0006a900  movea 0xff,r0,r9
ram:0006a904  jarl 0x0006b1d2,lp
ram:0006a908  mov 0x1,r12
ram:0006a90a  LAB_ram_0006a90a: mov r12,r11
ram:0006a90c  zxb r11
ram:0006a90e  mov r11,r10
ram:0006a910  ld.w 0x0[sp],lp
ram:0006a914  add 0x4,sp
ram:0006a916  jmp [lp]
*/
