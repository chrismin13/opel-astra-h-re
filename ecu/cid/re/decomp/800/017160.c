// rx_ls_11a_changed @ ram:00017160  (194 bytes)

/* LS-CAN 11A received: marks the signals whose value changed */

undefined4 rx_ls_11a_changed(void)

{
  if ((DAT_ram_010d4ba3 & 0xc) != 0) {
    if (-(((int)DAT_ram_010d4214 << 0x18) >> 0x1f) != -(((int)DAT_ram_010d4034 << 0x18) >> 0x1f)) {
      DAT_ram_010d4bf8 = DAT_ram_010d4bf8 | 2;
    }
    if (DAT_ram_010d4215 >> 4 != DAT_ram_010d4035 >> 4) {
      DAT_ram_010d4bf8 = DAT_ram_010d4bf8 | 4;
    }
    if (-(((int)DAT_ram_010d4216 << 0x18) >> 0x1f) != -(((int)DAT_ram_010d4036 << 0x18) >> 0x1f)) {
      DAT_ram_010d4bf8 = DAT_ram_010d4bf8 | 8;
    }
  }
  DAT_ram_010d4bb2 = DAT_ram_010d4bb2 | 4;
  return 1;
}


/* ---- disassembly ----
ram:00017160  mov 0x10d4ba2,r16
ram:00017166  addi 0x1,r16,r17
ram:0001716a  ld.bu 0x0[r17],r14
ram:0001716e  andi 0xc,r14,r15
ram:00017172  cmp r0,r15
ram:00017174  be 0x0001720c
ram:00017176  movhi 0x10d,r0,r13
ram:0001717a  ld.b 0x4214[r13],r13
ram:0001717e  shl 0x18,r13
ram:00017180  shr 0x1f,r13
ram:00017182  mov 0x10d400c,r11
ram:00017188  addi 0x20,r11,r12
ram:0001718c  ld.b 0x8[r12],r10
ram:00017190  shl 0x18,r10
ram:00017192  shr 0x1f,r10
ram:00017194  cmp r10,r13
ram:00017196  be 0x000171a8
ram:00017198  mov 0x10d4be1,r16
ram:0001719e  addi 0x17,r16,r17
ram:000171a2  mov r17,r15
ram:000171a4  set1 0x1,0x0[r15]
ram:000171a8  LAB_ram_000171a8: movhi 0x10d,r0,r14
ram:000171ac  ld.b 0x4215[r14],r14
ram:000171b0  shl 0x18,r14
ram:000171b2  shr 0x1c,r14
ram:000171b4  mov 0x10d400c,r12
ram:000171ba  addi 0x20,r12,r13
ram:000171be  ld.b 0x9[r13],r11
ram:000171c2  shl 0x18,r11
ram:000171c4  shr 0x1c,r11
ram:000171c6  cmp r11,r14
ram:000171c8  be 0x000171da
ram:000171ca  mov 0x10d4be1,r17
ram:000171d0  addi 0x17,r17,r10
ram:000171d4  mov r10,r16
ram:000171d6  set1 0x2,0x0[r16]
ram:000171da  LAB_ram_000171da: movhi 0x10d,r0,r15
ram:000171de  ld.b 0x4216[r15],r15
ram:000171e2  shl 0x18,r15
ram:000171e4  shr 0x1f,r15
ram:000171e6  mov 0x10d400c,r13
ram:000171ec  addi 0x20,r13,r14
ram:000171f0  ld.b 0xa[r14],r12
ram:000171f4  shl 0x18,r12
ram:000171f6  shr 0x1f,r12
ram:000171f8  cmp r12,r15
ram:000171fa  be 0x0001720c
ram:000171fc  mov 0x10d4be1,r10
ram:00017202  addi 0x17,r10,r11
ram:00017206  mov r11,r17
ram:00017208  set1 0x3,0x0[r17]
ram:0001720c  LAB_ram_0001720c: mov 0x10d4bb0,r15
ram:00017212  addi 0x2,r15,r16
ram:00017216  mov r16,r14
ram:00017218  set1 0x2,0x0[r14]
ram:0001721c  mov 0x1,r11
ram:0001721e  mov r11,r10
ram:00017220  jmp [lp]
*/
