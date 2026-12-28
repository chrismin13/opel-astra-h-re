// FUN_ram_0005a0a0 @ ram:0005a0a0  (106 bytes)

void FUN_ram_0005a0a0(int param_1)

{
  short sVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  
  for (uVar4 = 1; (int)uVar4 < (int)(*(byte *)(param_1 + 0x17d) - 1); uVar4 = uVar4 + 1) {
    iVar2 = FUN_ram_0004e584(param_1,uVar4 & 0xff);
    if ((*(byte *)(iVar2 + 0x70) & 1) != 0) {
      sVar1 = *(short *)(*(int *)(iVar2 + 0x2c) + 0x18);
      pcVar3 = *(code **)(*(int *)(iVar2 + 0x2c) + 0x1c);
      *(undefined1 *)(iVar2 + 0x74) = 1;
      (*pcVar3)(sVar1 + iVar2);
    }
  }
  FUN_ram_0004e49e(param_1,0);
  return;
}


/* ---- disassembly ----
ram:0005a0a0  add -0xc,sp
ram:0005a0a2  st.w lp,0x8[sp]
ram:0005a0a6  st.w r28,0x4[sp]
ram:0005a0aa  st.w r29,0x0[sp]
ram:0005a0ae  mov r6,r28
ram:0005a0b0  mov 0x1,r29
ram:0005a0b2  br 0x0005a0e6
ram:0005a0b4  LAB_ram_0005a0b4: mov r29,r7
ram:0005a0b6  zxb r7
ram:0005a0b8  jarl 0x0004e584,lp
ram:0005a0bc  mov r10,r12
ram:0005a0be  ld.b 0x70[r12],r15
ram:0005a0c2  shr 0x1,r15
ram:0005a0c4  bnc 0x0005a0e4
ram:0005a0c6  ld.w 0x2c[r12],r10
ram:0005a0ca  mov 0x1,r11
ram:0005a0cc  ld.h 0x18[r10],r17
ram:0005a0d0  ld.w 0x1c[r10],r16
ram:0005a0d4  st.b r11,0x74[r12]
ram:0005a0d8  mov 0x5a0e4,lp
ram:0005a0de  mov r17,r6
ram:0005a0e0  add r12,r6
ram:0005a0e2  jmp [r16]
ram:0005a0e4  LAB_ram_0005a0e4: add 0x1,r29
ram:0005a0e6  LAB_ram_0005a0e6: ld.bu 0x17d[r28],r15
ram:0005a0ea  mov r28,r6
ram:0005a0ec  addi -0x1,r15,r14
ram:0005a0f0  cmp r14,r29
ram:0005a0f2  blt 0x0005a0b4
ram:0005a0f4  mov 0x0,r7
ram:0005a0f6  jarl 0x0004e49e,lp
ram:0005a0fa  ld.w 0x4[sp],r28
ram:0005a0fe  ld.w 0x0[sp],r29
ram:0005a102  ld.w 0x8[sp],lp
ram:0005a106  add 0xc,sp
ram:0005a108  jmp [lp]
*/
