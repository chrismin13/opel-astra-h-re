// FUN_ram_00012ff6 @ ram:00012ff6  (212 bytes)

void FUN_ram_00012ff6(void)

{
  DAT_ram_01003115 = DAT_ram_01003115 | 0x40;
  if ((DAT_ram_0104570c & 4) == 0) {
    DAT_ram_01003116 = DAT_ram_01003116 & 0xfe;
  }
  else {
    DAT_ram_01003116 = DAT_ram_01003116 | 1;
  }
  DAT_ram_0100312e = DAT_ram_01045712;
  DAT_ram_01003128 = DAT_ram_01045714;
  if ((DAT_ram_0104570c & 3) == 2) {
    DAT_ram_01003116 = DAT_ram_01003116 & 0x7f;
    DAT_ram_01003114 = DAT_ram_01003114 | 0x40;
  }
  if ((DAT_ram_0104570c & 3) == 1) {
    DAT_ram_01003116 = DAT_ram_01003116 | 0x40;
    DAT_ram_0100312a = 2;
    DAT_ram_0100312b = 0x28;
  }
  if (((DAT_ram_0104570c & 3) == 1) || ((DAT_ram_0104570c & 3) == 0)) {
    DAT_ram_01003116 = DAT_ram_01003116 | 0x80;
    DAT_ram_01003114 = DAT_ram_01003114 & 0x9f;
  }
  DAT_ram_010030fc = DAT_ram_010030fc & 0xfd;
  return;
}


/* ---- disassembly ----
ram:00012ff6  movhi 0x100,r0,r1
ram:00012ffa  set1 0x6,0x3115[r1]
ram:00012ffe  movhi 0x104,r0,r1
ram:00013002  tst1 0x2,0x570c[r1]
ram:00013006  be 0x00013012
ram:00013008  movhi 0x100,r0,r1
ram:0001300c  set1 0x0,0x3116[r1]
ram:00013010  br 0x0001301a
ram:00013012  LAB_ram_00013012: movhi 0x100,r0,r1
ram:00013016  clr1 0x0,0x3116[r1]
ram:0001301a  LAB_ram_0001301a: movhi 0x104,r0,r17
ram:0001301e  ld.hu 0x5712[r17],r17
ram:00013022  movhi 0x100,r0,r1
ram:00013026  st.h r17,0x312e[r1]
ram:0001302a  movhi 0x104,r0,r16
ram:0001302e  ld.bu 0x5714[r16],r16
ram:00013032  movhi 0x100,r0,r1
ram:00013036  st.b r16,0x3128[r1]
ram:0001303a  movhi 0x104,r0,r15
ram:0001303e  ld.b 0x570c[r15],r15
ram:00013042  andi 0x3,r15,r15
ram:00013046  cmp 0x2,r15
ram:00013048  bne 0x0001305a
ram:0001304a  movhi 0x100,r0,r1
ram:0001304e  clr1 0x7,0x3116[r1]
ram:00013052  movhi 0x100,r0,r1
ram:00013056  set1 0x6,0x3114[r1]
ram:0001305a  LAB_ram_0001305a: movhi 0x104,r0,r14
ram:0001305e  ld.b 0x570c[r14],r14
ram:00013062  andi 0x3,r14,r14
ram:00013066  cmp 0x1,r14
ram:00013068  bne 0x00013088
ram:0001306a  movhi 0x100,r0,r1
ram:0001306e  set1 0x6,0x3116[r1]
ram:00013072  mov 0x2,r13
ram:00013074  movhi 0x100,r0,r1
ram:00013078  st.b r13,0x312a[r1]
ram:0001307c  movea 0x28,r0,r12
ram:00013080  movhi 0x100,r0,r1
ram:00013084  st.b r12,0x312b[r1]
ram:00013088  LAB_ram_00013088: movhi 0x104,r0,r11
ram:0001308c  ld.b 0x570c[r11],r11
ram:00013090  andi 0x3,r11,r11
ram:00013094  cmp 0x1,r11
ram:00013096  be 0x000130a8
ram:00013098  movhi 0x104,r0,r10
ram:0001309c  ld.b 0x570c[r10],r10
ram:000130a0  andi 0x3,r10,r10
ram:000130a4  cmp r0,r10
ram:000130a6  bne 0x000130c0
ram:000130a8  LAB_ram_000130a8: movhi 0x100,r0,r1
ram:000130ac  set1 0x7,0x3116[r1]
ram:000130b0  movhi 0x100,r0,r1
ram:000130b4  clr1 0x6,0x3114[r1]
ram:000130b8  movhi 0x100,r0,r1
ram:000130bc  clr1 0x5,0x3114[r1]
ram:000130c0  LAB_ram_000130c0: movhi 0x100,r0,r1
ram:000130c4  clr1 0x1,0x30fc[r1]
ram:000130c8  jmp [lp]
*/
