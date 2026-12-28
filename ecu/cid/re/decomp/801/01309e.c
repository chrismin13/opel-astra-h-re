// nm_on_app_request @ ram:0001309e  (212 bytes)

/* Takes over the application's wish: 0 active, 1 active and wait, 2 ready to sleep */

void nm_on_app_request(void)

{
  DAT_ram_010838fd = DAT_ram_010838fd | 0x40;
  if ((DAT_ram_010d48d8 & 4) == 0) {
    DAT_ram_010838fe = DAT_ram_010838fe & 0xfe;
  }
  else {
    DAT_ram_010838fe = DAT_ram_010838fe | 1;
  }
  DAT_ram_01083916 = nm_nodes_wanted;
  DAT_ram_01083910 = DAT_ram_010d48e0;
  if ((DAT_ram_010d48d8 & 3) == 2) {
    DAT_ram_010838fe = DAT_ram_010838fe & 0x7f;
    DAT_ram_010838fc = DAT_ram_010838fc | 0x40;
  }
  if ((DAT_ram_010d48d8 & 3) == 1) {
    DAT_ram_010838fe = DAT_ram_010838fe | 0x40;
    DAT_ram_01083912 = 2;
    DAT_ram_01083913 = 0x28;
  }
  if (((DAT_ram_010d48d8 & 3) == 1) || ((DAT_ram_010d48d8 & 3) == 0)) {
    DAT_ram_010838fe = DAT_ram_010838fe | 0x80;
    DAT_ram_010838fc = DAT_ram_010838fc & 0x9f;
  }
  DAT_ram_010838e4 = DAT_ram_010838e4 & 0xfd;
  return;
}


/* ---- disassembly ----
ram:0001309e  movhi 0x108,r0,r1
ram:000130a2  set1 0x6,0x38fd[r1]
ram:000130a6  movhi 0x10d,r0,r1
ram:000130aa  tst1 0x2,0x48d8[r1]
ram:000130ae  be 0x000130ba
ram:000130b0  movhi 0x108,r0,r1
ram:000130b4  set1 0x0,0x38fe[r1]
ram:000130b8  br 0x000130c2
ram:000130ba  LAB_ram_000130ba: movhi 0x108,r0,r1
ram:000130be  clr1 0x0,0x38fe[r1]
ram:000130c2  LAB_ram_000130c2: movhi 0x10d,r0,r17
ram:000130c6  ld.hu 0x48de[r17],r17
ram:000130ca  movhi 0x108,r0,r1
ram:000130ce  st.h r17,0x3916[r1]
ram:000130d2  movhi 0x10d,r0,r16
ram:000130d6  ld.bu 0x48e0[r16],r16
ram:000130da  movhi 0x108,r0,r1
ram:000130de  st.b r16,0x3910[r1]
ram:000130e2  movhi 0x10d,r0,r15
ram:000130e6  ld.b 0x48d8[r15],r15
ram:000130ea  andi 0x3,r15,r15
ram:000130ee  cmp 0x2,r15
ram:000130f0  bne 0x00013102
ram:000130f2  movhi 0x108,r0,r1
ram:000130f6  clr1 0x7,0x38fe[r1]
ram:000130fa  movhi 0x108,r0,r1
ram:000130fe  set1 0x6,0x38fc[r1]
ram:00013102  LAB_ram_00013102: movhi 0x10d,r0,r14
ram:00013106  ld.b 0x48d8[r14],r14
ram:0001310a  andi 0x3,r14,r14
ram:0001310e  cmp 0x1,r14
ram:00013110  bne 0x00013130
ram:00013112  movhi 0x108,r0,r1
ram:00013116  set1 0x6,0x38fe[r1]
ram:0001311a  mov 0x2,r13
ram:0001311c  movhi 0x108,r0,r1
ram:00013120  st.b r13,0x3912[r1]
ram:00013124  movea 0x28,r0,r12
ram:00013128  movhi 0x108,r0,r1
ram:0001312c  st.b r12,0x3913[r1]
ram:00013130  LAB_ram_00013130: movhi 0x10d,r0,r11
ram:00013134  ld.b 0x48d8[r11],r11
ram:00013138  andi 0x3,r11,r11
ram:0001313c  cmp 0x1,r11
ram:0001313e  be 0x00013150
ram:00013140  movhi 0x10d,r0,r10
ram:00013144  ld.b 0x48d8[r10],r10
ram:00013148  andi 0x3,r10,r10
ram:0001314c  cmp r0,r10
ram:0001314e  bne 0x00013168
ram:00013150  LAB_ram_00013150: movhi 0x108,r0,r1
ram:00013154  set1 0x7,0x38fe[r1]
ram:00013158  movhi 0x108,r0,r1
ram:0001315c  clr1 0x6,0x38fc[r1]
ram:00013160  movhi 0x108,r0,r1
ram:00013164  clr1 0x5,0x38fc[r1]
ram:00013168  LAB_ram_00013168: movhi 0x108,r0,r1
ram:0001316c  clr1 0x1,0x38e4[r1]
ram:00013170  jmp [lp]
*/
