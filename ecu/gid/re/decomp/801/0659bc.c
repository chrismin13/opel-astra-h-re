// FUN_ram_000659bc @ ram:000659bc  (130 bytes)

void FUN_ram_000659bc(int param_1,undefined4 param_2)

{
  short sVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  
  *(undefined4 *)(param_1 + 0xd1c) = param_2;
  (**(code **)(*(int *)(param_1 + 0xcd0) + 0xfc))
            (param_1 + 0xca4 + (int)*(short *)(*(int *)(param_1 + 0xcd0) + 0xf8));
  for (uVar4 = 0; uVar4 < *(byte *)(param_1 + 0x484); uVar4 = uVar4 + 1 & 0xffff) {
    iVar3 = *(int *)(uVar4 * 4 + param_1 + 0x404);
    sVar1 = *(short *)(*(int *)(iVar3 + 0x2c) + 0xf8);
    pcVar2 = *(code **)(*(int *)(iVar3 + 0x2c) + 0xfc);
    *(undefined4 *)(iVar3 + 0x78) = param_2;
    (*pcVar2)(sVar1 + iVar3,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:000659bc  add -0x10,sp
ram:000659be  st.w lp,0xc[sp]
ram:000659c2  st.w r27,0x8[sp]
ram:000659c6  st.w r29,0x0[sp]
ram:000659ca  st.w r28,0x4[sp]
ram:000659ce  mov r6,r28
ram:000659d0  ld.w 0xcd0[r28],r10
ram:000659d4  st.w r7,0xd1c[r28]
ram:000659d8  movea 0xca4,r28,r6
ram:000659dc  ld.h 0xf8[r10],r16
ram:000659e0  ld.w 0xfc[r10],r14
ram:000659e4  mov r7,r27
ram:000659e6  mov 0x659f0,lp
ram:000659ec  add r16,r6
ram:000659ee  jmp [r14]
ram:000659f0  mov 0x0,r29
ram:000659f2  br 0x00065a20
ram:000659f4  LAB_ram_000659f4: mov r29,r11
ram:000659f6  shl 0x2,r11
ram:000659f8  add r28,r11
ram:000659fa  ld.w 0x404[r11],r17
ram:000659fe  ld.w 0x2c[r17],r10
ram:00065a02  mov r27,r7
ram:00065a04  ld.h 0xf8[r10],r15
ram:00065a08  ld.w 0xfc[r10],r14
ram:00065a0c  st.w r27,0x78[r17]
ram:00065a10  mov 0x65a1c,lp
ram:00065a16  mov r15,r6
ram:00065a18  add r17,r6
ram:00065a1a  jmp [r14]
ram:00065a1c  add 0x1,r29
ram:00065a1e  zxh r29
ram:00065a20  LAB_ram_00065a20: ld.bu 0x484[r28],r12
ram:00065a24  cmp r12,r29
ram:00065a26  bc 0x000659f4
ram:00065a28  ld.w 0x8[sp],r27
ram:00065a2c  ld.w 0x4[sp],r28
ram:00065a30  ld.w 0x0[sp],r29
ram:00065a34  ld.w 0xc[sp],lp
ram:00065a38  addi 0x10,sp,sp
ram:00065a3c  jmp [lp]
*/
