// CAvgConsumption_Reset @ ram:00077372  (166 bytes)

/* Clears fuel and distance, also in the EEPROM; the value is hidden (---) until 100 m are driven */

void CAvgConsumption_Reset(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  eeprom_write(*(undefined2 *)(iVar1 + 6),param_1 + 0xd4,2);
  eeprom_write(*(undefined2 *)(iVar1 + 4),param_1 + 0xac,2);
  CBcFunction_Init(param_1,*(undefined4 *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x30) = 6;
  (**(code **)(*(int *)(param_1 + 100) + 0x6c))
            (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
  CCounterInput_Restart(param_1 + 0x68);
  return;
}


/* ---- disassembly ----
ram:00077372  add -0xc,sp
ram:00077374  st.w lp,0x8[sp]
ram:00077378  st.w r28,0x4[sp]
ram:0007737c  st.w r29,0x0[sp]
ram:00077380  mov r6,r29
ram:00077382  st.w r0,0xd4[r29]
ram:00077386  st.w r0,0xac[r29]
ram:0007738a  st.w r0,0xb0[r29]
ram:0007738e  ld.w 0x64[r29],r12
ram:00077392  addi 0x60,r12,r12
ram:00077396  ld.h 0x0[r12],r16
ram:0007739a  mov r16,r17
ram:0007739c  add r29,r17
ram:0007739e  mov r17,r6
ram:000773a0  ld.w 0x8[r29],r7
ram:000773a4  ld.w 0x4[r12],r15
ram:000773a8  mov 0x773b0,lp
ram:000773ae  jmp [r15]
ram:000773b0  mov r10,r28
ram:000773b2  ld.hu 0x6[r28],r14
ram:000773b6  mov r14,r6
ram:000773b8  movea 0xd4,r29,r7
ram:000773bc  mov 0x2,r8
ram:000773be  jarl 0x0006904e,lp
ram:000773c2  ld.hu 0x4[r28],r13
ram:000773c6  mov r13,r6
ram:000773c8  movea 0xac,r29,r7
ram:000773cc  mov 0x2,r8
ram:000773ce  jarl 0x0006904e,lp
ram:000773d2  mov r29,r6
ram:000773d4  ld.w 0x34[r29],r7
ram:000773d8  jarl 0x0006f0ac,lp
ram:000773dc  mov 0x6,r12
ram:000773de  st.w r12,0x30[r29]
ram:000773e2  ld.w 0x64[r29],r12
ram:000773e6  addi 0x68,r12,r12
ram:000773ea  ld.h 0x0[r12],r10
ram:000773ee  mov r10,r11
ram:000773f0  add r29,r11
ram:000773f2  mov r11,r6
ram:000773f4  ld.w 0x4[r12],r17
ram:000773f8  mov 0x77400,lp
ram:000773fe  jmp [r17]
ram:00077400  movea 0x68,r29,r6
ram:00077404  jarl 0x0007a5b8,lp
ram:00077408  ld.w 0x8[sp],lp
ram:0007740c  ld.w 0x0[sp],r29
ram:00077410  ld.w 0x4[sp],r28
ram:00077414  add 0xc,sp
ram:00077416  jmp [lp]
*/
