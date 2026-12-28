// comm_state_allows @ ram:00023d80  (88 bytes)

/* Whether normal messages may be sent (0x100355B) */

byte comm_state_allows(byte param_1)

{
  if (DAT_ram_01083d37 == 0) {
    param_1 = 0;
  }
  else if (DAT_ram_01083d37 != 1) {
    if (DAT_ram_01083d37 < 3) {
      param_1 = param_1 & 2;
    }
    else if (DAT_ram_01083d37 == 3) {
      param_1 = param_1 & 2;
    }
    else {
      param_1 = 0;
    }
  }
  return param_1;
}


/* ---- disassembly ----
ram:00023d80  zxb r6
ram:00023d82  movhi 0x108,r0,r10
ram:00023d86  ld.bu 0x3d37[r10],r10
ram:00023d8a  cmp 0x1,r10
ram:00023d8c  bc 0x00023d98
ram:00023d8e  be 0x00023d9c
ram:00023d90  cmp 0x3,r10
ram:00023d92  bc 0x00023dae
ram:00023d94  be 0x00023dc0
ram:00023d96  br 0x00023dd2
ram:00023d98  LAB_ram_00023d98: mov 0x0,r11
ram:00023d9a  br 0x00023dd4
ram:00023d9c  LAB_ram_00023d9c: mov r6,r17
ram:00023d9e  andi 0xff,r17,r16
ram:00023da2  mov r16,r15
ram:00023da4  zxb r15
ram:00023da6  mov r15,r14
ram:00023da8  mov r14,r11
ram:00023daa  zxb r11
ram:00023dac  br 0x00023dd4
ram:00023dae  LAB_ram_00023dae: mov r6,r13
ram:00023db0  andi 0x2,r13,r12
ram:00023db4  mov r12,r11
ram:00023db6  zxb r11
ram:00023db8  mov r11,r10
ram:00023dba  mov r10,r11
ram:00023dbc  zxb r11
ram:00023dbe  br 0x00023dd4
ram:00023dc0  LAB_ram_00023dc0: mov r6,r17
ram:00023dc2  andi 0x2,r17,r16
ram:00023dc6  mov r16,r15
ram:00023dc8  zxb r15
ram:00023dca  mov r15,r14
ram:00023dcc  mov r14,r11
ram:00023dce  zxb r11
ram:00023dd0  br 0x00023dd4
ram:00023dd2  LAB_ram_00023dd2: mov 0x0,r11
ram:00023dd4  LAB_ram_00023dd4: mov r11,r10
ram:00023dd6  jmp [lp]
*/
