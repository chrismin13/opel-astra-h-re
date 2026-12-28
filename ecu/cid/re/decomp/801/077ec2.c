// CAvgConsumption_AddFuel @ ram:00077ec2  (118 bytes)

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
ram:00077ec2  add -0x8,sp
ram:00077ec4  st.w lp,0x4[sp]
ram:00077ec8  st.w r29,0x0[sp]
ram:00077ecc  mov r6,r29
ram:00077ece  mov 0x0,r11
ram:00077ed0  ld.bu 0xa4[r29],r17
ram:00077ed4  cmp r0,r17
ram:00077ed6  be 0x00077edc
ram:00077ed8  mov 0x2,r10
ram:00077eda  br 0x00077ede
ram:00077edc  LAB_ram_00077edc: mov 0x0,r10
ram:00077ede  LAB_ram_00077ede: mov r29,r6
ram:00077ee0  mov r10,r8
ram:00077ee2  mov 0x2,r7
ram:00077ee4  jarl 0x00074616,lp
ram:00077ee8  mov r10,r11
ram:00077eea  mov 0x0,r12
ram:00077eec  mov -0x1,r15
ram:00077eee  ld.w 0xd4[r29],r14
ram:00077ef2  mov r15,r16
ram:00077ef4  sub r14,r16
ram:00077ef6  cmp r11,r16
ram:00077ef8  bnc 0x00077f0c
ram:00077efa  ld.w 0xd4[r29],r12
ram:00077efe  mov r12,r13
ram:00077f00  shr 0x1,r13
ram:00077f02  add r13,r11
ram:00077f04  st.w r11,0xd4[r29]
ram:00077f08  mov 0x1,r12
ram:00077f0a  br 0x00077f16
ram:00077f0c  LAB_ram_00077f0c: ld.w 0xd4[r29],r10
ram:00077f10  add r11,r10
ram:00077f12  st.w r10,0xd4[r29]
ram:00077f16  LAB_ram_00077f16: ld.bu 0xa4[r29],r17
ram:00077f1a  cmp r0,r17
ram:00077f1c  setfe r11
ram:00077f20  st.b r11,0xa4[r29]
ram:00077f24  mov r12,r16
ram:00077f26  mov r16,r11
ram:00077f28  zxb r11
ram:00077f2a  mov r11,r10
ram:00077f2c  ld.w 0x4[sp],lp
ram:00077f30  ld.w 0x0[sp],r29
ram:00077f34  add 0x8,sp
ram:00077f36  jmp [lp]
*/
