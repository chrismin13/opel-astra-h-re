// FUN_ram_000ae20a @ ram:000ae20a  (496 bytes)

undefined8 FUN_ram_000ae20a(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  bVar1 = 0;
  do {
    uVar2 = (uint)DAT_ram_01000000;
    DAT_ram_02000002 = 0;
    DAT_ram_02000004 = 0;
    if (bVar1 == 8) {
      iVar3 = 0x1c;
      uVar2 = 0x1000000;
      do {
        bVar4 = iVar3 != 1;
        iVar3 = iVar3 + -1;
      } while (bVar4);
    }
    else {
      DAT_ram_02000002 = 5;
      DAT_ram_02000004 = 5;
    }
    DAT_ram_02000007 = 0;
    bVar1 = bVar1 + 1;
  } while (bVar1 < 9);
  return CONCAT44(uVar2,uVar2);
}


/* ---- disassembly ----
ram:000ae20a  mov 0x2000002,r6
ram:000ae210  mov 0x0,r7
ram:000ae212  movhi 0x100,r0,r9
ram:000ae216  mov 0x2000007,r8
ram:000ae21c  LAB_ram_000ae21c: addi 0xb0,r7,r10
ram:000ae220  st.b r10,0x0[r6]
ram:000ae224  ld.bu 0x0[r9],r11
ram:000ae228  ld.bu 0x0[r9],r11
ram:000ae22c  mov 0x2000004,r16
ram:000ae232  st.b r10,0x0[r16]
ram:000ae236  ld.bu 0x0[r9],r10
ram:000ae23a  ld.bu 0x0[r9],r10
ram:000ae23e  movea 0x10,r0,r15
ram:000ae242  st.b r15,0x0[r6]
ram:000ae246  ld.bu 0x0[r9],r10
ram:000ae24a  ld.bu 0x0[r9],r10
ram:000ae24e  st.b r0,0x0[r6]
ram:000ae252  ld.bu 0x0[r9],r10
ram:000ae256  ld.bu 0x0[r9],r10
ram:000ae25a  mov r16,r14
ram:000ae25c  movea 0x12,r0,r13
ram:000ae260  st.b r13,0x0[r14]
ram:000ae264  ld.bu 0x0[r9],r10
ram:000ae268  ld.bu 0x0[r9],r10
ram:000ae26c  st.b r0,0x0[r14]
ram:000ae270  ld.bu 0x0[r9],r10
ram:000ae274  ld.bu 0x0[r9],r10
ram:000ae278  cmp 0x8,r7
ram:000ae27a  bne 0x000ae2f2
ram:000ae27c  movea 0x1c,r0,r13
ram:000ae280  movhi 0x100,r0,r10
ram:000ae284  mov r10,r11
ram:000ae286  mov 0x2000007,r12
ram:000ae28c  LAB_ram_000ae28c: st.b r0,0x0[r12]
ram:000ae290  ld.bu 0x0[r10],r14
ram:000ae294  ld.bu 0x0[r11],r14
ram:000ae298  st.b r0,0x0[r12]
ram:000ae29c  ld.bu 0x0[r10],r14
ram:000ae2a0  ld.bu 0x0[r11],r14
ram:000ae2a4  st.b r0,0x0[r12]
ram:000ae2a8  ld.bu 0x0[r10],r14
ram:000ae2ac  ld.bu 0x0[r11],r14
ram:000ae2b0  st.b r0,0x0[r12]
ram:000ae2b4  ld.bu 0x0[r10],r14
ram:000ae2b8  ld.bu 0x0[r11],r14
ram:000ae2bc  st.b r0,0x0[r12]
ram:000ae2c0  ld.bu 0x0[r10],r14
ram:000ae2c4  ld.bu 0x0[r11],r14
ram:000ae2c8  st.b r0,0x0[r12]
ram:000ae2cc  ld.bu 0x0[r10],r14
ram:000ae2d0  ld.bu 0x0[r11],r14
ram:000ae2d4  st.b r0,0x0[r12]
ram:000ae2d8  ld.bu 0x0[r10],r14
ram:000ae2dc  ld.bu 0x0[r11],r14
ram:000ae2e0  st.b r0,0x0[r12]
ram:000ae2e4  ld.bu 0x0[r10],r14
ram:000ae2e8  ld.bu 0x0[r11],r14
ram:000ae2ec  add -0x1,r13
ram:000ae2ee  bne 0x000ae28c
ram:000ae2f0  br 0x000ae3ec
ram:000ae2f2  LAB_ram_000ae2f2: st.b r0,0x0[r8]
ram:000ae2f6  ld.bu 0x0[r9],r10
ram:000ae2fa  ld.bu 0x0[r9],r10
ram:000ae2fe  st.b r0,0x0[r8]
ram:000ae302  ld.bu 0x0[r9],r10
ram:000ae306  ld.bu 0x0[r9],r10
ram:000ae30a  st.b r0,0x0[r8]
ram:000ae30e  ld.bu 0x0[r9],r10
ram:000ae312  ld.bu 0x0[r9],r10
ram:000ae316  st.b r0,0x0[r8]
ram:000ae31a  ld.bu 0x0[r9],r10
ram:000ae31e  ld.bu 0x0[r9],r10
ram:000ae322  st.b r0,0x0[r8]
ram:000ae326  ld.bu 0x0[r9],r10
ram:000ae32a  ld.bu 0x0[r9],r10
ram:000ae32e  movea 0x1d,r0,r10
ram:000ae332  movea 0x1f,r0,r15
ram:000ae336  mov 0x5,r17
ram:000ae338  st.b r10,0x0[r6]
ram:000ae33c  ld.bu 0x0[r9],r10
ram:000ae340  ld.bu 0x0[r9],r10
ram:000ae344  st.b r17,0x0[r6]
ram:000ae348  ld.bu 0x0[r9],r10
ram:000ae34c  ld.bu 0x0[r9],r10
ram:000ae350  st.b r15,0x0[r16]
ram:000ae354  ld.bu 0x0[r9],r10
ram:000ae358  ld.bu 0x0[r9],r10
ram:000ae35c  st.b r17,0x0[r14]
ram:000ae360  ld.bu 0x0[r9],r10
ram:000ae364  ld.bu 0x0[r9],r10
ram:000ae368  st.b r0,0x0[r8]
ram:000ae36c  ld.bu 0x0[r9],r10
ram:000ae370  ld.bu 0x0[r9],r10
ram:000ae374  st.b r0,0x0[r8]
ram:000ae378  ld.bu 0x0[r9],r10
ram:000ae37c  ld.bu 0x0[r9],r10
ram:000ae380  st.b r0,0x0[r8]
ram:000ae384  ld.bu 0x0[r9],r10
ram:000ae388  ld.bu 0x0[r9],r10
ram:000ae38c  st.b r0,0x0[r8]
ram:000ae390  ld.bu 0x0[r9],r10
ram:000ae394  ld.bu 0x0[r9],r10
ram:000ae398  st.b r0,0x0[r8]
ram:000ae39c  ld.bu 0x0[r9],r10
ram:000ae3a0  ld.bu 0x0[r9],r10
ram:000ae3a4  st.b r0,0x0[r8]
ram:000ae3a8  ld.bu 0x0[r9],r10
ram:000ae3ac  ld.bu 0x0[r9],r10
ram:000ae3b0  st.b r0,0x0[r8]
ram:000ae3b4  ld.bu 0x0[r9],r10
ram:000ae3b8  ld.bu 0x0[r9],r10
ram:000ae3bc  st.b r0,0x0[r8]
ram:000ae3c0  ld.bu 0x0[r9],r10
ram:000ae3c4  ld.bu 0x0[r9],r10
ram:000ae3c8  st.b r0,0x0[r8]
ram:000ae3cc  ld.bu 0x0[r9],r10
ram:000ae3d0  ld.bu 0x0[r9],r10
ram:000ae3d4  st.b r0,0x0[r8]
ram:000ae3d8  ld.bu 0x0[r9],r10
ram:000ae3dc  ld.bu 0x0[r9],r10
ram:000ae3e0  st.b r0,0x0[r8]
ram:000ae3e4  ld.bu 0x0[r9],r10
ram:000ae3e8  ld.bu 0x0[r9],r10
ram:000ae3ec  LAB_ram_000ae3ec: add 0x1,r7
ram:000ae3ee  zxb r7
ram:000ae3f0  cmp 0x9,r7
ram:000ae3f2  bnc 0x000ae3f8
ram:000ae3f4  jr 0x000ae21c
ram:000ae3f8  LAB_ram_000ae3f8: jmp [lp]
*/
