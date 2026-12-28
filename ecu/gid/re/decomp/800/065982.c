// FUN_ram_00065982 @ ram:00065982  (130 bytes)

void FUN_ram_00065982(int param_1,undefined4 param_2)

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
ram:00065982  add -0x10,sp
ram:00065984  st.w lp,0xc[sp]
ram:00065988  st.w r27,0x8[sp]
ram:0006598c  st.w r29,0x0[sp]
ram:00065990  st.w r28,0x4[sp]
ram:00065994  mov r6,r28
ram:00065996  ld.w 0xcd0[r28],r10
ram:0006599a  st.w r7,0xd1c[r28]
ram:0006599e  movea 0xca4,r28,r6
ram:000659a2  ld.h 0xf8[r10],r16
ram:000659a6  ld.w 0xfc[r10],r14
ram:000659aa  mov r7,r27
ram:000659ac  mov 0x659b6,lp
ram:000659b2  add r16,r6
ram:000659b4  jmp [r14]
ram:000659b6  mov 0x0,r29
ram:000659b8  br 0x000659e6
ram:000659ba  LAB_ram_000659ba: mov r29,r11
ram:000659bc  shl 0x2,r11
ram:000659be  add r28,r11
ram:000659c0  ld.w 0x404[r11],r17
ram:000659c4  ld.w 0x2c[r17],r10
ram:000659c8  mov r27,r7
ram:000659ca  ld.h 0xf8[r10],r15
ram:000659ce  ld.w 0xfc[r10],r14
ram:000659d2  st.w r27,0x78[r17]
ram:000659d6  mov 0x659e2,lp
ram:000659dc  mov r15,r6
ram:000659de  add r17,r6
ram:000659e0  jmp [r14]
ram:000659e2  add 0x1,r29
ram:000659e4  zxh r29
ram:000659e6  LAB_ram_000659e6: ld.bu 0x484[r28],r12
ram:000659ea  cmp r12,r29
ram:000659ec  bc 0x000659ba
ram:000659ee  ld.w 0x8[sp],r27
ram:000659f2  ld.w 0x4[sp],r28
ram:000659f6  ld.w 0x0[sp],r29
ram:000659fa  ld.w 0xc[sp],lp
ram:000659fe  addi 0x10,sp,sp
ram:00065a02  jmp [lp]
*/
