// CAvgConsumption_ReadFuel @ ram:00077b2a  (90 bytes)

/* EEPROM word x 500 (50 ml steps) */

void CAvgConsumption_ReadFuel(int param_1)

{
  int iVar1;
  ushort uStack_a;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  eeprom_read(*(undefined2 *)(iVar1 + 6),&uStack_a,2);
  *(uint *)(param_1 + 0xd4) = (uint)uStack_a * 500;
  return;
}


/* ---- disassembly ----
ram:00077b2a  add -0xc,sp
ram:00077b2c  st.w lp,0x8[sp]
ram:00077b30  st.w r29,0x4[sp]
ram:00077b34  mov r6,r29
ram:00077b36  ld.w 0x64[r29],r10
ram:00077b3a  addi 0x60,r10,r10
ram:00077b3e  ld.h 0x0[r10],r16
ram:00077b42  mov r16,r17
ram:00077b44  add r29,r17
ram:00077b46  mov r17,r6
ram:00077b48  ld.w 0x8[r29],r7
ram:00077b4c  ld.w 0x4[r10],r15
ram:00077b50  mov 0x77b58,lp
ram:00077b56  jmp [r15]
ram:00077b58  ld.hu 0x6[r10],r14
ram:00077b5c  mov r14,r6
ram:00077b5e  movea 0x2,sp,r7
ram:00077b62  mov 0x2,r8
ram:00077b64  jarl 0x000694b0,lp
ram:00077b68  ld.hu 0x2[sp],r10
ram:00077b6c  mov r10,r11
ram:00077b6e  mulu 0x1f4,r11,r0
ram:00077b72  mov r11,r13
ram:00077b74  st.w r13,0xd4[r29]
ram:00077b78  ld.w 0x8[sp],lp
ram:00077b7c  ld.w 0x4[sp],r29
ram:00077b80  add 0xc,sp
ram:00077b82  jmp [lp]
*/
