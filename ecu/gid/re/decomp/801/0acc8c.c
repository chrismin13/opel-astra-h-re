// FUN_ram_000acc8c @ ram:000acc8c  (242 bytes)

void FUN_ram_000acc8c(byte *param_1,byte *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  
  pbVar7 = param_2 + param_3;
  uVar2 = 0xfee;
  uVar8 = 0;
  pbVar3 = param_1;
  while (param_2 != pbVar7) {
    uVar8 = uVar8 >> 1;
    pbVar4 = param_2;
    if ((uVar8 & 0x100) == 0) {
      pbVar4 = param_2 + 1;
      uVar8 = *param_2 | 0xff00;
    }
    if ((uVar8 & 1) == 0) {
      param_2 = pbVar4 + 2;
      uVar5 = (uint)*pbVar4 | (pbVar4[1] & 0xf0) << 4;
      iVar1 = (pbVar4[1] & 0xf) + 3;
      pbVar4 = pbVar3 + -(uVar2 - uVar5);
      if (uVar2 <= uVar5) {
        pbVar4 = pbVar4 + -0x1000;
      }
      for (iVar6 = 0; (pbVar4 < param_1 && (iVar6 < iVar1)); iVar6 = iVar6 + 1) {
        *pbVar3 = 0;
        pbVar4 = pbVar4 + 1;
        pbVar3 = pbVar3 + 1;
      }
      for (; iVar6 < iVar1; iVar6 = iVar6 + 1) {
        *pbVar3 = *pbVar4;
        pbVar3 = pbVar3 + 1;
        pbVar4 = pbVar4 + 1;
      }
      uVar2 = iVar1 + uVar2 & 0xfff;
    }
    else {
      param_2 = pbVar4 + 1;
      *pbVar3 = *pbVar4;
      uVar2 = uVar2 + 1 & 0xfff;
      pbVar3 = pbVar3 + 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000acc8c  add -0xc,sp
ram:000acc8e  st.w r27,0x8[sp]
ram:000acc92  st.w r28,0x4[sp]
ram:000acc96  st.w r29,0x0[sp]
ram:000acc9a  mov r8,r10
ram:000acc9c  mov r7,r9
ram:000acc9e  mov r6,r8
ram:000acca0  mov r10,r28
ram:000acca2  add r9,r28
ram:000acca4  mov r8,r27
ram:000acca6  movea 0xfee,r0,r7
ram:000accaa  mov 0x0,r29
ram:000accac  br 0x000acd6a
ram:000accae  LAB_ram_000accae: shr 0x1,r29
ram:000accb0  andi 0x100,r29,r17
ram:000accb4  cmp r0,r17
ram:000accb6  bne 0x000accc6
ram:000accb8  add 0x1,r9
ram:000accba  addi -0x1,r9,r16
ram:000accbe  ld.bu 0x0[r16],r10
ram:000accc2  ori 0xff00,r10,r29
ram:000accc6  LAB_ram_000accc6: andi 0x1,r29,r15
ram:000accca  cmp r0,r15
ram:000acccc  be 0x000accf4
ram:000accce  add 0x1,r9
ram:000accd0  addi -0x1,r9,r14
ram:000accd4  ld.bu 0x0[r14],r10
ram:000accd8  add 0x1,r8
ram:000accda  addi -0x1,r8,r13
ram:000accde  mov r10,r12
ram:000acce0  sxb r12
ram:000acce2  mov r12,r11
ram:000acce4  zxb r11
ram:000acce6  st.b r11,0x0[r13]
ram:000accea  addi 0x1,r7,r10
ram:000accee  andi 0xfff,r10,r7
ram:000accf2  br 0x000acd6a
ram:000accf4  LAB_ram_000accf4: add 0x1,r9
ram:000accf6  addi -0x1,r9,r17
ram:000accfa  ld.bu 0x0[r17],r10
ram:000accfe  add 0x1,r9
ram:000acd00  addi -0x1,r9,r16
ram:000acd04  ld.bu 0x0[r16],r6
ram:000acd08  andi 0xf0,r6,r15
ram:000acd0c  mov r15,r14
ram:000acd0e  shl 0x4,r14
ram:000acd10  or r14,r10
ram:000acd12  andi 0xf,r6,r13
ram:000acd16  addi 0x3,r13,r6
ram:000acd1a  mov r7,r12
ram:000acd1c  sub r10,r12
ram:000acd1e  mov r8,r13
ram:000acd20  sub r12,r13
ram:000acd22  cmp r10,r7
ram:000acd24  bgt 0x000acd2a
ram:000acd26  addi -0x1000,r13,r13
ram:000acd2a  LAB_ram_000acd2a: mov 0x0,r12
ram:000acd2c  br 0x000acd3c
ram:000acd2e  LAB_ram_000acd2e: add 0x1,r8
ram:000acd30  addi -0x1,r8,r11
ram:000acd34  st.b r0,0x0[r11]
ram:000acd38  add 0x1,r13
ram:000acd3a  add 0x1,r12
ram:000acd3c  LAB_ram_000acd3c: cmp r27,r13
ram:000acd3e  bc 0x000acd42
ram:000acd40  br 0x000acd5e
ram:000acd42  LAB_ram_000acd42: cmp r6,r12
ram:000acd44  blt 0x000acd2e
ram:000acd46  br 0x000acd5e
ram:000acd48  LAB_ram_000acd48: add 0x1,r8
ram:000acd4a  addi -0x1,r8,r10
ram:000acd4e  add 0x1,r13
ram:000acd50  addi -0x1,r13,r17
ram:000acd54  ld.bu 0x0[r17],r16
ram:000acd58  st.b r16,0x0[r10]
ram:000acd5c  add 0x1,r12
ram:000acd5e  LAB_ram_000acd5e: cmp r6,r12
ram:000acd60  blt 0x000acd48
ram:000acd62  mov r6,r15
ram:000acd64  add r7,r15
ram:000acd66  andi 0xfff,r15,r7
ram:000acd6a  LAB_ram_000acd6a: cmp r28,r9
ram:000acd6c  bne 0x000accae
ram:000acd6e  ld.w 0x0[sp],r29
ram:000acd72  ld.w 0x4[sp],r28
ram:000acd76  ld.w 0x8[sp],r27
ram:000acd7a  add 0xc,sp
ram:000acd7c  jmp [lp]
*/
