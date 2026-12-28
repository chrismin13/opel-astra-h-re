// CAvgConsumption_ReadFuel @ ram:000775a0  (90 bytes)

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
ram:000775a0  add -0xc,sp
ram:000775a2  st.w lp,0x8[sp]
ram:000775a6  st.w r29,0x4[sp]
ram:000775aa  mov r6,r29
ram:000775ac  ld.w 0x64[r29],r10
ram:000775b0  addi 0x60,r10,r10
ram:000775b4  ld.h 0x0[r10],r16
ram:000775b8  mov r16,r17
ram:000775ba  add r29,r17
ram:000775bc  mov r17,r6
ram:000775be  ld.w 0x8[r29],r7
ram:000775c2  ld.w 0x4[r10],r15
ram:000775c6  mov 0x775ce,lp
ram:000775cc  jmp [r15]
ram:000775ce  ld.hu 0x6[r10],r14
ram:000775d2  mov r14,r6
ram:000775d4  movea 0x2,sp,r7
ram:000775d8  mov 0x2,r8
ram:000775da  jarl 0x00069348,lp
ram:000775de  ld.hu 0x2[sp],r10
ram:000775e2  mov r10,r11
ram:000775e4  mulu 0x1f4,r11,r0
ram:000775e8  mov r11,r13
ram:000775ea  st.w r13,0xd4[r29]
ram:000775ee  ld.w 0x8[sp],lp
ram:000775f2  ld.w 0x4[sp],r29
ram:000775f6  add 0xc,sp
ram:000775f8  jmp [lp]
*/
