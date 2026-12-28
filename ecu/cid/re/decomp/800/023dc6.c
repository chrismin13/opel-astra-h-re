// comm_state_event @ ram:00023dc6  (128 bytes)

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
ram:00023dc6  zxb r6
ram:00023dc8  mov r6,r10
ram:00023dca  cmp 0x1,r10
ram:00023dcc  be 0x00023de6
ram:00023dce  cmp 0x2,r10
ram:00023dd0  be 0x00023ddc
ram:00023dd2  cmp 0x4,r10
ram:00023dd4  be 0x00023e0a
ram:00023dd6  cmp 0x8,r10
ram:00023dd8  be 0x00023e2e
ram:00023dda  br 0x00023e44
ram:00023ddc  LAB_ram_00023ddc: movhi 0x108,r0,r1
ram:00023de0  st.b r0,0x3d37[r1]
ram:00023de4  br 0x00023e44
ram:00023de6  LAB_ram_00023de6: movhi 0x108,r0,r17
ram:00023dea  ld.bu 0x3d37[r17],r17
ram:00023dee  cmp r0,r17
ram:00023df0  be 0x00023dfe
ram:00023df2  movhi 0x108,r0,r16
ram:00023df6  ld.bu 0x3d37[r16],r16
ram:00023dfa  cmp 0x3,r16
ram:00023dfc  bne 0x00023e44
ram:00023dfe  LAB_ram_00023dfe: mov 0x1,r15
ram:00023e00  movhi 0x108,r0,r1
ram:00023e04  st.b r15,0x3d37[r1]
ram:00023e08  br 0x00023e44
ram:00023e0a  LAB_ram_00023e0a: movhi 0x108,r0,r14
ram:00023e0e  ld.bu 0x3d37[r14],r14
ram:00023e12  cmp 0x1,r14
ram:00023e14  be 0x00023e22
ram:00023e16  movhi 0x108,r0,r13
ram:00023e1a  ld.bu 0x3d37[r13],r13
ram:00023e1e  cmp 0x3,r13
ram:00023e20  bne 0x00023e44
ram:00023e22  LAB_ram_00023e22: mov 0x2,r12
ram:00023e24  movhi 0x108,r0,r1
ram:00023e28  st.b r12,0x3d37[r1]
ram:00023e2c  br 0x00023e44
ram:00023e2e  LAB_ram_00023e2e: movhi 0x108,r0,r11
ram:00023e32  ld.bu 0x3d37[r11],r11
ram:00023e36  cmp 0x2,r11
ram:00023e38  bne 0x00023e44
ram:00023e3a  mov 0x3,r10
ram:00023e3c  movhi 0x108,r0,r1
ram:00023e40  st.b r10,0x3d37[r1]
ram:00023e44  LAB_ram_00023e44: jmp [lp]
*/
