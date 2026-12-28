// comm_state_event @ ram:00023dd8  (128 bytes)

/* State 0x100355B: 0 off, 1 active, 2 normal messages switched off by diagnosis, 3 ending */

void comm_state_event(char param_1)

{
  if (param_1 == '\x01') {
    if ((DAT_ram_01083d37 == '\0') || (DAT_ram_01083d37 == '\x03')) {
      DAT_ram_01083d37 = '\x01';
    }
  }
  else if (param_1 == '\x02') {
    DAT_ram_01083d37 = '\0';
  }
  else if (param_1 == '\x04') {
    if ((DAT_ram_01083d37 == '\x01') || (DAT_ram_01083d37 == '\x03')) {
      DAT_ram_01083d37 = '\x02';
    }
  }
  else if ((param_1 == '\b') && (DAT_ram_01083d37 == '\x02')) {
    DAT_ram_01083d37 = '\x03';
  }
  return;
}


/* ---- disassembly ----
ram:00023dd8  zxb r6
ram:00023dda  mov r6,r10
ram:00023ddc  cmp 0x1,r10
ram:00023dde  be 0x00023df8
ram:00023de0  cmp 0x2,r10
ram:00023de2  be 0x00023dee
ram:00023de4  cmp 0x4,r10
ram:00023de6  be 0x00023e1c
ram:00023de8  cmp 0x8,r10
ram:00023dea  be 0x00023e40
ram:00023dec  br 0x00023e56
ram:00023dee  LAB_ram_00023dee: movhi 0x108,r0,r1
ram:00023df2  st.b r0,0x3d37[r1]
ram:00023df6  br 0x00023e56
ram:00023df8  LAB_ram_00023df8: movhi 0x108,r0,r17
ram:00023dfc  ld.bu 0x3d37[r17],r17
ram:00023e00  cmp r0,r17
ram:00023e02  be 0x00023e10
ram:00023e04  movhi 0x108,r0,r16
ram:00023e08  ld.bu 0x3d37[r16],r16
ram:00023e0c  cmp 0x3,r16
ram:00023e0e  bne 0x00023e56
ram:00023e10  LAB_ram_00023e10: mov 0x1,r15
ram:00023e12  movhi 0x108,r0,r1
ram:00023e16  st.b r15,0x3d37[r1]
ram:00023e1a  br 0x00023e56
ram:00023e1c  LAB_ram_00023e1c: movhi 0x108,r0,r14
ram:00023e20  ld.bu 0x3d37[r14],r14
ram:00023e24  cmp 0x1,r14
ram:00023e26  be 0x00023e34
ram:00023e28  movhi 0x108,r0,r13
ram:00023e2c  ld.bu 0x3d37[r13],r13
ram:00023e30  cmp 0x3,r13
ram:00023e32  bne 0x00023e56
ram:00023e34  LAB_ram_00023e34: mov 0x2,r12
ram:00023e36  movhi 0x108,r0,r1
ram:00023e3a  st.b r12,0x3d37[r1]
ram:00023e3e  br 0x00023e56
ram:00023e40  LAB_ram_00023e40: movhi 0x108,r0,r11
ram:00023e44  ld.bu 0x3d37[r11],r11
ram:00023e48  cmp 0x2,r11
ram:00023e4a  bne 0x00023e56
ram:00023e4c  mov 0x3,r10
ram:00023e4e  movhi 0x108,r0,r1
ram:00023e52  st.b r10,0x3d37[r1]
ram:00023e56  LAB_ram_00023e56: jmp [lp]
*/
