// FUN_ram_000abdcc @ ram:000abdcc  (242 bytes)

void FUN_ram_000abdcc(byte *param_1,byte *param_2,int param_3)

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
ram:000abdcc  add -0xc,sp
ram:000abdce  st.w r27,0x8[sp]
ram:000abdd2  st.w r28,0x4[sp]
ram:000abdd6  st.w r29,0x0[sp]
ram:000abdda  mov r8,r10
ram:000abddc  mov r7,r9
ram:000abdde  mov r6,r8
ram:000abde0  mov r10,r28
ram:000abde2  add r9,r28
ram:000abde4  mov r8,r27
ram:000abde6  movea 0xfee,r0,r7
ram:000abdea  mov 0x0,r29
ram:000abdec  br 0x000abeaa
ram:000abdee  LAB_ram_000abdee: shr 0x1,r29
ram:000abdf0  andi 0x100,r29,r17
ram:000abdf4  cmp r0,r17
ram:000abdf6  bne 0x000abe06
ram:000abdf8  add 0x1,r9
ram:000abdfa  addi -0x1,r9,r16
ram:000abdfe  ld.bu 0x0[r16],r10
ram:000abe02  ori 0xff00,r10,r29
ram:000abe06  LAB_ram_000abe06: andi 0x1,r29,r15
ram:000abe0a  cmp r0,r15
ram:000abe0c  be 0x000abe34
ram:000abe0e  add 0x1,r9
ram:000abe10  addi -0x1,r9,r14
ram:000abe14  ld.bu 0x0[r14],r10
ram:000abe18  add 0x1,r8
ram:000abe1a  addi -0x1,r8,r13
ram:000abe1e  mov r10,r12
ram:000abe20  sxb r12
ram:000abe22  mov r12,r11
ram:000abe24  zxb r11
ram:000abe26  st.b r11,0x0[r13]
ram:000abe2a  addi 0x1,r7,r10
ram:000abe2e  andi 0xfff,r10,r7
ram:000abe32  br 0x000abeaa
ram:000abe34  LAB_ram_000abe34: add 0x1,r9
ram:000abe36  addi -0x1,r9,r17
ram:000abe3a  ld.bu 0x0[r17],r10
ram:000abe3e  add 0x1,r9
ram:000abe40  addi -0x1,r9,r16
ram:000abe44  ld.bu 0x0[r16],r6
ram:000abe48  andi 0xf0,r6,r15
ram:000abe4c  mov r15,r14
ram:000abe4e  shl 0x4,r14
ram:000abe50  or r14,r10
ram:000abe52  andi 0xf,r6,r13
ram:000abe56  addi 0x3,r13,r6
ram:000abe5a  mov r7,r12
ram:000abe5c  sub r10,r12
ram:000abe5e  mov r8,r13
ram:000abe60  sub r12,r13
ram:000abe62  cmp r10,r7
ram:000abe64  bgt 0x000abe6a
ram:000abe66  addi -0x1000,r13,r13
ram:000abe6a  LAB_ram_000abe6a: mov 0x0,r12
ram:000abe6c  br 0x000abe7c
ram:000abe6e  LAB_ram_000abe6e: add 0x1,r8
ram:000abe70  addi -0x1,r8,r11
ram:000abe74  st.b r0,0x0[r11]
ram:000abe78  add 0x1,r13
ram:000abe7a  add 0x1,r12
ram:000abe7c  LAB_ram_000abe7c: cmp r27,r13
ram:000abe7e  bc 0x000abe82
ram:000abe80  br 0x000abe9e
ram:000abe82  LAB_ram_000abe82: cmp r6,r12
ram:000abe84  blt 0x000abe6e
ram:000abe86  br 0x000abe9e
ram:000abe88  LAB_ram_000abe88: add 0x1,r8
ram:000abe8a  addi -0x1,r8,r10
ram:000abe8e  add 0x1,r13
ram:000abe90  addi -0x1,r13,r17
ram:000abe94  ld.bu 0x0[r17],r16
ram:000abe98  st.b r16,0x0[r10]
ram:000abe9c  add 0x1,r12
ram:000abe9e  LAB_ram_000abe9e: cmp r6,r12
ram:000abea0  blt 0x000abe88
ram:000abea2  mov r6,r15
ram:000abea4  add r7,r15
ram:000abea6  andi 0xfff,r15,r7
ram:000abeaa  LAB_ram_000abeaa: cmp r28,r9
ram:000abeac  bne 0x000abdee
ram:000abeae  ld.w 0x0[sp],r29
ram:000abeb2  ld.w 0x4[sp],r28
ram:000abeb6  ld.w 0x8[sp],r27
ram:000abeba  add 0xc,sp
ram:000abebc  jmp [lp]
*/
