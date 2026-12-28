// FUN_ram_0001e244 @ ram:0001e244  (352 bytes)

undefined1 FUN_ram_0001e244(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  
  if (((param_1 < 0x20) && (iVar2 = FUN_ram_0003ed60(param_1), iVar2 != 0)) &&
     (iVar2 = FUN_ram_0001b5a4(), iVar2 == 0)) {
    iVar3 = param_1 * 4;
    pbVar4 = &DAT_ram_01046366 + iVar3;
    iVar2 = param_1 * 0xc;
    FUN_ram_000ad284();
    if ((byte)(&DAT_ram_000cba09)[iVar2] < *pbVar4) {
      *pbVar4 = *pbVar4 - (&DAT_ram_000cba09)[iVar2];
    }
    else {
      *pbVar4 = 0;
    }
    if ((&DAT_ram_000cba0e)[iVar2] == -1) {
      if (*pbVar4 == 0) {
        (&DAT_ram_01046368)[iVar3] = (&DAT_ram_01046368)[iVar3] & 0x6f;
      }
    }
    else {
      if (((&DAT_ram_01046368)[iVar3] & 2) != 0) {
        (&DAT_ram_01046367)[iVar3] = (&DAT_ram_000cba0e)[iVar2];
      }
      if ((((&DAT_ram_01046368)[iVar3] & 0x20) != 0) && (((&DAT_ram_01046368)[iVar3] & 0x40) == 0))
      {
        if ((&DAT_ram_01046367)[iVar3] != '\0') {
          (&DAT_ram_01046367)[iVar3] = (&DAT_ram_01046367)[iVar3] + -1;
        }
        if ((&DAT_ram_01046367)[iVar3] == '\0') {
          *pbVar4 = 0;
          (&DAT_ram_01046368)[iVar3] = (&DAT_ram_01046368)[iVar3] & 0x67;
        }
      }
    }
    if (((&DAT_ram_01046368)[iVar3] & 2) == 0) {
      if ((byte)(&DAT_ram_000cba0c)[iVar2] < (byte)(&DAT_ram_01046369)[iVar3]) {
        (&DAT_ram_01046369)[iVar3] = (&DAT_ram_01046369)[iVar3] - (&DAT_ram_000cba0c)[iVar2];
      }
      else {
        (&DAT_ram_01046369)[iVar3] = 0;
      }
    }
    else {
      (&DAT_ram_01046369)[iVar3] = 0;
    }
    (&DAT_ram_01046368)[iVar3] = (&DAT_ram_01046368)[iVar3] & 0xd9;
    FUN_ram_0001b0b2();
    FUN_ram_000ad29a();
  }
  uVar1 = FUN_ram_0001e3a4(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:0001e244  add -0x10,sp
ram:0001e246  st.w lp,0xc[sp]
ram:0001e24a  st.w r27,0x8[sp]
ram:0001e24e  st.w r28,0x4[sp]
ram:0001e252  st.w r29,0x0[sp]
ram:0001e256  mov r6,r27
ram:0001e258  addi -0x20,r27,r0
ram:0001e25c  blt 0x0001e262
ram:0001e25e  jr 0x0001e382
ram:0001e262  LAB_ram_0001e262: mov r27,r6
ram:0001e264  jarl 0x0003ed60,lp
ram:0001e268  cmp r0,r10
ram:0001e26a  bne 0x0001e270
ram:0001e26c  jr 0x0001e382
ram:0001e270  LAB_ram_0001e270: jarl 0x0001b5a4,lp
ram:0001e274  cmp r0,r10
ram:0001e276  be 0x0001e27c
ram:0001e278  jr 0x0001e382
ram:0001e27c  LAB_ram_0001e27c: mov r27,r16
ram:0001e27e  shl 0x2,r16
ram:0001e280  mov r16,r17
ram:0001e282  mov 0x1046366,r15
ram:0001e288  mov r17,r29
ram:0001e28a  add r15,r29
ram:0001e28c  mov r27,r13
ram:0001e28e  mul 0xc,r13,r0
ram:0001e292  mov r13,r14
ram:0001e294  mov 0xcba04,r12
ram:0001e29a  mov r14,r28
ram:0001e29c  add r12,r28
ram:0001e29e  jarl 0x000ad284,lp
ram:0001e2a2  ld.bu 0x0[r29],r11
ram:0001e2a6  ld.bu 0x5[r28],r10
ram:0001e2aa  cmp r10,r11
ram:0001e2ac  bh 0x0001e2b4
ram:0001e2ae  st.b r0,0x0[r29]
ram:0001e2b2  br 0x0001e2c4
ram:0001e2b4  LAB_ram_0001e2b4: ld.bu 0x5[r28],r17
ram:0001e2b8  mov r17,r16
ram:0001e2ba  ld.bu 0x0[r29],r15
ram:0001e2be  sub r16,r15
ram:0001e2c0  st.b r15,0x0[r29]
ram:0001e2c4  LAB_ram_0001e2c4: ld.bu 0xa[r28],r14
ram:0001e2c8  addi -0xff,r14,r0
ram:0001e2cc  bne 0x0001e2e4
ram:0001e2ce  ld.bu 0x0[r29],r13
ram:0001e2d2  cmp r0,r13
ram:0001e2d4  bne 0x0001e33a
ram:0001e2d6  ld.bu 0x2[r29],r12
ram:0001e2da  andi 0x6f,r12,r12
ram:0001e2de  st.b r12,0x2[r29]
ram:0001e2e2  br 0x0001e33a
ram:0001e2e4  LAB_ram_0001e2e4: ld.bu 0x2[r29],r10
ram:0001e2e8  andi 0x2,r10,r11
ram:0001e2ec  cmp r0,r11
ram:0001e2ee  be 0x0001e2f8
ram:0001e2f0  ld.bu 0xa[r28],r17
ram:0001e2f4  st.b r17,0x1[r29]
ram:0001e2f8  LAB_ram_0001e2f8: ld.bu 0x2[r29],r15
ram:0001e2fc  andi 0x20,r15,r16
ram:0001e300  cmp r0,r16
ram:0001e302  be 0x0001e33a
ram:0001e304  ld.bu 0x2[r29],r13
ram:0001e308  andi 0x40,r13,r14
ram:0001e30c  cmp r0,r14
ram:0001e30e  bne 0x0001e33a
ram:0001e310  ld.bu 0x1[r29],r12
ram:0001e314  cmp r0,r12
ram:0001e316  bnh 0x0001e322
ram:0001e318  ld.bu 0x1[r29],r11
ram:0001e31c  add -0x1,r11
ram:0001e31e  st.b r11,0x1[r29]
ram:0001e322  LAB_ram_0001e322: ld.bu 0x1[r29],r10
ram:0001e326  cmp r0,r10
ram:0001e328  bne 0x0001e33a
ram:0001e32a  st.b r0,0x0[r29]
ram:0001e32e  ld.bu 0x2[r29],r17
ram:0001e332  andi 0x67,r17,r17
ram:0001e336  st.b r17,0x2[r29]
ram:0001e33a  LAB_ram_0001e33a: ld.bu 0x2[r29],r15
ram:0001e33e  andi 0x2,r15,r16
ram:0001e342  cmp r0,r16
ram:0001e344  be 0x0001e34c
ram:0001e346  st.b r0,0x3[r29]
ram:0001e34a  br 0x0001e36e
ram:0001e34c  LAB_ram_0001e34c: ld.bu 0x3[r29],r14
ram:0001e350  ld.bu 0x8[r28],r13
ram:0001e354  cmp r13,r14
ram:0001e356  bh 0x0001e35e
ram:0001e358  st.b r0,0x3[r29]
ram:0001e35c  br 0x0001e36e
ram:0001e35e  LAB_ram_0001e35e: ld.bu 0x8[r28],r12
ram:0001e362  mov r12,r11
ram:0001e364  ld.bu 0x3[r29],r10
ram:0001e368  sub r11,r10
ram:0001e36a  st.b r10,0x3[r29]
ram:0001e36e  LAB_ram_0001e36e: ld.bu 0x2[r29],r17
ram:0001e372  andi 0xd9,r17,r17
ram:0001e376  st.b r17,0x2[r29]
ram:0001e37a  jarl 0x0001b0b2,lp
ram:0001e37e  jarl 0x000ad29a,lp
ram:0001e382  LAB_ram_0001e382: mov r27,r6
ram:0001e384  jarl 0x0001e3a4,lp
ram:0001e388  mov r10,r11
ram:0001e38a  zxb r11
ram:0001e38c  mov r11,r10
ram:0001e38e  ld.w 0xc[sp],lp
ram:0001e392  ld.w 0x0[sp],r29
ram:0001e396  ld.w 0x4[sp],r28
ram:0001e39a  ld.w 0x8[sp],r27
ram:0001e39e  addi 0x10,sp,sp
ram:0001e3a2  jmp [lp]
*/
