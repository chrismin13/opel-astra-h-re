// FUN_ram_000708b6 @ ram:000708b6  (136 bytes)

void FUN_ram_000708b6(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  iVar2 = rtc_ram_read(*(undefined2 *)(iVar1 + 6),param_1 + 0x68,4);
  if (iVar2 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC read trip dist. failed");
  }
  iVar1 = rtc_ram_read(*(undefined2 *)(iVar1 + 4),param_1 + 0x70,4);
  if (iVar1 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC read trip time failed");
  }
  return;
}


/* ---- disassembly ----
ram:000708b6  add -0xc,sp
ram:000708b8  st.w lp,0x8[sp]
ram:000708bc  st.w r28,0x4[sp]
ram:000708c0  st.w r29,0x0[sp]
ram:000708c4  mov r6,r29
ram:000708c6  ld.w 0x64[r29],r10
ram:000708ca  addi 0x60,r10,r10
ram:000708ce  ld.h 0x0[r10],r16
ram:000708d2  mov r16,r17
ram:000708d4  add r29,r17
ram:000708d6  mov r17,r6
ram:000708d8  ld.w 0x8[r29],r7
ram:000708dc  ld.w 0x4[r10],r15
ram:000708e0  mov 0x708e8,lp
ram:000708e6  jmp [r15]
ram:000708e8  mov r10,r28
ram:000708ea  ld.hu 0x6[r28],r14
ram:000708ee  mov r14,r6
ram:000708f0  movea 0x68,r29,r7
ram:000708f4  mov 0x4,r8
ram:000708f6  jarl 0x000a922a,lp
ram:000708fa  cmp r0,r10
ram:000708fc  bne 0x0007090c
ram:000708fe  mov r29,r6
ram:00070900  mov 0x1,r7
ram:00070902  mov 0xd41b0,r8
ram:00070908  jarl 0x000711e2,lp
ram:0007090c  LAB_ram_0007090c: ld.hu 0x4[r28],r13
ram:00070910  mov r13,r6
ram:00070912  movea 0x70,r29,r7
ram:00070916  mov 0x4,r8
ram:00070918  jarl 0x000a922a,lp
ram:0007091c  cmp r0,r10
ram:0007091e  bne 0x0007092e
ram:00070920  mov r29,r6
ram:00070922  mov 0x1,r7
ram:00070924  mov 0xd4194,r8
ram:0007092a  jarl 0x000711e2,lp
ram:0007092e  LAB_ram_0007092e: ld.w 0x8[sp],lp
ram:00070932  ld.w 0x0[sp],r29
ram:00070936  ld.w 0x4[sp],r28
ram:0007093a  add 0xc,sp
ram:0007093c  jmp [lp]
*/
