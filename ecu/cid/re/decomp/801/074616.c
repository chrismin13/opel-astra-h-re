// CConsumptionBase_GetFuel @ ram:00074616  (164 bytes)

/* Injected fuel since the last call: engine (0), park heater (1) or both (2); scale x10, x1 or /10
    */

uint CConsumptionBase_GetFuel(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (param_3 == 0) {
    uVar2 = CCounterInput_GetDelta(param_1 + 0x68);
  }
  else if (param_3 == 1) {
    uVar2 = CParkHeaterCounter_GetDelta(param_1 + 0x84);
  }
  else if (param_3 == 2) {
    iVar3 = CCounterInput_GetDelta(param_1 + 0x68);
    iVar1 = CParkHeaterCounter_GetDelta(param_1 + 0x84);
    uVar2 = iVar1 + iVar3;
  }
  if (param_2 == 0) {
    uVar2 = uVar2 * 10;
  }
  else if ((param_2 != 1) && (param_2 == 2)) {
    iVar3 = *(int *)(param_1 + 0xa8);
    *(uint *)(param_1 + 0xa8) = (*(int *)(param_1 + 0xa8) + uVar2) % 10;
    uVar2 = (iVar3 + uVar2) / 10;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00074616  add -0x10,sp
ram:00074618  st.w lp,0xc[sp]
ram:0007461c  st.w r27,0x8[sp]
ram:00074620  st.w r28,0x4[sp]
ram:00074624  st.w r29,0x0[sp]
ram:00074628  mov r6,r29
ram:0007462a  mov r7,r28
ram:0007462c  mov 0x0,r11
ram:0007462e  mov r8,r10
ram:00074630  cmp 0x1,r10
ram:00074632  bc 0x0007463c
ram:00074634  be 0x00074648
ram:00074636  cmp 0x2,r10
ram:00074638  be 0x00074654
ram:0007463a  br 0x0007466a
ram:0007463c  LAB_ram_0007463c: movea 0x68,r29,r6
ram:00074640  jarl 0x0007aa52,lp
ram:00074644  mov r10,r11
ram:00074646  br 0x0007466a
ram:00074648  LAB_ram_00074648: movea 0x84,r29,r6
ram:0007464c  jarl 0x000746fa,lp
ram:00074650  mov r10,r11
ram:00074652  br 0x0007466a
ram:00074654  LAB_ram_00074654: movea 0x68,r29,r6
ram:00074658  jarl 0x0007aa52,lp
ram:0007465c  mov r10,r27
ram:0007465e  movea 0x84,r29,r6
ram:00074662  jarl 0x000746fa,lp
ram:00074666  mov r10,r11
ram:00074668  add r27,r11
ram:0007466a  LAB_ram_0007466a: mov r28,r12
ram:0007466c  cmp 0x1,r12
ram:0007466e  bc 0x00074678
ram:00074670  be 0x000746a2
ram:00074672  cmp 0x2,r12
ram:00074674  be 0x00074682
ram:00074676  br 0x000746a2
ram:00074678  LAB_ram_00074678: mov r11,r16
ram:0007467a  mulu 0xa,r16,r0
ram:0007467e  mov r16,r11
ram:00074680  br 0x000746a2
ram:00074682  LAB_ram_00074682: ld.w 0xa8[r29],r15
ram:00074686  add r11,r15
ram:00074688  mov 0xa,r14
ram:0007468a  divu r14,r15,r0
ram:0007468e  ld.w 0xa8[r29],r13
ram:00074692  add r11,r13
ram:00074694  mov r13,r11
ram:00074696  mov 0xa,r10
ram:00074698  divu r10,r11,r12
ram:0007469c  st.w r12,0xa8[r29]
ram:000746a0  mov r15,r11
ram:000746a2  LAB_ram_000746a2: mov r11,r10
ram:000746a4  ld.w 0xc[sp],lp
ram:000746a8  ld.w 0x0[sp],r29
ram:000746ac  ld.w 0x4[sp],r28
ram:000746b0  ld.w 0x8[sp],r27
ram:000746b4  addi 0x10,sp,sp
ram:000746b8  jmp [lp]
*/
