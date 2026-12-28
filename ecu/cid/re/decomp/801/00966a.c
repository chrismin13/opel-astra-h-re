// os_start @ ram:0000966a  (138 bytes)

/* Picks the first task and switches to it; never returns */

void os_start(void)

{
  DAT_ram_010d48cc = os_first_set(DAT_ram_0108328c);
  DAT_ram_01083288 = 1 << (DAT_ram_010d48cc & 0x1f);
  DAT_ram_010d48d0 = &DAT_ram_010d478c + DAT_ram_010d48cc * 4;
  (&DAT_ram_010d479a)[DAT_ram_010d48cc * 0x10] = 2;
  DAT_ram_01083294 = 0;
  DAT_ram_01083295 = 1;
  kernel_enable_interrupts(*DAT_ram_010d48d0);
  return;
}


/* ---- disassembly ----
ram:0000966a  add -0x4,sp
ram:0000966c  st.w lp,0x0[sp]
ram:00009670  movhi 0x108,r0,r6
ram:00009674  ld.w 0x328c[r6],r6
ram:00009678  jarl 0x00008a76,lp
ram:0000967c  movhi 0x10d,r0,r1
ram:00009680  st.w r10,0x48cc[r1]
ram:00009684  mov 0x1,r16
ram:00009686  movhi 0x10d,r0,r15
ram:0000968a  ld.w 0x48cc[r15],r15
ram:0000968e  mov r16,r17
ram:00009690  shl r15,r17
ram:00009694  movhi 0x108,r0,r1
ram:00009698  st.w r17,0x3288[r1]
ram:0000969c  movhi 0x10d,r0,r14
ram:000096a0  ld.w 0x48cc[r14],r14
ram:000096a4  mov r14,r13
ram:000096a6  shl 0x4,r13
ram:000096a8  mov r13,r14
ram:000096aa  mov 0x10d478c,r11
ram:000096b0  mov r14,r12
ram:000096b2  add r11,r12
ram:000096b4  movhi 0x10d,r0,r1
ram:000096b8  st.w r12,0x48d0[r1]
ram:000096bc  movhi 0x10d,r0,r10
ram:000096c0  ld.w 0x48d0[r10],r10
ram:000096c4  mov 0x2,r17
ram:000096c6  st.b r17,0xe[r10]
ram:000096ca  movhi 0x108,r0,r1
ram:000096ce  st.b r0,0x3294[r1]
ram:000096d2  mov 0x1,r16
ram:000096d4  movhi 0x108,r0,r1
ram:000096d8  st.b r16,0x3295[r1]
ram:000096dc  movhi 0x10d,r0,r15
ram:000096e0  ld.w 0x48d0[r15],r15
ram:000096e4  ld.w 0x0[r15],r6
ram:000096e8  jarl 0x000ab364,lp
ram:000096ec  ld.w 0x0[sp],lp
ram:000096f0  add 0x4,sp
ram:000096f2  jmp [lp]
*/
