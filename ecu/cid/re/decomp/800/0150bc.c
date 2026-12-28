// rx_ms_697_changed @ ram:000150bc  (280 bytes)

/* MS-CAN 697 received: marks the signals whose value changed */

undefined4 rx_ms_697_changed(void)

{
  if ((DAT_ram_010d4ba2 & 0xc) != 0) {
    if (DAT_ram_010d3fce != DAT_ram_010d4016) {
      DAT_ram_010d4be5 = DAT_ram_010d4be5 | 2;
    }
    if (-(((int)DAT_ram_010d3fcf << 0x18) >> 0x1f) != -(((int)DAT_ram_010d4017 << 0x18) >> 0x1f)) {
      DAT_ram_010d4be5 = DAT_ram_010d4be5 | 4;
    }
    if (-(((int)DAT_ram_010d3fd0 << 0x1e) >> 0x1f) != -(((int)DAT_ram_010d4018 << 0x1e) >> 0x1f)) {
      DAT_ram_010d4be5 = DAT_ram_010d4be5 | 8;
    }
    if (-(((int)DAT_ram_010d3fd0 << 0x1c) >> 0x1f) != -(((int)DAT_ram_010d4018 << 0x1c) >> 0x1f)) {
      DAT_ram_010d4be5 = DAT_ram_010d4be5 | 0x10;
    }
    can_global_irq_disable();
    if ((DAT_ram_010d3fd3 != DAT_ram_010d401b) || (DAT_ram_010d3fd2 != DAT_ram_010d401a)) {
      DAT_ram_010d4be5 = DAT_ram_010d4be5 | 0x20;
    }
    can_global_irq_restore();
  }
  return 1;
}


/* ---- disassembly ----
ram:000150bc  add -0x8,sp
ram:000150be  st.w lp,0x4[sp]
ram:000150c2  st.w r29,0x0[sp]
ram:000150c6  mov r6,r29
ram:000150c8  movhi 0x10d,r0,r16
ram:000150cc  ld.bu 0x4ba2[r16],r16
ram:000150d0  andi 0xc,r16,r17
ram:000150d4  cmp r0,r17
ram:000150d6  be 0x000151c0
ram:000150d8  movhi 0x10d,r0,r15
ram:000150dc  ld.bu 0x3fce[r15],r15
ram:000150e0  movhi 0x10d,r0,r14
ram:000150e4  ld.bu 0x4016[r14],r14
ram:000150e8  cmp r14,r15
ram:000150ea  be 0x000150fc
ram:000150ec  mov 0x10d4be1,r12
ram:000150f2  addi 0x4,r12,r13
ram:000150f6  mov r13,r11
ram:000150f8  set1 0x1,0x0[r11]
ram:000150fc  LAB_ram_000150fc: movhi 0x10d,r0,r10
ram:00015100  ld.b 0x3fcf[r10],r10
ram:00015104  shl 0x18,r10
ram:00015106  shr 0x1f,r10
ram:00015108  movhi 0x10d,r0,r17
ram:0001510c  ld.b 0x4017[r17],r17
ram:00015110  shl 0x18,r17
ram:00015112  shr 0x1f,r17
ram:00015114  cmp r17,r10
ram:00015116  be 0x00015128
ram:00015118  mov 0x10d4be1,r15
ram:0001511e  addi 0x4,r15,r16
ram:00015122  mov r16,r14
ram:00015124  set1 0x2,0x0[r14]
ram:00015128  LAB_ram_00015128: movhi 0x10d,r0,r13
ram:0001512c  ld.b 0x3fd0[r13],r13
ram:00015130  shl 0x1e,r13
ram:00015132  shr 0x1f,r13
ram:00015134  movhi 0x10d,r0,r12
ram:00015138  ld.b 0x4018[r12],r12
ram:0001513c  shl 0x1e,r12
ram:0001513e  shr 0x1f,r12
ram:00015140  cmp r12,r13
ram:00015142  be 0x00015154
ram:00015144  mov 0x10d4be1,r10
ram:0001514a  addi 0x4,r10,r11
ram:0001514e  mov r11,r17
ram:00015150  set1 0x3,0x0[r17]
ram:00015154  LAB_ram_00015154: movhi 0x10d,r0,r16
ram:00015158  ld.b 0x3fd0[r16],r16
ram:0001515c  shl 0x1c,r16
ram:0001515e  shr 0x1f,r16
ram:00015160  movhi 0x10d,r0,r15
ram:00015164  ld.b 0x4018[r15],r15
ram:00015168  shl 0x1c,r15
ram:0001516a  shr 0x1f,r15
ram:0001516c  cmp r15,r16
ram:0001516e  be 0x00015180
ram:00015170  mov 0x10d4be1,r13
ram:00015176  addi 0x4,r13,r14
ram:0001517a  mov r14,r12
ram:0001517c  set1 0x4,0x0[r12]
ram:00015180  LAB_ram_00015180: jarl 0x0000a600,lp
ram:00015184  movhi 0x10d,r0,r11
ram:00015188  ld.bu 0x3fd3[r11],r11
ram:0001518c  movhi 0x10d,r0,r10
ram:00015190  ld.bu 0x401b[r10],r10
ram:00015194  cmp r10,r11
ram:00015196  bne 0x000151ac
ram:00015198  movhi 0x10d,r0,r17
ram:0001519c  ld.bu 0x3fd2[r17],r17
ram:000151a0  movhi 0x10d,r0,r16
ram:000151a4  ld.bu 0x401a[r16],r16
ram:000151a8  cmp r16,r17
ram:000151aa  be 0x000151bc
ram:000151ac  LAB_ram_000151ac: mov 0x10d4be1,r14
ram:000151b2  addi 0x4,r14,r15
ram:000151b6  mov r15,r13
ram:000151b8  set1 0x5,0x0[r13]
ram:000151bc  LAB_ram_000151bc: jarl 0x0000a5ce,lp
ram:000151c0  LAB_ram_000151c0: mov r29,r6
ram:000151c2  mov r6,r29
ram:000151c4  mov 0x1,r11
ram:000151c6  mov r11,r10
ram:000151c8  ld.w 0x4[sp],lp
ram:000151cc  ld.w 0x0[sp],r29
ram:000151d0  add 0x8,sp
ram:000151d2  jmp [lp]
*/
