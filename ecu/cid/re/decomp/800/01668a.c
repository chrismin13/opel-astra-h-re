// rx_ls_305_changed @ ram:0001668a  (398 bytes)

/* LS-CAN 305 received: marks the signals whose value changed */

undefined4 rx_ls_305_changed(void)

{
  if ((DAT_ram_010d4ba3 & 0xc) != 0) {
    if ((DAT_ram_010d41d8 & 1) != (DAT_ram_010d4034 & 1)) {
      DAT_ram_010d4bf2 = DAT_ram_010d4bf2 | 0x40;
    }
    if (-(((int)(char)DAT_ram_010d41d8 << 0x19) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4034 << 0x19) >> 0x1f)) {
      DAT_ram_010d4bf2 = DAT_ram_010d4bf2 | 0x80;
    }
    if ((DAT_ram_010d41da & 1) != (DAT_ram_010d4036 & 1)) {
      DAT_ram_010d4bf3 = DAT_ram_010d4bf3 | 1;
    }
    if (-(((int)(char)DAT_ram_010d41da << 0x19) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4036 << 0x19) >> 0x1f)) {
      DAT_ram_010d4bf3 = DAT_ram_010d4bf3 | 2;
    }
    if (-(((int)DAT_ram_010d41db << 0x18) >> 0x1f) != -(((int)DAT_ram_010d4037 << 0x18) >> 0x1f)) {
      DAT_ram_010d4bf3 = DAT_ram_010d4bf3 | 4;
    }
    if (-(((int)DAT_ram_010d41dd << 0x1b) >> 0x1f) != -(((int)DAT_ram_010d4039 << 0x1b) >> 0x1f)) {
      DAT_ram_010d4bf3 = DAT_ram_010d4bf3 | 8;
    }
    if (-(((int)DAT_ram_010d41dd << 0x1a) >> 0x1f) != -(((int)DAT_ram_010d4039 << 0x1a) >> 0x1f)) {
      DAT_ram_010d4bf3 = DAT_ram_010d4bf3 | 0x10;
    }
  }
  DAT_ram_010d4bb1 = DAT_ram_010d4bb1 | 1;
  return 1;
}


/* ---- disassembly ----
ram:0001668a  mov 0x10d4ba2,r16
ram:00016690  addi 0x1,r16,r17
ram:00016694  ld.bu 0x0[r17],r14
ram:00016698  andi 0xc,r14,r15
ram:0001669c  cmp r0,r15
ram:0001669e  bne 0x000166a4
ram:000166a0  jr 0x00016802
ram:000166a4  LAB_ram_000166a4: movhi 0x10d,r0,r13
ram:000166a8  ld.b 0x41d8[r13],r13
ram:000166ac  andi 0x1,r13,r13
ram:000166b0  mov 0x10d400c,r11
ram:000166b6  addi 0x20,r11,r12
ram:000166ba  ld.b 0x8[r12],r10
ram:000166be  andi 0x1,r10,r10
ram:000166c2  cmp r10,r13
ram:000166c4  be 0x000166d6
ram:000166c6  mov 0x10d4be1,r16
ram:000166cc  addi 0x11,r16,r17
ram:000166d0  mov r17,r15
ram:000166d2  set1 0x6,0x0[r15]
ram:000166d6  LAB_ram_000166d6: movhi 0x10d,r0,r14
ram:000166da  ld.b 0x41d8[r14],r14
ram:000166de  shl 0x19,r14
ram:000166e0  shr 0x1f,r14
ram:000166e2  mov 0x10d400c,r12
ram:000166e8  addi 0x20,r12,r13
ram:000166ec  ld.b 0x8[r13],r11
ram:000166f0  shl 0x19,r11
ram:000166f2  shr 0x1f,r11
ram:000166f4  cmp r11,r14
ram:000166f6  be 0x00016708
ram:000166f8  mov 0x10d4be1,r17
ram:000166fe  addi 0x11,r17,r10
ram:00016702  mov r10,r16
ram:00016704  set1 0x7,0x0[r16]
ram:00016708  LAB_ram_00016708: movhi 0x10d,r0,r15
ram:0001670c  ld.b 0x41da[r15],r15
ram:00016710  andi 0x1,r15,r15
ram:00016714  mov 0x10d400c,r13
ram:0001671a  addi 0x20,r13,r14
ram:0001671e  ld.b 0xa[r14],r12
ram:00016722  andi 0x1,r12,r12
ram:00016726  cmp r12,r15
ram:00016728  be 0x0001673a
ram:0001672a  mov 0x10d4be1,r10
ram:00016730  addi 0x12,r10,r11
ram:00016734  mov r11,r17
ram:00016736  set1 0x0,0x0[r17]
ram:0001673a  LAB_ram_0001673a: movhi 0x10d,r0,r16
ram:0001673e  ld.b 0x41da[r16],r16
ram:00016742  shl 0x19,r16
ram:00016744  shr 0x1f,r16
ram:00016746  mov 0x10d400c,r14
ram:0001674c  addi 0x20,r14,r15
ram:00016750  ld.b 0xa[r15],r13
ram:00016754  shl 0x19,r13
ram:00016756  shr 0x1f,r13
ram:00016758  cmp r13,r16
ram:0001675a  be 0x0001676c
ram:0001675c  mov 0x10d4be1,r11
ram:00016762  addi 0x12,r11,r12
ram:00016766  mov r12,r10
ram:00016768  set1 0x1,0x0[r10]
ram:0001676c  LAB_ram_0001676c: movhi 0x10d,r0,r17
ram:00016770  ld.b 0x41db[r17],r17
ram:00016774  shl 0x18,r17
ram:00016776  shr 0x1f,r17
ram:00016778  mov 0x10d400c,r15
ram:0001677e  addi 0x20,r15,r16
ram:00016782  ld.b 0xb[r16],r14
ram:00016786  shl 0x18,r14
ram:00016788  shr 0x1f,r14
ram:0001678a  cmp r14,r17
ram:0001678c  be 0x0001679e
ram:0001678e  mov 0x10d4be1,r12
ram:00016794  addi 0x12,r12,r13
ram:00016798  mov r13,r11
ram:0001679a  set1 0x2,0x0[r11]
ram:0001679e  LAB_ram_0001679e: movhi 0x10d,r0,r10
ram:000167a2  ld.b 0x41dd[r10],r10
ram:000167a6  shl 0x1b,r10
ram:000167a8  shr 0x1f,r10
ram:000167aa  mov 0x10d400c,r16
ram:000167b0  addi 0x20,r16,r17
ram:000167b4  ld.b 0xd[r17],r15
ram:000167b8  shl 0x1b,r15
ram:000167ba  shr 0x1f,r15
ram:000167bc  cmp r15,r10
ram:000167be  be 0x000167d0
ram:000167c0  mov 0x10d4be1,r13
ram:000167c6  addi 0x12,r13,r14
ram:000167ca  mov r14,r12
ram:000167cc  set1 0x3,0x0[r12]
ram:000167d0  LAB_ram_000167d0: movhi 0x10d,r0,r11
ram:000167d4  ld.b 0x41dd[r11],r11
ram:000167d8  shl 0x1a,r11
ram:000167da  shr 0x1f,r11
ram:000167dc  mov 0x10d400c,r17
ram:000167e2  addi 0x20,r17,r10
ram:000167e6  ld.b 0xd[r10],r16
ram:000167ea  shl 0x1a,r16
ram:000167ec  shr 0x1f,r16
ram:000167ee  cmp r16,r11
ram:000167f0  be 0x00016802
ram:000167f2  mov 0x10d4be1,r14
ram:000167f8  addi 0x12,r14,r15
ram:000167fc  mov r15,r13
ram:000167fe  set1 0x4,0x0[r13]
ram:00016802  LAB_ram_00016802: mov 0x10d4bb0,r11
ram:00016808  addi 0x1,r11,r12
ram:0001680c  mov r12,r10
ram:0001680e  set1 0x0,0x0[r10]
ram:00016812  mov 0x1,r11
ram:00016814  mov r11,r10
ram:00016816  jmp [lp]
*/
