// FUN_ram_000ab15a @ ram:000ab15a  (210 bytes)

void FUN_ram_000ab15a(void)

{
  int iVar1;
  
  iVar1 = DAT_ram_010027e8 + 1;
  if (59999 < DAT_ram_010027e8 + 1) {
    iVar1 = DAT_ram_010027e8 + -59999;
    if (0x3b < DAT_ram_010027f1) {
      DAT_ram_010027f1 = 0;
    }
    if (0x17 < DAT_ram_010027f0) {
      DAT_ram_010027f0 = 0;
    }
    DAT_ram_010027f1 = DAT_ram_010027f1 + 1;
    if (0x3b < DAT_ram_010027f1) {
      DAT_ram_010027f1 = 0;
      DAT_ram_010027f0 = DAT_ram_010027f0 + 1;
      if (0x17 < DAT_ram_010027f0) {
        DAT_ram_010027f0 = 0;
        DAT_ram_010027ec = DAT_ram_010027ec + 1;
        iVar1 = iVar1 + *DAT_ram_01045504;
      }
    }
  }
  DAT_ram_010027e8 = iVar1;
  return;
}


/* ---- disassembly ----
ram:000ab15a  mov 0x10027e8,r10
ram:000ab160  ld.w 0x0[r10],r17
ram:000ab164  add 0x1,r17
ram:000ab166  st.w r17,0x0[r10]
ram:000ab16a  ori 0xea60,r0,r16
ram:000ab16e  movhi 0x100,r0,r15
ram:000ab172  ld.w 0x27e8[r15],r15
ram:000ab176  cmp r16,r15
ram:000ab178  blt 0x000ab22a
ram:000ab17a  mov 0x10027e8,r10
ram:000ab180  ld.w 0x0[r10],r14
ram:000ab184  ori 0xea60,r0,r13
ram:000ab188  sub r13,r14
ram:000ab18a  st.w r14,0x0[r10]
ram:000ab18e  movhi 0x100,r0,r12
ram:000ab192  ld.bu 0x27f1[r12],r12
ram:000ab196  addi -0x3c,r12,r0
ram:000ab19a  bnc 0x000ab1a4
ram:000ab19c  movhi 0x100,r0,r1
ram:000ab1a0  st.b r0,0x27f1[r1]
ram:000ab1a4  LAB_ram_000ab1a4: movhi 0x100,r0,r11
ram:000ab1a8  ld.bu 0x27f0[r11],r11
ram:000ab1ac  addi -0x18,r11,r0
ram:000ab1b0  bnc 0x000ab1ba
ram:000ab1b2  movhi 0x100,r0,r1
ram:000ab1b6  st.b r0,0x27f0[r1]
ram:000ab1ba  LAB_ram_000ab1ba: mov 0x10027f1,r11
ram:000ab1c0  ld.bu 0x0[r11],r10
ram:000ab1c4  add 0x1,r10
ram:000ab1c6  zxb r10
ram:000ab1c8  st.b r10,0x0[r11]
ram:000ab1cc  addi -0x3c,r10,r0
ram:000ab1d0  bnc 0x000ab22a
ram:000ab1d2  movhi 0x100,r0,r1
ram:000ab1d6  st.b r0,0x27f1[r1]
ram:000ab1da  mov 0x10027f0,r11
ram:000ab1e0  ld.bu 0x0[r11],r10
ram:000ab1e4  add 0x1,r10
ram:000ab1e6  zxb r10
ram:000ab1e8  st.b r10,0x0[r11]
ram:000ab1ec  mov r10,r17
ram:000ab1ee  addi -0x18,r17,r0
ram:000ab1f2  bnc 0x000ab22a
ram:000ab1f4  movhi 0x100,r0,r1
ram:000ab1f8  st.b r0,0x27f0[r1]
ram:000ab1fc  movhi 0x104,r0,r16
ram:000ab200  ld.w 0x5504[r16],r16
ram:000ab204  ld.h 0x0[r16],r15
ram:000ab208  mov 0x10027e8,r10
ram:000ab20e  ld.w 0x0[r10],r14
ram:000ab212  add r15,r14
ram:000ab214  st.w r14,0x0[r10]
ram:000ab218  mov 0x10027ec,r10
ram:000ab21e  mov r10,r13
ram:000ab220  ld.w 0x0[r13],r12
ram:000ab224  add 0x1,r12
ram:000ab226  st.w r12,0x0[r13]
ram:000ab22a  LAB_ram_000ab22a: jmp [lp]
*/
