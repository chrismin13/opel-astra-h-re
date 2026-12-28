// FUN_ram_0002d9a8 @ ram:0002d9a8  (404 bytes)

void FUN_ram_0002d9a8(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  DAT_ram_010001b5 = 0;
  uVar3 = 0;
  do {
    uVar1 = FUN_ram_00039ff4(uVar3);
    uVar2 = FUN_ram_000bd5de(uVar1);
    uVar2 = uVar2 & 0xffff;
    if (9 < uVar2) {
      uVar2 = 9;
    }
    uVar1 = FUN_ram_00039ff4(uVar3);
    FUN_ram_000bd58a(&DAT_ram_01045c51 + uVar3 * 0x1c,uVar1,uVar2 + 1);
    uVar1 = FUN_ram_00039ff4(uVar3);
    FUN_ram_000bd58a(&DAT_ram_01045c5e + uVar3 * 0x1c,uVar1,uVar2 + 1);
    (&DAT_ram_01045c5e)[uVar2 + uVar3 * 0x1c] = 0;
    FUN_ram_0002f37a(&DAT_ram_01045c5e + uVar3 * 0x1c);
    (&DAT_ram_01045c51)[uVar2 + uVar3 * 0x1c] = 0x3a;
    *(undefined1 *)(uVar2 + uVar3 * 0x1c + 0x1045c52) = 9;
    *(undefined1 *)(uVar2 + uVar3 * 0x1c + 0x1045c53) = 0;
    (&DAT_ram_01045c4f)[uVar3 * 0x1c] = 1;
    (&DAT_ram_01045c50)[uVar3 * 0x1c] = 1;
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 0x18);
  uVar3 = 0x18;
  do {
    (&DAT_ram_01045c4f)[uVar3 * 0x1c] = 0;
    (&DAT_ram_01045c50)[uVar3 * 0x1c] = 1;
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 0x22);
  FUN_ram_0002f26e();
  return;
}


/* ---- disassembly ----
ram:0002d9a8  add -0xc,sp
ram:0002d9aa  st.w lp,0x8[sp]
ram:0002d9ae  st.w r28,0x4[sp]
ram:0002d9b2  st.w r29,0x0[sp]
ram:0002d9b6  movhi 0x100,r0,r1
ram:0002d9ba  st.b r0,0x1b5[r1]
ram:0002d9be  mov 0x0,r29
ram:0002d9c0  LAB_ram_0002d9c0: mov r29,r17
ram:0002d9c2  mov r17,r6
ram:0002d9c4  jarl 0x00039ff4,lp
ram:0002d9c8  mov r10,r6
ram:0002d9ca  jarl 0x000bd5de,lp
ram:0002d9ce  zxh r10
ram:0002d9d0  mov r10,r28
ram:0002d9d2  mov r28,r16
ram:0002d9d4  cmp 0x9,r16
ram:0002d9d6  bnh 0x0002d9da
ram:0002d9d8  mov 0x9,r28
ram:0002d9da  LAB_ram_0002d9da: mov r29,r15
ram:0002d9dc  mov r15,r6
ram:0002d9de  jarl 0x00039ff4,lp
ram:0002d9e2  mulhi 0x1c,r29,r14
ram:0002d9e6  mov 0x1045c4f,r12
ram:0002d9ec  mov r14,r13
ram:0002d9ee  add r12,r13
ram:0002d9f0  movea 0x2,r13,r6
ram:0002d9f4  mov r10,r7
ram:0002d9f6  mov r28,r11
ram:0002d9f8  addi 0x1,r11,r10
ram:0002d9fc  mov r10,r8
ram:0002d9fe  jarl 0x000bd58a,lp
ram:0002da02  mov r29,r17
ram:0002da04  mov r17,r6
ram:0002da06  jarl 0x00039ff4,lp
ram:0002da0a  mulhi 0x1c,r29,r16
ram:0002da0e  mov 0x1045c4f,r14
ram:0002da14  mov r16,r15
ram:0002da16  add r14,r15
ram:0002da18  movea 0xf,r15,r6
ram:0002da1c  mov r10,r7
ram:0002da1e  mov r28,r13
ram:0002da20  addi 0x1,r13,r12
ram:0002da24  mov r12,r8
ram:0002da26  jarl 0x000bd58a,lp
ram:0002da2a  mulhi 0x1c,r29,r11
ram:0002da2e  mov 0x1045c4f,r17
ram:0002da34  mov r11,r10
ram:0002da36  add r17,r10
ram:0002da38  movea 0xf,r10,r15
ram:0002da3c  mov r28,r16
ram:0002da3e  add r15,r16
ram:0002da40  st.b r0,0x0[r16]
ram:0002da44  mulhi 0x1c,r29,r14
ram:0002da48  mov 0x1045c4f,r12
ram:0002da4e  mov r14,r13
ram:0002da50  add r12,r13
ram:0002da52  movea 0xf,r13,r6
ram:0002da56  jarl 0x0002f37a,lp
ram:0002da5a  mulhi 0x1c,r29,r11
ram:0002da5e  mov 0x1045c4f,r17
ram:0002da64  mov r11,r10
ram:0002da66  add r17,r10
ram:0002da68  movea 0x2,r10,r15
ram:0002da6c  mov r28,r16
ram:0002da6e  add r15,r16
ram:0002da70  movea 0x3a,r0,r14
ram:0002da74  st.b r14,0x0[r16]
ram:0002da78  mulhi 0x1c,r29,r13
ram:0002da7c  mov 0x1045c4f,r11
ram:0002da82  mov r13,r12
ram:0002da84  add r11,r12
ram:0002da86  movea 0x2,r12,r17
ram:0002da8a  addi 0x1,r17,r10
ram:0002da8e  mov r28,r16
ram:0002da90  mov r16,r15
ram:0002da92  add r10,r15
ram:0002da94  mov 0x9,r14
ram:0002da96  st.b r14,0x0[r15]
ram:0002da9a  mulhi 0x1c,r29,r13
ram:0002da9e  mov 0x1045c4f,r11
ram:0002daa4  mov r13,r12
ram:0002daa6  add r11,r12
ram:0002daa8  movea 0x2,r12,r17
ram:0002daac  addi 0x2,r17,r10
ram:0002dab0  mov r28,r16
ram:0002dab2  mov r16,r15
ram:0002dab4  add r10,r15
ram:0002dab6  st.b r0,0x0[r15]
ram:0002daba  mulhi 0x1c,r29,r14
ram:0002dabe  mov 0x1045c4f,r12
ram:0002dac4  mov r14,r13
ram:0002dac6  add r12,r13
ram:0002dac8  mov 0x1,r11
ram:0002daca  st.b r11,0x0[r13]
ram:0002dace  mulhi 0x1c,r29,r10
ram:0002dad2  mov 0x1045c4f,r16
ram:0002dad8  mov r10,r17
ram:0002dada  add r16,r17
ram:0002dadc  mov 0x1,r15
ram:0002dade  st.b r15,0x1[r17]
ram:0002dae2  add 0x1,r29
ram:0002dae4  zxb r29
ram:0002dae6  mov r29,r14
ram:0002dae8  addi -0x18,r14,r0
ram:0002daec  bc 0x0002daf2
ram:0002daee  jr 0x0002d9c0
ram:0002daf2  LAB_ram_0002daf2: movea 0x18,r0,r29
ram:0002daf6  LAB_ram_0002daf6: mulhi 0x1c,r29,r13
ram:0002dafa  mov 0x1045c4f,r11
ram:0002db00  mov r13,r12
ram:0002db02  add r11,r12
ram:0002db04  st.b r0,0x0[r12]
ram:0002db08  mulhi 0x1c,r29,r10
ram:0002db0c  mov 0x1045c4f,r16
ram:0002db12  mov r10,r17
ram:0002db14  add r16,r17
ram:0002db16  mov 0x1,r15
ram:0002db18  st.b r15,0x1[r17]
ram:0002db1c  add 0x1,r29
ram:0002db1e  zxb r29
ram:0002db20  mov r29,r14
ram:0002db22  addi -0x22,r14,r0
ram:0002db26  bnc 0x0002daf6
ram:0002db28  jarl 0x0002f26e,lp
ram:0002db2c  ld.w 0x8[sp],lp
ram:0002db30  ld.w 0x0[sp],r29
ram:0002db34  ld.w 0x4[sp],r28
ram:0002db38  add 0xc,sp
ram:0002db3a  jmp [lp]
*/
