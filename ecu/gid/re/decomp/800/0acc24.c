// FUN_ram_000acc24 @ ram:000acc24  (220 bytes)

void FUN_ram_000acc24(undefined1 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = param_2 * (uint)(0 < param_2);
  uVar1 = uVar2 >> 3;
  if (uVar1 != 0) {
    do {
      DAT_ram_02000005 = param_1[7];
      param_1 = param_1 + 8;
      bVar3 = uVar1 != 1;
      uVar1 = uVar1 - 1;
    } while (bVar3);
  }
  uVar2 = uVar2 & 7;
  if (uVar2 != 0) {
    do {
      DAT_ram_02000005 = *param_1;
      param_1 = param_1 + 1;
      bVar3 = uVar2 != 1;
      uVar2 = uVar2 - 1;
    } while (bVar3);
  }
  return;
}


/* ---- disassembly ----
ram:000acc24  add -0x8,sp
ram:000acc26  st.w r28,0x4[sp]
ram:000acc2a  st.w r29,0x0[sp]
ram:000acc2e  cmp r0,r7
ram:000acc30  cmovle r0,r7,r28
ram:000acc34  mov r28,r29
ram:000acc36  shr 0x3,r29
ram:000acc38  be 0x000acccc
ram:000acc3a  movhi 0x100,r0,r9
ram:000acc3e  mov r9,r8
ram:000acc40  mov 0x2000005,r7
ram:000acc46  LAB_ram_000acc46: ld.bu 0x0[r6],r16
ram:000acc4a  st.b r16,0x0[r7]
ram:000acc4e  ld.bu 0x1[r6],r15
ram:000acc52  ld.bu 0x0[r9],r10
ram:000acc56  ld.bu 0x0[r8],r10
ram:000acc5a  st.b r15,0x0[r7]
ram:000acc5e  ld.bu 0x2[r6],r14
ram:000acc62  ld.bu 0x0[r9],r10
ram:000acc66  ld.bu 0x0[r8],r10
ram:000acc6a  st.b r14,0x0[r7]
ram:000acc6e  ld.bu 0x3[r6],r13
ram:000acc72  ld.bu 0x0[r9],r10
ram:000acc76  ld.bu 0x0[r8],r10
ram:000acc7a  st.b r13,0x0[r7]
ram:000acc7e  ld.bu 0x4[r6],r12
ram:000acc82  ld.bu 0x0[r9],r10
ram:000acc86  ld.bu 0x0[r8],r10
ram:000acc8a  st.b r12,0x0[r7]
ram:000acc8e  ld.bu 0x5[r6],r11
ram:000acc92  ld.bu 0x0[r9],r10
ram:000acc96  ld.bu 0x0[r8],r10
ram:000acc9a  st.b r11,0x0[r7]
ram:000acc9e  ld.bu 0x0[r9],r10
ram:000acca2  ld.bu 0x0[r8],r10
ram:000acca6  ld.bu 0x6[r6],r10
ram:000accaa  st.b r10,0x0[r7]
ram:000accae  ld.bu 0x7[r6],r17
ram:000accb2  ld.bu 0x0[r9],r10
ram:000accb6  ld.bu 0x0[r8],r10
ram:000accba  add 0x8,r6
ram:000accbc  st.b r17,0x0[r7]
ram:000accc0  ld.bu 0x0[r9],r10
ram:000accc4  ld.bu 0x0[r8],r10
ram:000accc8  add -0x1,r29
ram:000accca  bne 0x000acc46
ram:000acccc  LAB_ram_000acccc: andi 0x7,r28,r29
ram:000accd0  be 0x000accf4
ram:000accd2  movhi 0x100,r0,r10
ram:000accd6  mov 0x2000005,r11
ram:000accdc  mov r10,r12
ram:000accde  LAB_ram_000accde: ld.bu 0x0[r6],r16
ram:000acce2  add 0x1,r6
ram:000acce4  add -0x1,r29
ram:000acce6  st.b r16,0x0[r11]
ram:000accea  ld.bu 0x0[r10],r13
ram:000accee  ld.bu 0x0[r12],r13
ram:000accf2  bne 0x000accde
ram:000accf4  LAB_ram_000accf4: ld.w 0x4[sp],r28
ram:000accf8  ld.w 0x0[sp],r29
ram:000accfc  add 0x8,sp
ram:000accfe  jmp [lp]
*/
