// diag_A5 @ ram:0001c4e8  (370 bytes)

/* SID A5 handler */

uint diag_A5(void)

{
  byte bVar1;
  uint uVar2;
  
  if (*(short *)(DAT_ram_0100314c + 8) == 2) {
    if (DAT_ram_01003175 == '\0') {
      bVar1 = *(byte *)(*(int *)(DAT_ram_0100314c + 4) + 1);
      if (bVar1 != 0) {
        if (bVar1 == 1) {
          if (DAT_ram_01003173 == '\0') {
            return 0x222;
          }
          uVar2 = FUN_ram_0003f23a();
          if (uVar2 == 0) {
            DAT_ram_0100317f = 1;
            DAT_ram_01003162 = 0x1f9;
            DAT_ram_01003180 = 0;
            *DAT_ram_01003194 = **(byte **)(DAT_ram_0100314c + 4) | 0x40;
            DAT_ram_01003198 = 1;
            DAT_ram_0100319f = 1;
            return 0x300;
          }
          if (uVar2 == 0x78) {
            return 0x400;
          }
          return uVar2 & 0xffff | 0x200;
        }
        if (bVar1 < 3) {
          return 0x212;
        }
        if (bVar1 == 3) {
          if (DAT_ram_0100317f == '\0') {
            return 0x222;
          }
          if (DAT_ram_01003180 != '\0') {
            FUN_ram_0003f08e();
            DAT_ram_0100317c = 1;
          }
          DAT_ram_01003175 = 1;
          DAT_ram_01003176 = 1;
          return 0x100;
        }
      }
      if (DAT_ram_0100317f != '\0') {
        DAT_ram_0100317f = '\0';
        DAT_ram_01003180 = '\0';
      }
      uVar2 = 0x212;
    }
    else {
      uVar2 = 0x222;
    }
  }
  else {
    uVar2 = 0x212;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0001c4e8  add -0x4,sp
ram:0001c4ea  st.w lp,0x0[sp]
ram:0001c4ee  movhi 0x100,r0,r17
ram:0001c4f2  ld.w 0x314c[r17],r17
ram:0001c4f6  ld.hu 0x8[r17],r16
ram:0001c4fa  cmp 0x2,r16
ram:0001c4fc  be 0x0001c506
ram:0001c4fe  movea 0x212,r0,r11
ram:0001c502  jr 0x0001c650
ram:0001c506  LAB_ram_0001c506: movhi 0x100,r0,r15
ram:0001c50a  ld.bu 0x3175[r15],r15
ram:0001c50e  cmp r0,r15
ram:0001c510  be 0x0001c51a
ram:0001c512  movea 0x222,r0,r11
ram:0001c516  jr 0x0001c650
ram:0001c51a  LAB_ram_0001c51a: movhi 0x100,r0,r13
ram:0001c51e  ld.w 0x314c[r13],r13
ram:0001c522  ld.w 0x4[r13],r14
ram:0001c526  add 0x1,r14
ram:0001c528  ld.bu 0x0[r14],r10
ram:0001c52c  cmp 0x1,r10
ram:0001c52e  bc 0x0001c624
ram:0001c530  be 0x0001c53a
ram:0001c532  cmp 0x3,r10
ram:0001c534  bc 0x0001c5d8
ram:0001c536  be 0x0001c5de
ram:0001c538  br 0x0001c624
ram:0001c53a  LAB_ram_0001c53a: movhi 0x100,r0,r12
ram:0001c53e  ld.bu 0x3173[r12],r12
ram:0001c542  cmp r0,r12
ram:0001c544  bne 0x0001c54e
ram:0001c546  movea 0x222,r0,r11
ram:0001c54a  jr 0x0001c650
ram:0001c54e  LAB_ram_0001c54e: jarl 0x0003f23a,lp
ram:0001c552  mov r10,r11
ram:0001c554  mov r11,r12
ram:0001c556  mov r12,r11
ram:0001c558  cmp r0,r11
ram:0001c55a  bne 0x0001c5b8
ram:0001c55c  mov 0x1,r10
ram:0001c55e  movhi 0x100,r0,r1
ram:0001c562  st.b r10,0x317f[r1]
ram:0001c566  movea 0x1f9,r0,r17
ram:0001c56a  movhi 0x100,r0,r1
ram:0001c56e  st.h r17,0x3162[r1]
ram:0001c572  movhi 0x100,r0,r1
ram:0001c576  st.b r0,0x3180[r1]
ram:0001c57a  movhi 0x100,r0,r16
ram:0001c57e  ld.w 0x3194[r16],r16
ram:0001c582  movhi 0x100,r0,r15
ram:0001c586  ld.w 0x314c[r15],r15
ram:0001c58a  ld.w 0x4[r15],r14
ram:0001c58e  ld.bu 0x0[r14],r13
ram:0001c592  ori 0x40,r13,r12
ram:0001c596  mov r12,r11
ram:0001c598  zxb r11
ram:0001c59a  st.b r11,0x0[r16]
ram:0001c59e  mov 0x1,r10
ram:0001c5a0  movhi 0x100,r0,r1
ram:0001c5a4  st.h r10,0x3198[r1]
ram:0001c5a8  mov 0x1,r17
ram:0001c5aa  movhi 0x100,r0,r1
ram:0001c5ae  st.b r17,0x319f[r1]
ram:0001c5b2  movea 0x300,r0,r11
ram:0001c5b6  br 0x0001c650
ram:0001c5b8  LAB_ram_0001c5b8: mov r12,r16
ram:0001c5ba  addi -0x78,r16,r0
ram:0001c5be  bne 0x0001c5c6
ram:0001c5c0  movea 0x400,r0,r11
ram:0001c5c4  br 0x0001c650
ram:0001c5c6  LAB_ram_0001c5c6: mov r12,r15
ram:0001c5c8  ori 0x200,r15,r14
ram:0001c5cc  mov r14,r13
ram:0001c5ce  zxh r13
ram:0001c5d0  mov r13,r12
ram:0001c5d2  mov r12,r11
ram:0001c5d4  zxh r11
ram:0001c5d6  br 0x0001c650
ram:0001c5d8  LAB_ram_0001c5d8: movea 0x212,r0,r11
ram:0001c5dc  br 0x0001c650
ram:0001c5de  LAB_ram_0001c5de: movhi 0x100,r0,r11
ram:0001c5e2  ld.bu 0x317f[r11],r11
ram:0001c5e6  cmp r0,r11
ram:0001c5e8  bne 0x0001c5f0
ram:0001c5ea  movea 0x222,r0,r11
ram:0001c5ee  br 0x0001c650
ram:0001c5f0  LAB_ram_0001c5f0: movhi 0x100,r0,r10
ram:0001c5f4  ld.bu 0x3180[r10],r10
ram:0001c5f8  cmp r0,r10
ram:0001c5fa  be 0x0001c60a
ram:0001c5fc  jarl 0x0003f08e,lp
ram:0001c600  mov 0x1,r17
ram:0001c602  movhi 0x100,r0,r1
ram:0001c606  st.b r17,0x317c[r1]
ram:0001c60a  LAB_ram_0001c60a: mov 0x1,r16
ram:0001c60c  movhi 0x100,r0,r1
ram:0001c610  st.b r16,0x3175[r1]
ram:0001c614  mov 0x1,r15
ram:0001c616  movhi 0x100,r0,r1
ram:0001c61a  st.b r15,0x3176[r1]
ram:0001c61e  movea 0x100,r0,r11
ram:0001c622  br 0x0001c650
ram:0001c624  LAB_ram_0001c624: movhi 0x100,r0,r14
ram:0001c628  ld.bu 0x317f[r14],r14
ram:0001c62c  cmp r0,r14
ram:0001c62e  be 0x0001c64c
ram:0001c630  movhi 0x100,r0,r13
ram:0001c634  ld.bu 0x3175[r13],r13
ram:0001c638  cmp r0,r13
ram:0001c63a  bne 0x0001c64c
ram:0001c63c  movhi 0x100,r0,r1
ram:0001c640  st.b r0,0x317f[r1]
ram:0001c644  movhi 0x100,r0,r1
ram:0001c648  st.b r0,0x3180[r1]
ram:0001c64c  LAB_ram_0001c64c: movea 0x212,r0,r11
ram:0001c650  LAB_ram_0001c650: mov r11,r10
ram:0001c652  ld.w 0x0[sp],lp
ram:0001c656  add 0x4,sp
ram:0001c658  jmp [lp]
*/
