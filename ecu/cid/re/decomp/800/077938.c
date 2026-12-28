// CAvgConsumption_AddFuel @ ram:00077938  (118 bytes)

/* Adds fuel, true on overflow */

bool CAvgConsumption_AddFuel(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  
  if (*(char *)(param_1 + 0xa4) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  uVar2 = CConsumptionBase_GetFuel(param_1,2,uVar1);
  bVar3 = uVar2 <= -*(int *)(param_1 + 0xd4) - 1U;
  if (bVar3) {
    *(uint *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + uVar2;
  }
  else {
    *(uint *)(param_1 + 0xd4) = uVar2 + (*(uint *)(param_1 + 0xd4) >> 1);
  }
  *(bool *)(param_1 + 0xa4) = *(char *)(param_1 + 0xa4) == '\0';
  return !bVar3;
}


/* ---- disassembly ----
ram:00077938  add -0x8,sp
ram:0007793a  st.w lp,0x4[sp]
ram:0007793e  st.w r29,0x0[sp]
ram:00077942  mov r6,r29
ram:00077944  mov 0x0,r11
ram:00077946  ld.bu 0xa4[r29],r17
ram:0007794a  cmp r0,r17
ram:0007794c  be 0x00077952
ram:0007794e  mov 0x2,r10
ram:00077950  br 0x00077954
ram:00077952  LAB_ram_00077952: mov 0x0,r10
ram:00077954  LAB_ram_00077954: mov r29,r6
ram:00077956  mov r10,r8
ram:00077958  mov 0x2,r7
ram:0007795a  jarl 0x0007408c,lp
ram:0007795e  mov r10,r11
ram:00077960  mov 0x0,r12
ram:00077962  mov -0x1,r15
ram:00077964  ld.w 0xd4[r29],r14
ram:00077968  mov r15,r16
ram:0007796a  sub r14,r16
ram:0007796c  cmp r11,r16
ram:0007796e  bnc 0x00077982
ram:00077970  ld.w 0xd4[r29],r12
ram:00077974  mov r12,r13
ram:00077976  shr 0x1,r13
ram:00077978  add r13,r11
ram:0007797a  st.w r11,0xd4[r29]
ram:0007797e  mov 0x1,r12
ram:00077980  br 0x0007798c
ram:00077982  LAB_ram_00077982: ld.w 0xd4[r29],r10
ram:00077986  add r11,r10
ram:00077988  st.w r10,0xd4[r29]
ram:0007798c  LAB_ram_0007798c: ld.bu 0xa4[r29],r17
ram:00077990  cmp r0,r17
ram:00077992  setfe r11
ram:00077996  st.b r11,0xa4[r29]
ram:0007799a  mov r12,r16
ram:0007799c  mov r16,r11
ram:0007799e  zxb r11
ram:000779a0  mov r11,r10
ram:000779a2  ld.w 0x4[sp],lp
ram:000779a6  ld.w 0x0[sp],r29
ram:000779aa  add 0x8,sp
ram:000779ac  jmp [lp]
*/
