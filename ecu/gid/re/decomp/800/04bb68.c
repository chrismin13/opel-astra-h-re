// FUN_ram_0004bb68 @ ram:0004bb68  (140 bytes)

void FUN_ram_0004bb68(uint param_1,undefined1 param_2,ushort param_3)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  
  param_1 = param_1 & 0xffff;
  if ((byte)(&DAT_ram_01008f30)[param_1] < param_3) {
    (&DAT_ram_01008f30)[param_1] = (char)param_3;
  }
  bVar1 = (&DAT_ram_01008f3c)[param_1];
  uVar3 = FUN_ram_0004b882(param_2);
  if (bVar1 < uVar3) {
    uVar2 = FUN_ram_0004b882(param_2);
    (&DAT_ram_01008f3c)[param_1] = uVar2;
  }
  if (DAT_ram_01008f2d <= param_1) {
    DAT_ram_01008f2d = (char)param_1 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:0004bb68  addi -0x14,sp,sp
ram:0004bb6c  st.w lp,0x10[sp]
ram:0004bb70  st.w r27,0x8[sp]
ram:0004bb74  mov r7,r27
ram:0004bb76  st.w r26,0xc[sp]
ram:0004bb7a  st.w r28,0x4[sp]
ram:0004bb7e  st.w r29,0x0[sp]
ram:0004bb82  mov r6,r29
ram:0004bb84  zxh r29
ram:0004bb86  mov r29,r10
ram:0004bb88  movhi 0x101,r10,r10
ram:0004bb8c  ld.bu -0x70d0[r10],r16
ram:0004bb90  zxh r8
ram:0004bb92  movea -0x70d0,r10,r10
ram:0004bb96  zxb r27
ram:0004bb98  cmp r8,r16
ram:0004bb9a  bnc 0x0004bba0
ram:0004bb9c  st.b r8,0x0[r10]
ram:0004bba0  LAB_ram_0004bba0: mov r29,r28
ram:0004bba2  movhi 0x101,r28,r28
ram:0004bba6  ld.bu -0x70c4[r28],r26
ram:0004bbaa  movea -0x70c4,r28,r28
ram:0004bbae  mov r27,r6
ram:0004bbb0  jarl 0x0004b882,lp
ram:0004bbb4  cmp r10,r26
ram:0004bbb6  bnc 0x0004bbc2
ram:0004bbb8  mov r27,r6
ram:0004bbba  jarl 0x0004b882,lp
ram:0004bbbe  st.b r10,0x0[r28]
ram:0004bbc2  LAB_ram_0004bbc2: movhi 0x101,r0,r17
ram:0004bbc6  ld.bu -0x70d3[r17],r17
ram:0004bbca  cmp r29,r17
ram:0004bbcc  bh 0x0004bbda
ram:0004bbce  addi 0x1,r29,r15
ram:0004bbd2  movhi 0x101,r0,r1
ram:0004bbd6  st.b r15,-0x70d3[r1]
ram:0004bbda  LAB_ram_0004bbda: ld.w 0xc[sp],r26
ram:0004bbde  ld.w 0x8[sp],r27
ram:0004bbe2  ld.w 0x4[sp],r28
ram:0004bbe6  ld.w 0x0[sp],r29
ram:0004bbea  ld.w 0x10[sp],lp
ram:0004bbee  addi 0x14,sp,sp
ram:0004bbf2  jmp [lp]
*/
