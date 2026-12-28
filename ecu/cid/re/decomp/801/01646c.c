// rx_ls_340_changed @ ram:0001646c  (542 bytes)

/* LS-CAN 340 received: marks the signals whose value changed */

undefined4 rx_ls_340_changed(void)

{
  if ((DAT_ram_010d54cb & 0xc) != 0) {
    if ((DAT_ram_010d4afc & 1) != (DAT_ram_010d495c & 1)) {
      DAT_ram_010d5519 = DAT_ram_010d5519 | 0x10;
    }
    if (-(((int)(char)DAT_ram_010d4afc << 0x1e) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d495c << 0x1e) >> 0x1f)) {
      DAT_ram_010d5519 = DAT_ram_010d5519 | 0x20;
    }
    if (-(((int)(char)DAT_ram_010d4afc << 0x1d) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d495c << 0x1d) >> 0x1f)) {
      DAT_ram_010d5519 = DAT_ram_010d5519 | 0x40;
    }
    if (-(((int)(char)DAT_ram_010d4afc << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d495c << 0x1c) >> 0x1f)) {
      DAT_ram_010d5519 = DAT_ram_010d5519 | 0x80;
    }
    if (-(((int)(char)DAT_ram_010d4afc << 0x1b) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d495c << 0x1b) >> 0x1f)) {
      DAT_ram_010d551a = DAT_ram_010d551a | 1;
    }
    if (-(((int)(char)DAT_ram_010d4afc << 0x1a) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d495c << 0x1a) >> 0x1f)) {
      DAT_ram_010d551a = DAT_ram_010d551a | 2;
    }
    if (-(((int)(char)DAT_ram_010d4afc << 0x19) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d495c << 0x19) >> 0x1f)) {
      DAT_ram_010d551a = DAT_ram_010d551a | 4;
    }
    if (-(((int)(char)DAT_ram_010d4afc << 0x18) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d495c << 0x18) >> 0x1f)) {
      DAT_ram_010d551a = DAT_ram_010d551a | 8;
    }
    if (-(((int)DAT_ram_010d4afd << 0x19) >> 0x1f) != -(((int)DAT_ram_010d495d << 0x19) >> 0x1f)) {
      DAT_ram_010d551a = DAT_ram_010d551a | 0x10;
    }
    if (-(((int)DAT_ram_010d4afd << 0x18) >> 0x1f) != -(((int)DAT_ram_010d495d << 0x18) >> 0x1f)) {
      DAT_ram_010d551a = DAT_ram_010d551a | 0x20;
    }
  }
  DAT_ram_010d54d8 = DAT_ram_010d54d8 | 0x80;
  return 1;
}


/* ---- disassembly ----
ram:0001646c  mov 0x10d54ca,r16
ram:00016472  addi 0x1,r16,r17
ram:00016476  ld.bu 0x0[r17],r14
ram:0001647a  andi 0xc,r14,r15
ram:0001647e  cmp r0,r15
ram:00016480  bne 0x00016486
ram:00016482  jr 0x0001667a
ram:00016486  LAB_ram_00016486: movhi 0x10d,r0,r13
ram:0001648a  ld.b 0x4afc[r13],r13
ram:0001648e  andi 0x1,r13,r13
ram:00016492  mov 0x10d4934,r11
ram:00016498  addi 0x20,r11,r12
ram:0001649c  ld.b 0x8[r12],r10
ram:000164a0  andi 0x1,r10,r10
ram:000164a4  cmp r10,r13
ram:000164a6  be 0x000164b8
ram:000164a8  mov 0x10d5509,r16
ram:000164ae  addi 0x10,r16,r17
ram:000164b2  mov r17,r15
ram:000164b4  set1 0x4,0x0[r15]
ram:000164b8  LAB_ram_000164b8: movhi 0x10d,r0,r14
ram:000164bc  ld.b 0x4afc[r14],r14
ram:000164c0  shl 0x1e,r14
ram:000164c2  shr 0x1f,r14
ram:000164c4  mov 0x10d4934,r12
ram:000164ca  addi 0x20,r12,r13
ram:000164ce  ld.b 0x8[r13],r11
ram:000164d2  shl 0x1e,r11
ram:000164d4  shr 0x1f,r11
ram:000164d6  cmp r11,r14
ram:000164d8  be 0x000164ea
ram:000164da  mov 0x10d5509,r17
ram:000164e0  addi 0x10,r17,r10
ram:000164e4  mov r10,r16
ram:000164e6  set1 0x5,0x0[r16]
ram:000164ea  LAB_ram_000164ea: movhi 0x10d,r0,r15
ram:000164ee  ld.b 0x4afc[r15],r15
ram:000164f2  shl 0x1d,r15
ram:000164f4  shr 0x1f,r15
ram:000164f6  mov 0x10d4934,r13
ram:000164fc  addi 0x20,r13,r14
ram:00016500  ld.b 0x8[r14],r12
ram:00016504  shl 0x1d,r12
ram:00016506  shr 0x1f,r12
ram:00016508  cmp r12,r15
ram:0001650a  be 0x0001651c
ram:0001650c  mov 0x10d5509,r10
ram:00016512  addi 0x10,r10,r11
ram:00016516  mov r11,r17
ram:00016518  set1 0x6,0x0[r17]
ram:0001651c  LAB_ram_0001651c: movhi 0x10d,r0,r16
ram:00016520  ld.b 0x4afc[r16],r16
ram:00016524  shl 0x1c,r16
ram:00016526  shr 0x1f,r16
ram:00016528  mov 0x10d4934,r14
ram:0001652e  addi 0x20,r14,r15
ram:00016532  ld.b 0x8[r15],r13
ram:00016536  shl 0x1c,r13
ram:00016538  shr 0x1f,r13
ram:0001653a  cmp r13,r16
ram:0001653c  be 0x0001654e
ram:0001653e  mov 0x10d5509,r11
ram:00016544  addi 0x10,r11,r12
ram:00016548  mov r12,r10
ram:0001654a  set1 0x7,0x0[r10]
ram:0001654e  LAB_ram_0001654e: movhi 0x10d,r0,r17
ram:00016552  ld.b 0x4afc[r17],r17
ram:00016556  shl 0x1b,r17
ram:00016558  shr 0x1f,r17
ram:0001655a  mov 0x10d4934,r15
ram:00016560  addi 0x20,r15,r16
ram:00016564  ld.b 0x8[r16],r14
ram:00016568  shl 0x1b,r14
ram:0001656a  shr 0x1f,r14
ram:0001656c  cmp r14,r17
ram:0001656e  be 0x00016580
ram:00016570  mov 0x10d5509,r12
ram:00016576  addi 0x11,r12,r13
ram:0001657a  mov r13,r11
ram:0001657c  set1 0x0,0x0[r11]
ram:00016580  LAB_ram_00016580: movhi 0x10d,r0,r10
ram:00016584  ld.b 0x4afc[r10],r10
ram:00016588  shl 0x1a,r10
ram:0001658a  shr 0x1f,r10
ram:0001658c  mov 0x10d4934,r16
ram:00016592  addi 0x20,r16,r17
ram:00016596  ld.b 0x8[r17],r15
ram:0001659a  shl 0x1a,r15
ram:0001659c  shr 0x1f,r15
ram:0001659e  cmp r15,r10
ram:000165a0  be 0x000165b2
ram:000165a2  mov 0x10d5509,r13
ram:000165a8  addi 0x11,r13,r14
ram:000165ac  mov r14,r12
ram:000165ae  set1 0x1,0x0[r12]
ram:000165b2  LAB_ram_000165b2: movhi 0x10d,r0,r11
ram:000165b6  ld.b 0x4afc[r11],r11
ram:000165ba  shl 0x19,r11
ram:000165bc  shr 0x1f,r11
ram:000165be  mov 0x10d4934,r17
ram:000165c4  addi 0x20,r17,r10
ram:000165c8  ld.b 0x8[r10],r16
ram:000165cc  shl 0x19,r16
ram:000165ce  shr 0x1f,r16
ram:000165d0  cmp r16,r11
ram:000165d2  be 0x000165e4
ram:000165d4  mov 0x10d5509,r14
ram:000165da  addi 0x11,r14,r15
ram:000165de  mov r15,r13
ram:000165e0  set1 0x2,0x0[r13]
ram:000165e4  LAB_ram_000165e4: movhi 0x10d,r0,r12
ram:000165e8  ld.b 0x4afc[r12],r12
ram:000165ec  shl 0x18,r12
ram:000165ee  shr 0x1f,r12
ram:000165f0  mov 0x10d4934,r10
ram:000165f6  addi 0x20,r10,r11
ram:000165fa  ld.b 0x8[r11],r17
ram:000165fe  shl 0x18,r17
ram:00016600  shr 0x1f,r17
ram:00016602  cmp r17,r12
ram:00016604  be 0x00016616
ram:00016606  mov 0x10d5509,r15
ram:0001660c  addi 0x11,r15,r16
ram:00016610  mov r16,r14
ram:00016612  set1 0x3,0x0[r14]
ram:00016616  LAB_ram_00016616: movhi 0x10d,r0,r13
ram:0001661a  ld.b 0x4afd[r13],r13
ram:0001661e  shl 0x19,r13
ram:00016620  shr 0x1f,r13
ram:00016622  mov 0x10d4934,r11
ram:00016628  addi 0x20,r11,r12
ram:0001662c  ld.b 0x9[r12],r10
ram:00016630  shl 0x19,r10
ram:00016632  shr 0x1f,r10
ram:00016634  cmp r10,r13
ram:00016636  be 0x00016648
ram:00016638  mov 0x10d5509,r16
ram:0001663e  addi 0x11,r16,r17
ram:00016642  mov r17,r15
ram:00016644  set1 0x4,0x0[r15]
ram:00016648  LAB_ram_00016648: movhi 0x10d,r0,r14
ram:0001664c  ld.b 0x4afd[r14],r14
ram:00016650  shl 0x18,r14
ram:00016652  shr 0x1f,r14
ram:00016654  mov 0x10d4934,r12
ram:0001665a  addi 0x20,r12,r13
ram:0001665e  ld.b 0x9[r13],r11
ram:00016662  shl 0x18,r11
ram:00016664  shr 0x1f,r11
ram:00016666  cmp r11,r14
ram:00016668  be 0x0001667a
ram:0001666a  mov 0x10d5509,r17
ram:00016670  addi 0x11,r17,r10
ram:00016674  mov r10,r16
ram:00016676  set1 0x5,0x0[r16]
ram:0001667a  LAB_ram_0001667a: mov 0x10d54d8,r15
ram:00016680  set1 0x7,0x0[r15]
ram:00016684  mov 0x1,r11
ram:00016686  mov r11,r10
ram:00016688  jmp [lp]
*/
