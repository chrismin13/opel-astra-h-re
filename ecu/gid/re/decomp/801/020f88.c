// FUN_ram_00020f88 @ ram:00020f88  (94 bytes)

void FUN_ram_00020f88(char param_1)

{
  if (DAT_ram_010034ac == 3) {
    if (param_1 == '\x04') {
      DAT_ram_010034ac = 0xd;
      DAT_ram_010034b0 = 2;
      DAT_ram_010034a8 = 2;
    }
  }
  else if ((DAT_ram_010034ac == 4) && (param_1 == '\x06')) {
    DAT_ram_010034ac = 0xd;
    DAT_ram_010034b0 = 2;
    DAT_ram_010034a8 = 2;
  }
  return;
}


/* ---- disassembly ----
ram:00020f88  zxb r6
ram:00020f8a  movhi 0x100,r0,r10
ram:00020f8e  ld.w 0x34ac[r10],r10
ram:00020f92  cmp 0x3,r10
ram:00020f94  be 0x00020fc0
ram:00020f96  cmp 0x4,r10
ram:00020f98  bne 0x00020fe4
ram:00020f9a  mov r6,r17
ram:00020f9c  cmp 0x6,r17
ram:00020f9e  bne 0x00020fe4
ram:00020fa0  mov 0xd,r16
ram:00020fa2  movhi 0x100,r0,r1
ram:00020fa6  st.w r16,0x34ac[r1]
ram:00020faa  mov 0x2,r15
ram:00020fac  movhi 0x100,r0,r1
ram:00020fb0  st.w r15,0x34b0[r1]
ram:00020fb4  mov 0x2,r14
ram:00020fb6  movhi 0x100,r0,r1
ram:00020fba  st.w r14,0x34a8[r1]
ram:00020fbe  br 0x00020fe4
ram:00020fc0  LAB_ram_00020fc0: mov r6,r13
ram:00020fc2  cmp 0x4,r13
ram:00020fc4  bne 0x00020fe4
ram:00020fc6  mov 0xd,r12
ram:00020fc8  movhi 0x100,r0,r1
ram:00020fcc  st.w r12,0x34ac[r1]
ram:00020fd0  mov 0x2,r11
ram:00020fd2  movhi 0x100,r0,r1
ram:00020fd6  st.w r11,0x34b0[r1]
ram:00020fda  mov 0x2,r10
ram:00020fdc  movhi 0x100,r0,r1
ram:00020fe0  st.w r10,0x34a8[r1]
ram:00020fe4  LAB_ram_00020fe4: jmp [lp]
*/
