// CAvgConsumption_Reset @ ram:000778fc  (166 bytes)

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
ram:000778fc  add -0xc,sp
ram:000778fe  st.w lp,0x8[sp]
ram:00077902  st.w r28,0x4[sp]
ram:00077906  st.w r29,0x0[sp]
ram:0007790a  mov r6,r29
ram:0007790c  st.w r0,0xd4[r29]
ram:00077910  st.w r0,0xac[r29]
ram:00077914  st.w r0,0xb0[r29]
ram:00077918  ld.w 0x64[r29],r12
ram:0007791c  addi 0x60,r12,r12
ram:00077920  ld.h 0x0[r12],r16
ram:00077924  mov r16,r17
ram:00077926  add r29,r17
ram:00077928  mov r17,r6
ram:0007792a  ld.w 0x8[r29],r7
ram:0007792e  ld.w 0x4[r12],r15
ram:00077932  mov 0x7793a,lp
ram:00077938  jmp [r15]
ram:0007793a  mov r10,r28
ram:0007793c  ld.hu 0x6[r28],r14
ram:00077940  mov r14,r6
ram:00077942  movea 0xd4,r29,r7
ram:00077946  mov 0x2,r8
ram:00077948  jarl 0x00069156,lp
ram:0007794c  ld.hu 0x4[r28],r13
ram:00077950  mov r13,r6
ram:00077952  movea 0xac,r29,r7
ram:00077956  mov 0x2,r8
ram:00077958  jarl 0x00069156,lp
ram:0007795c  mov r29,r6
ram:0007795e  ld.w 0x34[r29],r7
ram:00077962  jarl 0x0006f250,lp
ram:00077966  mov 0x6,r12
ram:00077968  st.w r12,0x30[r29]
ram:0007796c  ld.w 0x64[r29],r12
ram:00077970  addi 0x68,r12,r12
ram:00077974  ld.h 0x0[r12],r10
ram:00077978  mov r10,r11
ram:0007797a  add r29,r11
ram:0007797c  mov r11,r6
ram:0007797e  ld.w 0x4[r12],r17
ram:00077982  mov 0x7798a,lp
ram:00077988  jmp [r17]
ram:0007798a  movea 0x68,r29,r6
ram:0007798e  jarl 0x0007ab42,lp
ram:00077992  ld.w 0x8[sp],lp
ram:00077996  ld.w 0x0[sp],r29
ram:0007799a  ld.w 0x4[sp],r28
ram:0007799e  add 0xc,sp
ram:000779a0  jmp [lp]
*/
