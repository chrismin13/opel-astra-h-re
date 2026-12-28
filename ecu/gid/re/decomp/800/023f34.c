// FUN_ram_00023f34 @ ram:00023f34  (128 bytes)

void FUN_ram_00023f34(char param_1)

{
  if (param_1 == '\x01') {
    if ((DAT_ram_0100355b == '\0') || (DAT_ram_0100355b == '\x03')) {
      DAT_ram_0100355b = '\x01';
    }
  }
  else if (param_1 == '\x02') {
    DAT_ram_0100355b = '\0';
  }
  else if (param_1 == '\x04') {
    if ((DAT_ram_0100355b == '\x01') || (DAT_ram_0100355b == '\x03')) {
      DAT_ram_0100355b = '\x02';
    }
  }
  else if ((param_1 == '\b') && (DAT_ram_0100355b == '\x02')) {
    DAT_ram_0100355b = '\x03';
  }
  return;
}


/* ---- disassembly ----
ram:00023f34  zxb r6
ram:00023f36  mov r6,r10
ram:00023f38  cmp 0x1,r10
ram:00023f3a  be 0x00023f54
ram:00023f3c  cmp 0x2,r10
ram:00023f3e  be 0x00023f4a
ram:00023f40  cmp 0x4,r10
ram:00023f42  be 0x00023f78
ram:00023f44  cmp 0x8,r10
ram:00023f46  be 0x00023f9c
ram:00023f48  br 0x00023fb2
ram:00023f4a  LAB_ram_00023f4a: movhi 0x100,r0,r1
ram:00023f4e  st.b r0,0x355b[r1]
ram:00023f52  br 0x00023fb2
ram:00023f54  LAB_ram_00023f54: movhi 0x100,r0,r17
ram:00023f58  ld.bu 0x355b[r17],r17
ram:00023f5c  cmp r0,r17
ram:00023f5e  be 0x00023f6c
ram:00023f60  movhi 0x100,r0,r16
ram:00023f64  ld.bu 0x355b[r16],r16
ram:00023f68  cmp 0x3,r16
ram:00023f6a  bne 0x00023fb2
ram:00023f6c  LAB_ram_00023f6c: mov 0x1,r15
ram:00023f6e  movhi 0x100,r0,r1
ram:00023f72  st.b r15,0x355b[r1]
ram:00023f76  br 0x00023fb2
ram:00023f78  LAB_ram_00023f78: movhi 0x100,r0,r14
ram:00023f7c  ld.bu 0x355b[r14],r14
ram:00023f80  cmp 0x1,r14
ram:00023f82  be 0x00023f90
ram:00023f84  movhi 0x100,r0,r13
ram:00023f88  ld.bu 0x355b[r13],r13
ram:00023f8c  cmp 0x3,r13
ram:00023f8e  bne 0x00023fb2
ram:00023f90  LAB_ram_00023f90: mov 0x2,r12
ram:00023f92  movhi 0x100,r0,r1
ram:00023f96  st.b r12,0x355b[r1]
ram:00023f9a  br 0x00023fb2
ram:00023f9c  LAB_ram_00023f9c: movhi 0x100,r0,r11
ram:00023fa0  ld.bu 0x355b[r11],r11
ram:00023fa4  cmp 0x2,r11
ram:00023fa6  bne 0x00023fb2
ram:00023fa8  mov 0x3,r10
ram:00023faa  movhi 0x100,r0,r1
ram:00023fae  st.b r10,0x355b[r1]
ram:00023fb2  LAB_ram_00023fb2: jmp [lp]
*/
