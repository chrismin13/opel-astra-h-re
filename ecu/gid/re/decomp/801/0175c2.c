// FUN_ram_000175c2 @ ram:000175c2  (144 bytes)

undefined4 FUN_ram_000175c2(void)

{
  if ((DAT_ram_010462bb & 0xc) != 0) {
    if ((DAT_ram_01045988 & 3) != (DAT_ram_01045790 & 3)) {
      DAT_ram_01046312 = DAT_ram_01046312 | 0x10;
    }
    if (-(((int)(char)DAT_ram_01045988 << 0x18) >> 0x1f) !=
        -(((int)(char)DAT_ram_01045790 << 0x18) >> 0x1f)) {
      DAT_ram_01046312 = DAT_ram_01046312 | 0x20;
    }
  }
  DAT_ram_010462ca = DAT_ram_010462ca | 0x40;
  return 1;
}


/* ---- disassembly ----
ram:000175c2  mov 0x10462ba,r16
ram:000175c8  addi 0x1,r16,r17
ram:000175cc  ld.bu 0x0[r17],r14
ram:000175d0  andi 0xc,r14,r15
ram:000175d4  cmp r0,r15
ram:000175d6  be 0x0001763c
ram:000175d8  movhi 0x104,r0,r13
ram:000175dc  ld.b 0x5988[r13],r13
ram:000175e0  andi 0x3,r13,r13
ram:000175e4  mov 0x1045768,r11
ram:000175ea  addi 0x20,r11,r12
ram:000175ee  ld.b 0x8[r12],r10
ram:000175f2  andi 0x3,r10,r10
ram:000175f6  cmp r10,r13
ram:000175f8  be 0x0001760a
ram:000175fa  mov 0x10462f9,r16
ram:00017600  addi 0x19,r16,r17
ram:00017604  mov r17,r15
ram:00017606  set1 0x4,0x0[r15]
ram:0001760a  LAB_ram_0001760a: movhi 0x104,r0,r14
ram:0001760e  ld.b 0x5988[r14],r14
ram:00017612  shl 0x18,r14
ram:00017614  shr 0x1f,r14
ram:00017616  mov 0x1045768,r12
ram:0001761c  addi 0x20,r12,r13
ram:00017620  ld.b 0x8[r13],r11
ram:00017624  shl 0x18,r11
ram:00017626  shr 0x1f,r11
ram:00017628  cmp r11,r14
ram:0001762a  be 0x0001763c
ram:0001762c  mov 0x10462f9,r17
ram:00017632  addi 0x19,r17,r10
ram:00017636  mov r10,r16
ram:00017638  set1 0x5,0x0[r16]
ram:0001763c  LAB_ram_0001763c: mov 0x10462c8,r14
ram:00017642  addi 0x2,r14,r15
ram:00017646  mov r15,r13
ram:00017648  set1 0x6,0x0[r13]
ram:0001764c  mov 0x1,r11
ram:0001764e  mov r11,r10
ram:00017650  jmp [lp]
*/
