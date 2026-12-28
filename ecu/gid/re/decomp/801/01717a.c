// FUN_ram_0001717a @ ram:0001717a  (244 bytes)

undefined4 FUN_ram_0001717a(void)

{
  if ((DAT_ram_010462bb & 0xc) != 0) {
    if (-(((int)DAT_ram_01045974 << 0x1d) >> 0x1f) != -(((int)DAT_ram_01045790 << 0x1d) >> 0x1f)) {
      DAT_ram_01046310 = DAT_ram_01046310 | 0x10;
    }
    if (-(((int)DAT_ram_01045974 << 0x1c) >> 0x1f) != -(((int)DAT_ram_01045790 << 0x1c) >> 0x1f)) {
      DAT_ram_01046310 = DAT_ram_01046310 | 0x20;
    }
    if (-(((int)DAT_ram_01045974 << 0x19) >> 0x1f) != -(((int)DAT_ram_01045790 << 0x19) >> 0x1f)) {
      DAT_ram_01046310 = DAT_ram_01046310 | 0x40;
    }
    if (-(((int)DAT_ram_01045974 << 0x18) >> 0x1f) != -(((int)DAT_ram_01045790 << 0x18) >> 0x1f)) {
      DAT_ram_01046310 = DAT_ram_01046310 | 0x80;
    }
  }
  DAT_ram_010462ca = DAT_ram_010462ca | 8;
  return 1;
}


/* ---- disassembly ----
ram:0001717a  mov 0x10462ba,r16
ram:00017180  addi 0x1,r16,r17
ram:00017184  ld.bu 0x0[r17],r14
ram:00017188  andi 0xc,r14,r15
ram:0001718c  cmp r0,r15
ram:0001718e  be 0x00017258
ram:00017190  movhi 0x104,r0,r13
ram:00017194  ld.b 0x5974[r13],r13
ram:00017198  shl 0x1d,r13
ram:0001719a  shr 0x1f,r13
ram:0001719c  mov 0x1045768,r11
ram:000171a2  addi 0x20,r11,r12
ram:000171a6  ld.b 0x8[r12],r10
ram:000171aa  shl 0x1d,r10
ram:000171ac  shr 0x1f,r10
ram:000171ae  cmp r10,r13
ram:000171b0  be 0x000171c2
ram:000171b2  mov 0x10462f9,r16
ram:000171b8  addi 0x17,r16,r17
ram:000171bc  mov r17,r15
ram:000171be  set1 0x4,0x0[r15]
ram:000171c2  LAB_ram_000171c2: movhi 0x104,r0,r14
ram:000171c6  ld.b 0x5974[r14],r14
ram:000171ca  shl 0x1c,r14
ram:000171cc  shr 0x1f,r14
ram:000171ce  mov 0x1045768,r12
ram:000171d4  addi 0x20,r12,r13
ram:000171d8  ld.b 0x8[r13],r11
ram:000171dc  shl 0x1c,r11
ram:000171de  shr 0x1f,r11
ram:000171e0  cmp r11,r14
ram:000171e2  be 0x000171f4
ram:000171e4  mov 0x10462f9,r17
ram:000171ea  addi 0x17,r17,r10
ram:000171ee  mov r10,r16
ram:000171f0  set1 0x5,0x0[r16]
ram:000171f4  LAB_ram_000171f4: movhi 0x104,r0,r15
ram:000171f8  ld.b 0x5974[r15],r15
ram:000171fc  shl 0x19,r15
ram:000171fe  shr 0x1f,r15
ram:00017200  mov 0x1045768,r13
ram:00017206  addi 0x20,r13,r14
ram:0001720a  ld.b 0x8[r14],r12
ram:0001720e  shl 0x19,r12
ram:00017210  shr 0x1f,r12
ram:00017212  cmp r12,r15
ram:00017214  be 0x00017226
ram:00017216  mov 0x10462f9,r10
ram:0001721c  addi 0x17,r10,r11
ram:00017220  mov r11,r17
ram:00017222  set1 0x6,0x0[r17]
ram:00017226  LAB_ram_00017226: movhi 0x104,r0,r16
ram:0001722a  ld.b 0x5974[r16],r16
ram:0001722e  shl 0x18,r16
ram:00017230  shr 0x1f,r16
ram:00017232  mov 0x1045768,r14
ram:00017238  addi 0x20,r14,r15
ram:0001723c  ld.b 0x8[r15],r13
ram:00017240  shl 0x18,r13
ram:00017242  shr 0x1f,r13
ram:00017244  cmp r13,r16
ram:00017246  be 0x00017258
ram:00017248  mov 0x10462f9,r11
ram:0001724e  addi 0x17,r11,r12
ram:00017252  mov r12,r10
ram:00017254  set1 0x7,0x0[r10]
ram:00017258  LAB_ram_00017258: mov 0x10462c8,r16
ram:0001725e  addi 0x2,r16,r17
ram:00017262  mov r17,r15
ram:00017264  set1 0x3,0x0[r15]
ram:00017268  mov 0x1,r11
ram:0001726a  mov r11,r10
ram:0001726c  jmp [lp]
*/
