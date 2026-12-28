// FUN_ram_000122b4 @ ram:000122b4  (450 bytes)

void FUN_ram_000122b4(void)

{
  uint uVar1;
  
  DAT_ram_01003114 = 1;
  DAT_ram_01003115 = 0;
  DAT_ram_01003116 = DAT_ram_01003116 & 0xe0;
  DAT_ram_01003117 = DAT_ram_01003117 & 0x3f;
  DAT_ram_0100311a = 0;
  DAT_ram_0100311b = 0;
  DAT_ram_01003120 = 0;
  DAT_ram_01003122 = 0;
  DAT_ram_01003129 = 0;
  DAT_ram_01003130 = 0;
  DAT_ram_0100312c = 0;
  DAT_ram_01003124 = 0;
  DAT_ram_0100312e = 0;
  DAT_ram_01003128 = 0;
  DAT_ram_01003119 = 0;
  DAT_ram_0100311c = 0;
  uVar1 = 0;
  do {
    (&DAT_ram_01003100)[uVar1] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  DAT_ram_0100310c = 0;
  if (DAT_ram_0100310d != '\0') {
    FUN_ram_000244da(0);
  }
  DAT_ram_0100310d = 0;
  DAT_ram_01003115 = DAT_ram_01003115 & 0xef;
  if (DAT_ram_01046352 != 0) {
    FUN_ram_0000a0d6(0);
    DAT_ram_01046352 = (byte)(((uint)DAT_ram_01003115 << 0x1b) >> 0x1f);
  }
  return;
}


/* ---- disassembly ----
ram:000122b4  add -0x4,sp
ram:000122b6  st.w lp,0x0[sp]
ram:000122ba  movhi 0x100,r0,r1
ram:000122be  set1 0x0,0x3114[r1]
ram:000122c2  movhi 0x100,r0,r1
ram:000122c6  clr1 0x1,0x3114[r1]
ram:000122ca  movhi 0x100,r0,r1
ram:000122ce  clr1 0x2,0x3114[r1]
ram:000122d2  movhi 0x100,r0,r1
ram:000122d6  clr1 0x3,0x3114[r1]
ram:000122da  movhi 0x100,r0,r1
ram:000122de  clr1 0x4,0x3114[r1]
ram:000122e2  movhi 0x100,r0,r1
ram:000122e6  clr1 0x5,0x3114[r1]
ram:000122ea  movhi 0x100,r0,r1
ram:000122ee  clr1 0x6,0x3114[r1]
ram:000122f2  movhi 0x100,r0,r1
ram:000122f6  clr1 0x7,0x3114[r1]
ram:000122fa  movhi 0x100,r0,r1
ram:000122fe  clr1 0x0,0x3115[r1]
ram:00012302  movhi 0x100,r0,r1
ram:00012306  clr1 0x1,0x3115[r1]
ram:0001230a  movhi 0x100,r0,r1
ram:0001230e  clr1 0x2,0x3115[r1]
ram:00012312  movhi 0x100,r0,r1
ram:00012316  clr1 0x3,0x3115[r1]
ram:0001231a  movhi 0x100,r0,r1
ram:0001231e  clr1 0x4,0x3115[r1]
ram:00012322  movhi 0x100,r0,r1
ram:00012326  clr1 0x5,0x3115[r1]
ram:0001232a  movhi 0x100,r0,r1
ram:0001232e  clr1 0x6,0x3115[r1]
ram:00012332  movhi 0x100,r0,r1
ram:00012336  clr1 0x7,0x3115[r1]
ram:0001233a  movhi 0x100,r0,r1
ram:0001233e  clr1 0x0,0x3116[r1]
ram:00012342  movhi 0x100,r0,r1
ram:00012346  clr1 0x1,0x3116[r1]
ram:0001234a  movhi 0x100,r0,r1
ram:0001234e  clr1 0x2,0x3116[r1]
ram:00012352  movhi 0x100,r0,r1
ram:00012356  clr1 0x3,0x3116[r1]
ram:0001235a  movhi 0x100,r0,r1
ram:0001235e  clr1 0x4,0x3116[r1]
ram:00012362  movhi 0x100,r0,r1
ram:00012366  clr1 0x6,0x3117[r1]
ram:0001236a  movhi 0x100,r0,r1
ram:0001236e  clr1 0x7,0x3117[r1]
ram:00012372  movhi 0x100,r0,r1
ram:00012376  st.b r0,0x311a[r1]
ram:0001237a  movhi 0x100,r0,r1
ram:0001237e  st.b r0,0x311b[r1]
ram:00012382  movhi 0x100,r0,r1
ram:00012386  st.h r0,0x3120[r1]
ram:0001238a  movhi 0x100,r0,r1
ram:0001238e  st.h r0,0x3122[r1]
ram:00012392  movhi 0x100,r0,r1
ram:00012396  st.b r0,0x3129[r1]
ram:0001239a  movhi 0x100,r0,r1
ram:0001239e  st.h r0,0x3130[r1]
ram:000123a2  movhi 0x100,r0,r1
ram:000123a6  st.b r0,0x312c[r1]
ram:000123aa  movhi 0x100,r0,r1
ram:000123ae  st.h r0,0x3124[r1]
ram:000123b2  movhi 0x100,r0,r1
ram:000123b6  st.h r0,0x312e[r1]
ram:000123ba  movhi 0x100,r0,r1
ram:000123be  st.b r0,0x3128[r1]
ram:000123c2  movhi 0x100,r0,r1
ram:000123c6  st.b r0,0x3119[r1]
ram:000123ca  movhi 0x100,r0,r1
ram:000123ce  st.b r0,0x311c[r1]
ram:000123d2  mov 0x0,r10
ram:000123d4  LAB_ram_000123d4: mov 0x1003100,r16
ram:000123da  mov r10,r17
ram:000123dc  add r16,r17
ram:000123de  st.b r0,0x0[r17]
ram:000123e2  add 0x1,r10
ram:000123e4  zxb r10
ram:000123e6  mov r10,r15
ram:000123e8  cmp 0x4,r15
ram:000123ea  bc 0x000123d4
ram:000123ec  movhi 0x100,r0,r1
ram:000123f0  st.b r0,0x310c[r1]
ram:000123f4  movhi 0x100,r0,r14
ram:000123f8  ld.bu 0x310d[r14],r14
ram:000123fc  movhi 0x100,r0,r13
ram:00012400  ld.bu 0x310c[r13],r13
ram:00012404  cmp r13,r14
ram:00012406  be 0x00012416
ram:00012408  movhi 0x100,r0,r12
ram:0001240c  ld.bu 0x310c[r12],r12
ram:00012410  mov r12,r6
ram:00012412  jarl 0x000244da,lp
ram:00012416  LAB_ram_00012416: movhi 0x100,r0,r1
ram:0001241a  st.b r0,0x310d[r1]
ram:0001241e  movhi 0x100,r0,r1
ram:00012422  clr1 0x4,0x3115[r1]
ram:00012426  movhi 0x104,r0,r11
ram:0001242a  ld.bu 0x6352[r11],r11
ram:0001242e  movhi 0x100,r0,r10
ram:00012432  ld.b 0x3115[r10],r10
ram:00012436  shl 0x1b,r10
ram:00012438  shr 0x1f,r10
ram:0001243a  cmp r10,r11
ram:0001243c  be 0x0001246e
ram:0001243e  movhi 0x100,r0,r17
ram:00012442  ld.bu 0x3115[r17],r17
ram:00012446  mov r17,r16
ram:00012448  shl 0x1b,r16
ram:0001244a  shr 0x1f,r16
ram:0001244c  mov r16,r17
ram:0001244e  mov r17,r15
ram:00012450  mov r15,r6
ram:00012452  jarl 0x0000a0d6,lp
ram:00012456  movhi 0x100,r0,r14
ram:0001245a  ld.bu 0x3115[r14],r14
ram:0001245e  mov r14,r13
ram:00012460  shl 0x1b,r13
ram:00012462  shr 0x1f,r13
ram:00012464  mov r13,r14
ram:00012466  movhi 0x104,r0,r1
ram:0001246a  st.b r14,0x6352[r1]
ram:0001246e  LAB_ram_0001246e: ld.w 0x0[sp],lp
ram:00012472  add 0x4,sp
ram:00012474  jmp [lp]
*/
