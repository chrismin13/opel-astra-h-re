// FUN_ram_00078504 @ ram:00078504  (486 bytes)

void FUN_ram_00078504(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  uVar2 = FUN_ram_000784da(param_1);
  bVar6 = 0x28a < (uVar2 / 100 & 0xffff);
  if (param_2 == 0xf) {
    if (*(int *)(param_1 + 8) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 3;
    }
    iVar4 = FUN_ram_00070ef2(param_1);
    if (((((*(int *)(param_1 + 0x30) == 4) || (*(int *)(param_1 + 0x30) == 5)) ||
         (*(int *)(param_1 + 0x30) == 7)) ||
        ((*(int *)(param_1 + 0x30) == 0 || (iVar5 = FUN_ram_000710b6(param_1), iVar5 == 0)))) ||
       ((*(int *)(param_1 + 0x30) == 1 || (*(int *)(param_1 + 0x30) == 8)))) {
      uVar2 = 0;
    }
    else if ((iVar4 == 0) || (iVar4 == 1)) {
      if (bVar6) {
        uVar2 = uVar2 / 1000;
      }
    }
    else if (iVar4 == 3) {
      if (bVar6) {
        uVar2 = ((uVar2 / 100) * 0x108) / 10000;
      }
      else {
        uVar2 = (uVar2 * 0x108) / 1000;
      }
    }
    else if (bVar6) {
      uVar2 = ((uVar2 / 10) * 0x16) / 10000;
    }
    else {
      uVar2 = (uVar2 * 0x16) / 100;
    }
    *(char *)(iVar3 + param_3) = (char)uVar2;
    *(char *)(iVar3 + 1 + param_3) = (char)(uVar2 >> 8);
    *(char *)(iVar3 + 2 + param_3) = (char)(uVar2 >> 0x10);
  }
  else if (param_2 == 0x10) {
    if (*(int *)(param_1 + 8) == 0) {
      bVar1 = 0x10;
    }
    else {
      bVar1 = 0x20;
    }
    *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) & ~bVar1;
    if (bVar6) {
      *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) | bVar1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00078504  addi -0x1c,sp,sp
ram:00078508  st.w lp,0x18[sp]
ram:0007850c  st.w r24,0x14[sp]
ram:00078510  st.w r25,0x10[sp]
ram:00078514  st.w r26,0xc[sp]
ram:00078518  st.w r27,0x8[sp]
ram:0007851c  st.w r28,0x4[sp]
ram:00078520  st.w r29,0x0[sp]
ram:00078524  mov r6,r28
ram:00078526  mov r7,r25
ram:00078528  mov r8,r27
ram:0007852a  mov r28,r6
ram:0007852c  jarl 0x000784da,lp
ram:00078530  mov r10,r29
ram:00078532  mov r29,r17
ram:00078534  movea 0x64,r0,r16
ram:00078538  divu r16,r17,r0
ram:0007853c  mov r17,r15
ram:0007853e  zxh r15
ram:00078540  mov r15,r14
ram:00078542  addi -0x28b,r14,r0
ram:00078546  bc 0x0007854c
ram:00078548  mov 0x1,r10
ram:0007854a  br 0x0007854e
ram:0007854c  LAB_ram_0007854c: mov 0x0,r10
ram:0007854e  LAB_ram_0007854e: mov r10,r26
ram:00078550  mov r25,r10
ram:00078552  cmp 0xf,r10
ram:00078554  be 0x00078566
ram:00078556  movea 0x10,r0,r18
ram:0007855a  cmp r18,r10
ram:0007855c  bne 0x00078562
ram:0007855e  jr 0x0007868a
ram:00078562  LAB_ram_00078562: jr 0x000786c8
ram:00078566  LAB_ram_00078566: ld.w 0x8[r28],r13
ram:0007856a  cmp r0,r13
ram:0007856c  bne 0x00078572
ram:0007856e  mov 0x0,r10
ram:00078570  br 0x00078574
ram:00078572  LAB_ram_00078572: mov 0x3,r10
ram:00078574  LAB_ram_00078574: mov r10,r25
ram:00078576  mov r28,r6
ram:00078578  jarl 0x00070ef2,lp
ram:0007857c  mov r10,r24
ram:0007857e  ld.w 0x30[r28],r12
ram:00078582  cmp 0x4,r12
ram:00078584  be 0x000785b8
ram:00078586  ld.w 0x30[r28],r11
ram:0007858a  cmp 0x5,r11
ram:0007858c  be 0x000785b8
ram:0007858e  ld.w 0x30[r28],r10
ram:00078592  cmp 0x7,r10
ram:00078594  be 0x000785b8
ram:00078596  ld.w 0x30[r28],r17
ram:0007859a  cmp r0,r17
ram:0007859c  be 0x000785b8
ram:0007859e  mov r28,r6
ram:000785a0  jarl 0x000710b6,lp
ram:000785a4  cmp r0,r10
ram:000785a6  be 0x000785b8
ram:000785a8  ld.w 0x30[r28],r16
ram:000785ac  cmp 0x1,r16
ram:000785ae  be 0x000785b8
ram:000785b0  ld.w 0x30[r28],r15
ram:000785b4  cmp 0x8,r15
ram:000785b6  bne 0x000785bc
ram:000785b8  LAB_ram_000785b8: mov 0x0,r29
ram:000785ba  br 0x00078644
ram:000785bc  LAB_ram_000785bc: cmp r0,r24
ram:000785be  be 0x000785c4
ram:000785c0  cmp 0x1,r24
ram:000785c2  bne 0x000785d4
ram:000785c4  LAB_ram_000785c4: mov r26,r14
ram:000785c6  cmp r0,r14
ram:000785c8  bne 0x00078644
ram:000785ca  movea 0x3e8,r0,r13
ram:000785ce  divu r13,r29,r0
ram:000785d2  br 0x00078644
ram:000785d4  LAB_ram_000785d4: cmp 0x3,r24
ram:000785d6  bne 0x00078610
ram:000785d8  mov r26,r12
ram:000785da  cmp r0,r12
ram:000785dc  be 0x000785f2
ram:000785de  mov r29,r17
ram:000785e0  mulu 0x108,r17,r0
ram:000785e4  mov r17,r11
ram:000785e6  mov r11,r29
ram:000785e8  movea 0x3e8,r0,r16
ram:000785ec  divu r16,r29,r0
ram:000785f0  br 0x00078644
ram:000785f2  LAB_ram_000785f2: mov r29,r15
ram:000785f4  movea 0x64,r0,r14
ram:000785f8  divu r14,r15,r0
ram:000785fc  mov r15,r11
ram:000785fe  mulu 0x108,r11,r0
ram:00078602  mov r11,r13
ram:00078604  mov r13,r29
ram:00078606  movea 0x2710,r0,r10
ram:0007860a  divu r10,r29,r0
ram:0007860e  br 0x00078644
ram:00078610  LAB_ram_00078610: mov r26,r17
ram:00078612  cmp r0,r17
ram:00078614  be 0x0007862a
ram:00078616  mov r29,r14
ram:00078618  mulu 0x16,r14,r0
ram:0007861c  mov r14,r16
ram:0007861e  mov r16,r29
ram:00078620  movea 0x64,r0,r13
ram:00078624  divu r13,r29,r0
ram:00078628  br 0x00078644
ram:0007862a  LAB_ram_0007862a: mov r29,r12
ram:0007862c  mov 0xa,r11
ram:0007862e  divu r11,r12,r0
ram:00078632  mov r12,r16
ram:00078634  mulu 0x16,r16,r0
ram:00078638  mov r16,r10
ram:0007863a  mov r10,r29
ram:0007863c  movea 0x2710,r0,r15
ram:00078640  divu r15,r29,r0
ram:00078644  LAB_ram_00078644: mov r25,r14
ram:00078646  add r27,r14
ram:00078648  andi 0xff,r29,r13
ram:0007864c  mov r13,r12
ram:0007864e  zxb r12
ram:00078650  st.b r12,0x0[r14]
ram:00078654  mov r25,r11
ram:00078656  addi 0x1,r11,r10
ram:0007865a  mov r10,r17
ram:0007865c  add r27,r17
ram:0007865e  mov r29,r16
ram:00078660  shr 0x8,r16
ram:00078662  andi 0xff,r16,r15
ram:00078666  mov r15,r14
ram:00078668  zxb r14
ram:0007866a  st.b r14,0x0[r17]
ram:0007866e  mov r25,r13
ram:00078670  addi 0x2,r13,r12
ram:00078674  mov r12,r11
ram:00078676  add r27,r11
ram:00078678  mov r29,r10
ram:0007867a  shr 0x10,r10
ram:0007867c  andi 0xff,r10,r17
ram:00078680  mov r17,r16
ram:00078682  zxb r16
ram:00078684  st.b r16,0x0[r11]
ram:00078688  br 0x000786c8
ram:0007868a  LAB_ram_0007868a: ld.w 0x8[r28],r15
ram:0007868e  cmp r0,r15
ram:00078690  bne 0x00078698
ram:00078692  movea 0x10,r0,r10
ram:00078696  br 0x0007869c
ram:00078698  LAB_ram_00078698: movea 0x20,r0,r10
ram:0007869c  LAB_ram_0007869c: mov r10,r15
ram:0007869e  mov r15,r14
ram:000786a0  not r14,r13
ram:000786a2  addi 0x6,r27,r12
ram:000786a6  ld.bu 0x0[r12],r11
ram:000786aa  and r13,r11
ram:000786ac  st.b r11,0x0[r12]
ram:000786b0  mov r26,r10
ram:000786b2  cmp r0,r10
ram:000786b4  bne 0x000786c8
ram:000786b6  mov r15,r17
ram:000786b8  mov r17,r16
ram:000786ba  addi 0x6,r27,r15
ram:000786be  ld.bu 0x0[r15],r14
ram:000786c2  or r16,r14
ram:000786c4  st.b r14,0x0[r15]
ram:000786c8  LAB_ram_000786c8: ld.w 0x18[sp],lp
ram:000786cc  ld.w 0x0[sp],r29
ram:000786d0  ld.w 0x4[sp],r28
ram:000786d4  ld.w 0x8[sp],r27
ram:000786d8  ld.w 0xc[sp],r26
ram:000786dc  ld.w 0x10[sp],r25
ram:000786e0  ld.w 0x14[sp],r24
ram:000786e4  addi 0x1c,sp,sp
ram:000786e8  jmp [lp]
*/
