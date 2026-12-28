// eeprom_read_default @ ram:000692d6  (66 bytes)

/* Default value from the flash table */

bool eeprom_read_default(uint param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = (param_3 & 0xffff) + (param_1 & 0xffff);
  if (uVar1 < 0x3a3) {
    eeprom_get_defaults(param_1 & 0xffff,param_2,param_3 & 0xffff,0xff);
  }
  return uVar1 < 0x3a3;
}


/* ---- disassembly ----
ram:000692d6  add -0x4,sp
ram:000692d8  st.w lp,0x0[sp]
ram:000692dc  mov r6,r10
ram:000692de  zxh r10
ram:000692e0  mov r7,r13
ram:000692e2  mov r8,r11
ram:000692e4  zxh r11
ram:000692e6  mov 0x0,r12
ram:000692e8  mov r10,r17
ram:000692ea  mov r11,r16
ram:000692ec  mov r16,r15
ram:000692ee  add r17,r15
ram:000692f0  addi -0x3a2,r15,r0
ram:000692f4  bgt 0x0006930a
ram:000692f6  mov r10,r14
ram:000692f8  mov r14,r6
ram:000692fa  mov r13,r7
ram:000692fc  mov r11,r13
ram:000692fe  mov r13,r8
ram:00069300  movea 0xff,r0,r9
ram:00069304  jarl 0x00069bd2,lp
ram:00069308  mov 0x1,r12
ram:0006930a  LAB_ram_0006930a: mov r12,r11
ram:0006930c  zxb r11
ram:0006930e  mov r11,r10
ram:00069310  ld.w 0x0[sp],lp
ram:00069314  add 0x4,sp
ram:00069316  jmp [lp]
*/
