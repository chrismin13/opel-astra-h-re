// diag_timers @ ram:0001e086  (170 bytes)

/* Every 10 ms: the four other diagnosis timers */

void diag_timers(void)

{
  if ((DAT_ram_0108394c != -1) && (DAT_ram_0108394c != 0)) {
    DAT_ram_0108394c = DAT_ram_0108394c + -1;
  }
  if ((DAT_ram_01083950 != -1) && (DAT_ram_01083950 != 0)) {
    DAT_ram_01083950 = DAT_ram_01083950 + -1;
  }
  if ((DAT_ram_01083952 != -1) && (DAT_ram_01083952 != 0)) {
    DAT_ram_01083952 = DAT_ram_01083952 + -1;
  }
  if ((DAT_ram_01083954 != -1) && (DAT_ram_01083954 != 0)) {
    DAT_ram_01083954 = DAT_ram_01083954 + -1;
  }
  return;
}


/* ---- disassembly ----
ram:0001e086  movhi 0x108,r0,r17
ram:0001e08a  ld.hu 0x394c[r17],r17
ram:0001e08e  xori 0xffff,r17,r0
ram:0001e092  be 0x0001e0b0
ram:0001e094  movhi 0x108,r0,r16
ram:0001e098  ld.hu 0x394c[r16],r16
ram:0001e09c  cmp r0,r16
ram:0001e09e  be 0x0001e0b0
ram:0001e0a0  mov 0x108394c,r10
ram:0001e0a6  ld.hu 0x0[r10],r15
ram:0001e0aa  add -0x1,r15
ram:0001e0ac  st.h r15,0x0[r10]
ram:0001e0b0  LAB_ram_0001e0b0: movhi 0x108,r0,r14
ram:0001e0b4  ld.hu 0x3950[r14],r14
ram:0001e0b8  xori 0xffff,r14,r0
ram:0001e0bc  be 0x0001e0da
ram:0001e0be  movhi 0x108,r0,r13
ram:0001e0c2  ld.hu 0x3950[r13],r13
ram:0001e0c6  cmp r0,r13
ram:0001e0c8  be 0x0001e0da
ram:0001e0ca  mov 0x1083950,r10
ram:0001e0d0  ld.hu 0x0[r10],r12
ram:0001e0d4  add -0x1,r12
ram:0001e0d6  st.h r12,0x0[r10]
ram:0001e0da  LAB_ram_0001e0da: movhi 0x108,r0,r11
ram:0001e0de  ld.hu 0x3952[r11],r11
ram:0001e0e2  xori 0xffff,r11,r0
ram:0001e0e6  be 0x0001e104
ram:0001e0e8  movhi 0x108,r0,r10
ram:0001e0ec  ld.hu 0x3952[r10],r10
ram:0001e0f0  cmp r0,r10
ram:0001e0f2  be 0x0001e104
ram:0001e0f4  mov 0x1083952,r10
ram:0001e0fa  ld.hu 0x0[r10],r17
ram:0001e0fe  add -0x1,r17
ram:0001e100  st.h r17,0x0[r10]
ram:0001e104  LAB_ram_0001e104: movhi 0x108,r0,r16
ram:0001e108  ld.hu 0x3954[r16],r16
ram:0001e10c  xori 0xffff,r16,r0
ram:0001e110  be 0x0001e12e
ram:0001e112  movhi 0x108,r0,r15
ram:0001e116  ld.hu 0x3954[r15],r15
ram:0001e11a  cmp r0,r15
ram:0001e11c  be 0x0001e12e
ram:0001e11e  mov 0x1083954,r10
ram:0001e124  ld.hu 0x0[r10],r14
ram:0001e128  add -0x1,r14
ram:0001e12a  st.h r14,0x0[r10]
ram:0001e12e  LAB_ram_0001e12e: jmp [lp]
*/
