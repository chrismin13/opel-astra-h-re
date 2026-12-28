// CAverageSpeed_CalculateFunction @ ram:0006edba  (394 bytes)

/* Every 500 ms while speed is valid and ignition is on: distance += rolling counter / 100, time +=
   0.1 s; both are halved when one would overflow */

void CAverageSpeed_CalculateFunction(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = CBcFunction_IsSpeedOk(param_1,param_2,param_3,0);
  if ((iVar2 == 0) ||
     (iVar3 = CBcFunction_GetIgnition(param_1), iVar2 = DAT_ram_010d3fac, iVar3 != 0)) {
    *(undefined1 *)(param_1 + 0x38) = 1;
  }
  else if (*(char *)(param_1 + 0x38) == '\0') {
    uVar1 = (uint)(*(int *)(param_1 + 0x74) + (DAT_ram_010d3fac - *(int *)(param_1 + 0x78)) * 10) /
            1000;
    *(uint *)(param_1 + 0x74) =
         (uint)(*(int *)(param_1 + 0x74) + (DAT_ram_010d3fac - *(int *)(param_1 + 0x78)) * 10) %
         1000;
    *(int *)(param_1 + 0x78) = iVar2;
    uVar4 = CCounterInput_GetDelta(param_1 + 0x7c);
    if ((-*(int *)(param_1 + 0x70) - 1U < uVar1) || (-*(int *)(param_1 + 0x68) - 1U < uVar4)) {
      *(uint *)(param_1 + 0x70) = uVar1 + (*(uint *)(param_1 + 0x70) >> 1);
      *(uint *)(param_1 + 0x68) = uVar4 / 100 + (*(uint *)(param_1 + 0x68) >> 1);
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
    else {
      *(uint *)(param_1 + 0x68) =
           *(int *)(param_1 + 0x68) + (*(int *)(param_1 + 0x6c) + uVar4) / 100;
      *(uint *)(param_1 + 0x6c) = (*(int *)(param_1 + 0x6c) + uVar4) % 100;
      *(uint *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + uVar1;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x38) = 0;
    CCounterInput_Restart(param_1 + 0x7c);
    *(int *)(param_1 + 0x78) = DAT_ram_010d3fac;
  }
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  return;
}


/* ---- disassembly ----
ram:0006edba  add -0xc,sp
ram:0006edbc  st.w lp,0x8[sp]
ram:0006edc0  st.w r28,0x4[sp]
ram:0006edc4  st.w r29,0x0[sp]
ram:0006edc8  mov r6,r29
ram:0006edca  mov 0x0,r9
ram:0006edcc  mov 0x0,r28
ram:0006edce  mov 0x0,r9
ram:0006edd0  mov r29,r6
ram:0006edd2  jarl 0x0006f614,lp
ram:0006edd6  cmp r0,r10
ram:0006edd8  bne 0x0006edde
ram:0006edda  jr 0x0006eef2
ram:0006edde  LAB_ram_0006edde: mov r29,r6
ram:0006ede0  jarl 0x0006f572,lp
ram:0006ede4  cmp r0,r10
ram:0006ede6  be 0x0006edec
ram:0006ede8  jr 0x0006eef2
ram:0006edec  LAB_ram_0006edec: ld.bu 0x38[r29],r17
ram:0006edf0  cmp r0,r17
ram:0006edf2  be 0x0006ee0e
ram:0006edf4  st.b r0,0x38[r29]
ram:0006edf8  movea 0x7c,r29,r6
ram:0006edfc  jarl 0x0007a5b8,lp
ram:0006ee00  movhi 0x10d,r0,r16
ram:0006ee04  ld.w 0x3fac[r16],r16
ram:0006ee08  st.w r16,0x78[r29]
ram:0006ee0c  br 0x0006eef8
ram:0006ee0e  LAB_ram_0006ee0e: movhi 0x10d,r0,r9
ram:0006ee12  ld.w 0x3fac[r9],r9
ram:0006ee16  ld.w 0x78[r29],r14
ram:0006ee1a  mov r9,r15
ram:0006ee1c  sub r14,r15
ram:0006ee1e  mov r15,r11
ram:0006ee20  mulu 0xa,r11,r0
ram:0006ee24  mov r11,r13
ram:0006ee26  ld.w 0x74[r29],r10
ram:0006ee2a  add r13,r10
ram:0006ee2c  mov r10,r28
ram:0006ee2e  movea 0x3e8,r0,r17
ram:0006ee32  divu r17,r28,r0
ram:0006ee36  ld.w 0x78[r29],r15
ram:0006ee3a  mov r9,r16
ram:0006ee3c  sub r15,r16
ram:0006ee3e  mov r16,r12
ram:0006ee40  mulu 0xa,r12,r0
ram:0006ee44  mov r12,r14
ram:0006ee46  ld.w 0x74[r29],r11
ram:0006ee4a  add r14,r11
ram:0006ee4c  mov r11,r17
ram:0006ee4e  movea 0x3e8,r0,r16
ram:0006ee52  divu r16,r17,r10
ram:0006ee56  st.w r10,0x74[r29]
ram:0006ee5a  st.w r9,0x78[r29]
ram:0006ee5e  movea 0x7c,r29,r6
ram:0006ee62  jarl 0x0007a4c8,lp
ram:0006ee66  mov r10,r9
ram:0006ee68  mov -0x1,r14
ram:0006ee6a  ld.w 0x70[r29],r13
ram:0006ee6e  mov r14,r15
ram:0006ee70  sub r13,r15
ram:0006ee72  cmp r28,r15
ram:0006ee74  bc 0x0006ee84
ram:0006ee76  mov -0x1,r11
ram:0006ee78  ld.w 0x68[r29],r10
ram:0006ee7c  mov r11,r12
ram:0006ee7e  sub r10,r12
ram:0006ee80  cmp r9,r12
ram:0006ee82  bnc 0x0006eeb8
ram:0006ee84  LAB_ram_0006ee84: ld.w 0x70[r29],r16
ram:0006ee88  mov r16,r17
ram:0006ee8a  shr 0x1,r17
ram:0006ee8c  mov r28,r15
ram:0006ee8e  add r17,r15
ram:0006ee90  st.w r15,0x70[r29]
ram:0006ee94  ld.w 0x68[r29],r13
ram:0006ee98  mov r13,r14
ram:0006ee9a  shr 0x1,r14
ram:0006ee9c  mov r9,r12
ram:0006ee9e  movea 0x64,r0,r11
ram:0006eea2  divu r11,r12,r0
ram:0006eea6  mov r12,r10
ram:0006eea8  add r14,r10
ram:0006eeaa  st.w r10,0x68[r29]
ram:0006eeae  st.w r0,0x6c[r29]
ram:0006eeb2  st.w r0,0x74[r29]
ram:0006eeb6  br 0x0006eef8
ram:0006eeb8  LAB_ram_0006eeb8: ld.w 0x6c[r29],r17
ram:0006eebc  add r9,r17
ram:0006eebe  mov r17,r16
ram:0006eec0  movea 0x64,r0,r15
ram:0006eec4  divu r15,r16,r0
ram:0006eec8  ld.w 0x68[r29],r14
ram:0006eecc  add r16,r14
ram:0006eece  st.w r14,0x68[r29]
ram:0006eed2  ld.w 0x6c[r29],r13
ram:0006eed6  add r9,r13
ram:0006eed8  mov r13,r11
ram:0006eeda  movea 0x64,r0,r10
ram:0006eede  divu r10,r11,r12
ram:0006eee2  st.w r12,0x6c[r29]
ram:0006eee6  ld.w 0x70[r29],r17
ram:0006eeea  add r28,r17
ram:0006eeec  st.w r17,0x70[r29]
ram:0006eef0  br 0x0006eef8
ram:0006eef2  LAB_ram_0006eef2: mov 0x1,r16
ram:0006eef4  st.b r16,0x38[r29]
ram:0006eef8  LAB_ram_0006eef8: ld.w 0x64[r29],r10
ram:0006eefc  addi 0xa0,r10,r10
ram:0006ef00  ld.h 0x0[r10],r14
ram:0006ef04  mov r14,r15
ram:0006ef06  add r29,r15
ram:0006ef08  mov r15,r6
ram:0006ef0a  ld.w 0x4[r10],r13
ram:0006ef0e  mov 0x6ef16,lp
ram:0006ef14  jmp [r13]
ram:0006ef16  ld.w 0x64[r29],r10
ram:0006ef1a  addi 0x58,r10,r10
ram:0006ef1e  ld.h 0x0[r10],r11
ram:0006ef22  mov r11,r12
ram:0006ef24  add r29,r12
ram:0006ef26  mov r12,r6
ram:0006ef28  ld.w 0x4[r10],r10
ram:0006ef2c  mov 0x6ef34,lp
ram:0006ef32  jmp [r10]
ram:0006ef34  ld.w 0x8[sp],lp
ram:0006ef38  ld.w 0x0[sp],r29
ram:0006ef3c  ld.w 0x4[sp],r28
ram:0006ef40  add 0xc,sp
ram:0006ef42  jmp [lp]
*/
