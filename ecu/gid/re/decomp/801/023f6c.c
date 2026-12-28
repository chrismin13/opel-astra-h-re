// FUN_ram_00023f6c @ ram:00023f6c  (128 bytes)

void FUN_ram_00023f6c(char param_1)

{
  if (param_1 == '\x01') {
    if ((DAT_ram_0100355f == '\0') || (DAT_ram_0100355f == '\x03')) {
      DAT_ram_0100355f = '\x01';
    }
  }
  else if (param_1 == '\x02') {
    DAT_ram_0100355f = '\0';
  }
  else if (param_1 == '\x04') {
    if ((DAT_ram_0100355f == '\x01') || (DAT_ram_0100355f == '\x03')) {
      DAT_ram_0100355f = '\x02';
    }
  }
  else if ((param_1 == '\b') && (DAT_ram_0100355f == '\x02')) {
    DAT_ram_0100355f = '\x03';
  }
  return;
}


/* ---- disassembly ----
ram:00023f6c  zxb r6
ram:00023f6e  mov r6,r10
ram:00023f70  cmp 0x1,r10
ram:00023f72  be 0x00023f8c
ram:00023f74  cmp 0x2,r10
ram:00023f76  be 0x00023f82
ram:00023f78  cmp 0x4,r10
ram:00023f7a  be 0x00023fb0
ram:00023f7c  cmp 0x8,r10
ram:00023f7e  be 0x00023fd4
ram:00023f80  br 0x00023fea
ram:00023f82  LAB_ram_00023f82: movhi 0x100,r0,r1
ram:00023f86  st.b r0,0x355f[r1]
ram:00023f8a  br 0x00023fea
ram:00023f8c  LAB_ram_00023f8c: movhi 0x100,r0,r17
ram:00023f90  ld.bu 0x355f[r17],r17
ram:00023f94  cmp r0,r17
ram:00023f96  be 0x00023fa4
ram:00023f98  movhi 0x100,r0,r16
ram:00023f9c  ld.bu 0x355f[r16],r16
ram:00023fa0  cmp 0x3,r16
ram:00023fa2  bne 0x00023fea
ram:00023fa4  LAB_ram_00023fa4: mov 0x1,r15
ram:00023fa6  movhi 0x100,r0,r1
ram:00023faa  st.b r15,0x355f[r1]
ram:00023fae  br 0x00023fea
ram:00023fb0  LAB_ram_00023fb0: movhi 0x100,r0,r14
ram:00023fb4  ld.bu 0x355f[r14],r14
ram:00023fb8  cmp 0x1,r14
ram:00023fba  be 0x00023fc8
ram:00023fbc  movhi 0x100,r0,r13
ram:00023fc0  ld.bu 0x355f[r13],r13
ram:00023fc4  cmp 0x3,r13
ram:00023fc6  bne 0x00023fea
ram:00023fc8  LAB_ram_00023fc8: mov 0x2,r12
ram:00023fca  movhi 0x100,r0,r1
ram:00023fce  st.b r12,0x355f[r1]
ram:00023fd2  br 0x00023fea
ram:00023fd4  LAB_ram_00023fd4: movhi 0x100,r0,r11
ram:00023fd8  ld.bu 0x355f[r11],r11
ram:00023fdc  cmp 0x2,r11
ram:00023fde  bne 0x00023fea
ram:00023fe0  mov 0x3,r10
ram:00023fe2  movhi 0x100,r0,r1
ram:00023fe6  st.b r10,0x355f[r1]
ram:00023fea  LAB_ram_00023fea: jmp [lp]
*/
