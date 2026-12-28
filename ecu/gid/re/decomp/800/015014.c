// FUN_ram_00015014 @ ram:00015014  (280 bytes)

undefined4 FUN_ram_00015014(void)

{
  if ((DAT_ram_0104598e & 0xc) != 0) {
    if (DAT_ram_01044e02 != DAT_ram_01044e4a) {
      DAT_ram_010459d1 = DAT_ram_010459d1 | 2;
    }
    if (-(((int)DAT_ram_01044e03 << 0x18) >> 0x1f) != -(((int)DAT_ram_01044e4b << 0x18) >> 0x1f)) {
      DAT_ram_010459d1 = DAT_ram_010459d1 | 4;
    }
    if (-(((int)DAT_ram_01044e04 << 0x1e) >> 0x1f) != -(((int)DAT_ram_01044e4c << 0x1e) >> 0x1f)) {
      DAT_ram_010459d1 = DAT_ram_010459d1 | 8;
    }
    if (-(((int)DAT_ram_01044e04 << 0x1c) >> 0x1f) != -(((int)DAT_ram_01044e4c << 0x1c) >> 0x1f)) {
      DAT_ram_010459d1 = DAT_ram_010459d1 | 0x10;
    }
    FUN_ram_0000a558();
    if ((DAT_ram_01044e07 != DAT_ram_01044e4f) || (DAT_ram_01044e06 != DAT_ram_01044e4e)) {
      DAT_ram_010459d1 = DAT_ram_010459d1 | 0x20;
    }
    FUN_ram_0000a526();
  }
  return 1;
}


/* ---- disassembly ----
ram:00015014  add -0x8,sp
ram:00015016  st.w lp,0x4[sp]
ram:0001501a  st.w r29,0x0[sp]
ram:0001501e  mov r6,r29
ram:00015020  movhi 0x104,r0,r16
ram:00015024  ld.bu 0x598e[r16],r16
ram:00015028  andi 0xc,r16,r17
ram:0001502c  cmp r0,r17
ram:0001502e  be 0x00015118
ram:00015030  movhi 0x104,r0,r15
ram:00015034  ld.bu 0x4e02[r15],r15
ram:00015038  movhi 0x104,r0,r14
ram:0001503c  ld.bu 0x4e4a[r14],r14
ram:00015040  cmp r14,r15
ram:00015042  be 0x00015054
ram:00015044  mov 0x10459cd,r12
ram:0001504a  addi 0x4,r12,r13
ram:0001504e  mov r13,r11
ram:00015050  set1 0x1,0x0[r11]
ram:00015054  LAB_ram_00015054: movhi 0x104,r0,r10
ram:00015058  ld.b 0x4e03[r10],r10
ram:0001505c  shl 0x18,r10
ram:0001505e  shr 0x1f,r10
ram:00015060  movhi 0x104,r0,r17
ram:00015064  ld.b 0x4e4b[r17],r17
ram:00015068  shl 0x18,r17
ram:0001506a  shr 0x1f,r17
ram:0001506c  cmp r17,r10
ram:0001506e  be 0x00015080
ram:00015070  mov 0x10459cd,r15
ram:00015076  addi 0x4,r15,r16
ram:0001507a  mov r16,r14
ram:0001507c  set1 0x2,0x0[r14]
ram:00015080  LAB_ram_00015080: movhi 0x104,r0,r13
ram:00015084  ld.b 0x4e04[r13],r13
ram:00015088  shl 0x1e,r13
ram:0001508a  shr 0x1f,r13
ram:0001508c  movhi 0x104,r0,r12
ram:00015090  ld.b 0x4e4c[r12],r12
ram:00015094  shl 0x1e,r12
ram:00015096  shr 0x1f,r12
ram:00015098  cmp r12,r13
ram:0001509a  be 0x000150ac
ram:0001509c  mov 0x10459cd,r10
ram:000150a2  addi 0x4,r10,r11
ram:000150a6  mov r11,r17
ram:000150a8  set1 0x3,0x0[r17]
ram:000150ac  LAB_ram_000150ac: movhi 0x104,r0,r16
ram:000150b0  ld.b 0x4e04[r16],r16
ram:000150b4  shl 0x1c,r16
ram:000150b6  shr 0x1f,r16
ram:000150b8  movhi 0x104,r0,r15
ram:000150bc  ld.b 0x4e4c[r15],r15
ram:000150c0  shl 0x1c,r15
ram:000150c2  shr 0x1f,r15
ram:000150c4  cmp r15,r16
ram:000150c6  be 0x000150d8
ram:000150c8  mov 0x10459cd,r13
ram:000150ce  addi 0x4,r13,r14
ram:000150d2  mov r14,r12
ram:000150d4  set1 0x4,0x0[r12]
ram:000150d8  LAB_ram_000150d8: jarl 0x0000a558,lp
ram:000150dc  movhi 0x104,r0,r11
ram:000150e0  ld.bu 0x4e07[r11],r11
ram:000150e4  movhi 0x104,r0,r10
ram:000150e8  ld.bu 0x4e4f[r10],r10
ram:000150ec  cmp r10,r11
ram:000150ee  bne 0x00015104
ram:000150f0  movhi 0x104,r0,r17
ram:000150f4  ld.bu 0x4e06[r17],r17
ram:000150f8  movhi 0x104,r0,r16
ram:000150fc  ld.bu 0x4e4e[r16],r16
ram:00015100  cmp r16,r17
ram:00015102  be 0x00015114
ram:00015104  LAB_ram_00015104: mov 0x10459cd,r14
ram:0001510a  addi 0x4,r14,r15
ram:0001510e  mov r15,r13
ram:00015110  set1 0x5,0x0[r13]
ram:00015114  LAB_ram_00015114: jarl 0x0000a526,lp
ram:00015118  LAB_ram_00015118: mov r29,r6
ram:0001511a  mov r6,r29
ram:0001511c  mov 0x1,r11
ram:0001511e  mov r11,r10
ram:00015120  ld.w 0x4[sp],lp
ram:00015124  ld.w 0x0[sp],r29
ram:00015128  add 0x8,sp
ram:0001512a  jmp [lp]
*/
