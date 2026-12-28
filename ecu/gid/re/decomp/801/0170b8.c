// FUN_ram_000170b8 @ ram:000170b8  (194 bytes)

undefined4 FUN_ram_000170b8(void)

{
  if ((DAT_ram_010462bb & 0xc) != 0) {
    if (-(((int)DAT_ram_01045970 << 0x18) >> 0x1f) != -(((int)DAT_ram_01045790 << 0x18) >> 0x1f)) {
      DAT_ram_01046310 = DAT_ram_01046310 | 2;
    }
    if (DAT_ram_01045971 >> 4 != DAT_ram_01045791 >> 4) {
      DAT_ram_01046310 = DAT_ram_01046310 | 4;
    }
    if (-(((int)DAT_ram_01045972 << 0x18) >> 0x1f) != -(((int)DAT_ram_01045792 << 0x18) >> 0x1f)) {
      DAT_ram_01046310 = DAT_ram_01046310 | 8;
    }
  }
  DAT_ram_010462ca = DAT_ram_010462ca | 4;
  return 1;
}


/* ---- disassembly ----
ram:000170b8  mov 0x10462ba,r16
ram:000170be  addi 0x1,r16,r17
ram:000170c2  ld.bu 0x0[r17],r14
ram:000170c6  andi 0xc,r14,r15
ram:000170ca  cmp r0,r15
ram:000170cc  be 0x00017164
ram:000170ce  movhi 0x104,r0,r13
ram:000170d2  ld.b 0x5970[r13],r13
ram:000170d6  shl 0x18,r13
ram:000170d8  shr 0x1f,r13
ram:000170da  mov 0x1045768,r11
ram:000170e0  addi 0x20,r11,r12
ram:000170e4  ld.b 0x8[r12],r10
ram:000170e8  shl 0x18,r10
ram:000170ea  shr 0x1f,r10
ram:000170ec  cmp r10,r13
ram:000170ee  be 0x00017100
ram:000170f0  mov 0x10462f9,r16
ram:000170f6  addi 0x17,r16,r17
ram:000170fa  mov r17,r15
ram:000170fc  set1 0x1,0x0[r15]
ram:00017100  LAB_ram_00017100: movhi 0x104,r0,r14
ram:00017104  ld.b 0x5971[r14],r14
ram:00017108  shl 0x18,r14
ram:0001710a  shr 0x1c,r14
ram:0001710c  mov 0x1045768,r12
ram:00017112  addi 0x20,r12,r13
ram:00017116  ld.b 0x9[r13],r11
ram:0001711a  shl 0x18,r11
ram:0001711c  shr 0x1c,r11
ram:0001711e  cmp r11,r14
ram:00017120  be 0x00017132
ram:00017122  mov 0x10462f9,r17
ram:00017128  addi 0x17,r17,r10
ram:0001712c  mov r10,r16
ram:0001712e  set1 0x2,0x0[r16]
ram:00017132  LAB_ram_00017132: movhi 0x104,r0,r15
ram:00017136  ld.b 0x5972[r15],r15
ram:0001713a  shl 0x18,r15
ram:0001713c  shr 0x1f,r15
ram:0001713e  mov 0x1045768,r13
ram:00017144  addi 0x20,r13,r14
ram:00017148  ld.b 0xa[r14],r12
ram:0001714c  shl 0x18,r12
ram:0001714e  shr 0x1f,r12
ram:00017150  cmp r12,r15
ram:00017152  be 0x00017164
ram:00017154  mov 0x10462f9,r10
ram:0001715a  addi 0x17,r10,r11
ram:0001715e  mov r11,r17
ram:00017160  set1 0x3,0x0[r17]
ram:00017164  LAB_ram_00017164: mov 0x10462c8,r15
ram:0001716a  addi 0x2,r15,r16
ram:0001716e  mov r16,r14
ram:00017170  set1 0x2,0x0[r14]
ram:00017174  mov 0x1,r11
ram:00017176  mov r11,r10
ram:00017178  jmp [lp]
*/
