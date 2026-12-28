// rx_ls_235_changed @ ram:00016818  (136 bytes)

/* LS-CAN 235 received: marks the signals whose value changed */

undefined4 rx_ls_235_changed(void)

{
  if ((DAT_ram_010d54cb & 0xc) != 0) {
    if (-(((int)DAT_ram_010d4b08 << 0x18) >> 0x1f) != -(((int)DAT_ram_010d495c << 0x18) >> 0x1f)) {
      DAT_ram_010d551b = DAT_ram_010d551b | 0x20;
    }
    if (DAT_ram_010d4b09 != DAT_ram_010d495d) {
      DAT_ram_010d551b = DAT_ram_010d551b | 0x40;
    }
  }
  DAT_ram_010d54d9 = DAT_ram_010d54d9 | 2;
  return 1;
}


/* ---- disassembly ----
ram:00016818  mov 0x10d54ca,r16
ram:0001681e  addi 0x1,r16,r17
ram:00016822  ld.bu 0x0[r17],r14
ram:00016826  andi 0xc,r14,r15
ram:0001682a  cmp r0,r15
ram:0001682c  be 0x0001688a
ram:0001682e  movhi 0x10d,r0,r13
ram:00016832  ld.b 0x4b08[r13],r13
ram:00016836  shl 0x18,r13
ram:00016838  shr 0x1f,r13
ram:0001683a  mov 0x10d4934,r11
ram:00016840  addi 0x20,r11,r12
ram:00016844  ld.b 0x8[r12],r10
ram:00016848  shl 0x18,r10
ram:0001684a  shr 0x1f,r10
ram:0001684c  cmp r10,r13
ram:0001684e  be 0x00016860
ram:00016850  mov 0x10d5509,r16
ram:00016856  addi 0x12,r16,r17
ram:0001685a  mov r17,r15
ram:0001685c  set1 0x5,0x0[r15]
ram:00016860  LAB_ram_00016860: movhi 0x10d,r0,r14
ram:00016864  ld.bu 0x4b09[r14],r14
ram:00016868  mov 0x10d4934,r12
ram:0001686e  addi 0x20,r12,r13
ram:00016872  ld.bu 0x9[r13],r11
ram:00016876  cmp r11,r14
ram:00016878  be 0x0001688a
ram:0001687a  mov 0x10d5509,r17
ram:00016880  addi 0x12,r17,r10
ram:00016884  mov r10,r16
ram:00016886  set1 0x6,0x0[r16]
ram:0001688a  LAB_ram_0001688a: mov 0x10d54d8,r14
ram:00016890  addi 0x1,r14,r15
ram:00016894  mov r15,r13
ram:00016896  set1 0x1,0x0[r13]
ram:0001689a  mov 0x1,r11
ram:0001689c  mov r11,r10
ram:0001689e  jmp [lp]
*/
