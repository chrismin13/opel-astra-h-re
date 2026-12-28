// CAverageSpeed_CalculateFunction @ ram:0006ef5e  (394 bytes)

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
     (iVar3 = CBcFunction_GetIgnition(param_1), iVar2 = DAT_ram_010d48d4, iVar3 != 0)) {
    *(undefined1 *)(param_1 + 0x38) = 1;
  }
  else if (*(char *)(param_1 + 0x38) == '\0') {
    uVar1 = (uint)(*(int *)(param_1 + 0x74) + (DAT_ram_010d48d4 - *(int *)(param_1 + 0x78)) * 10) /
            1000;
    *(uint *)(param_1 + 0x74) =
         (uint)(*(int *)(param_1 + 0x74) + (DAT_ram_010d48d4 - *(int *)(param_1 + 0x78)) * 10) %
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
    *(int *)(param_1 + 0x78) = DAT_ram_010d48d4;
  }
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  return;
}


/* ---- disassembly ----
ram:0006ef5e  add -0xc,sp
ram:0006ef60  st.w lp,0x8[sp]
ram:0006ef64  st.w r28,0x4[sp]
ram:0006ef68  st.w r29,0x0[sp]
ram:0006ef6c  mov r6,r29
ram:0006ef6e  mov 0x0,r9
ram:0006ef70  mov 0x0,r28
ram:0006ef72  mov 0x0,r9
ram:0006ef74  mov r29,r6
ram:0006ef76  jarl 0x0006f7b8,lp
ram:0006ef7a  cmp r0,r10
ram:0006ef7c  bne 0x0006ef82
ram:0006ef7e  jr 0x0006f096
ram:0006ef82  LAB_ram_0006ef82: mov r29,r6
ram:0006ef84  jarl 0x0006f716,lp
ram:0006ef88  cmp r0,r10
ram:0006ef8a  be 0x0006ef90
ram:0006ef8c  jr 0x0006f096
ram:0006ef90  LAB_ram_0006ef90: ld.bu 0x38[r29],r17
ram:0006ef94  cmp r0,r17
ram:0006ef96  be 0x0006efb2
ram:0006ef98  st.b r0,0x38[r29]
ram:0006ef9c  movea 0x7c,r29,r6
ram:0006efa0  jarl 0x0007ab42,lp
ram:0006efa4  movhi 0x10d,r0,r16
ram:0006efa8  ld.w 0x48d4[r16],r16
ram:0006efac  st.w r16,0x78[r29]
ram:0006efb0  br 0x0006f09c
ram:0006efb2  LAB_ram_0006efb2: movhi 0x10d,r0,r9
ram:0006efb6  ld.w 0x48d4[r9],r9
ram:0006efba  ld.w 0x78[r29],r14
ram:0006efbe  mov r9,r15
ram:0006efc0  sub r14,r15
ram:0006efc2  mov r15,r11
ram:0006efc4  mulu 0xa,r11,r0
ram:0006efc8  mov r11,r13
ram:0006efca  ld.w 0x74[r29],r10
ram:0006efce  add r13,r10
ram:0006efd0  mov r10,r28
ram:0006efd2  movea 0x3e8,r0,r17
ram:0006efd6  divu r17,r28,r0
ram:0006efda  ld.w 0x78[r29],r15
ram:0006efde  mov r9,r16
ram:0006efe0  sub r15,r16
ram:0006efe2  mov r16,r12
ram:0006efe4  mulu 0xa,r12,r0
ram:0006efe8  mov r12,r14
ram:0006efea  ld.w 0x74[r29],r11
ram:0006efee  add r14,r11
ram:0006eff0  mov r11,r17
ram:0006eff2  movea 0x3e8,r0,r16
ram:0006eff6  divu r16,r17,r10
ram:0006effa  st.w r10,0x74[r29]
ram:0006effe  st.w r9,0x78[r29]
ram:0006f002  movea 0x7c,r29,r6
ram:0006f006  jarl 0x0007aa52,lp
ram:0006f00a  mov r10,r9
ram:0006f00c  mov -0x1,r14
ram:0006f00e  ld.w 0x70[r29],r13
ram:0006f012  mov r14,r15
ram:0006f014  sub r13,r15
ram:0006f016  cmp r28,r15
ram:0006f018  bc 0x0006f028
ram:0006f01a  mov -0x1,r11
ram:0006f01c  ld.w 0x68[r29],r10
ram:0006f020  mov r11,r12
ram:0006f022  sub r10,r12
ram:0006f024  cmp r9,r12
ram:0006f026  bnc 0x0006f05c
ram:0006f028  LAB_ram_0006f028: ld.w 0x70[r29],r16
ram:0006f02c  mov r16,r17
ram:0006f02e  shr 0x1,r17
ram:0006f030  mov r28,r15
ram:0006f032  add r17,r15
ram:0006f034  st.w r15,0x70[r29]
ram:0006f038  ld.w 0x68[r29],r13
ram:0006f03c  mov r13,r14
ram:0006f03e  shr 0x1,r14
ram:0006f040  mov r9,r12
ram:0006f042  movea 0x64,r0,r11
ram:0006f046  divu r11,r12,r0
ram:0006f04a  mov r12,r10
ram:0006f04c  add r14,r10
ram:0006f04e  st.w r10,0x68[r29]
ram:0006f052  st.w r0,0x6c[r29]
ram:0006f056  st.w r0,0x74[r29]
ram:0006f05a  br 0x0006f09c
ram:0006f05c  LAB_ram_0006f05c: ld.w 0x6c[r29],r17
ram:0006f060  add r9,r17
ram:0006f062  mov r17,r16
ram:0006f064  movea 0x64,r0,r15
ram:0006f068  divu r15,r16,r0
ram:0006f06c  ld.w 0x68[r29],r14
ram:0006f070  add r16,r14
ram:0006f072  st.w r14,0x68[r29]
ram:0006f076  ld.w 0x6c[r29],r13
ram:0006f07a  add r9,r13
ram:0006f07c  mov r13,r11
ram:0006f07e  movea 0x64,r0,r10
ram:0006f082  divu r10,r11,r12
ram:0006f086  st.w r12,0x6c[r29]
ram:0006f08a  ld.w 0x70[r29],r17
ram:0006f08e  add r28,r17
ram:0006f090  st.w r17,0x70[r29]
ram:0006f094  br 0x0006f09c
ram:0006f096  LAB_ram_0006f096: mov 0x1,r16
ram:0006f098  st.b r16,0x38[r29]
ram:0006f09c  LAB_ram_0006f09c: ld.w 0x64[r29],r10
ram:0006f0a0  addi 0xa0,r10,r10
ram:0006f0a4  ld.h 0x0[r10],r14
ram:0006f0a8  mov r14,r15
ram:0006f0aa  add r29,r15
ram:0006f0ac  mov r15,r6
ram:0006f0ae  ld.w 0x4[r10],r13
ram:0006f0b2  mov 0x6f0ba,lp
ram:0006f0b8  jmp [r13]
ram:0006f0ba  ld.w 0x64[r29],r10
ram:0006f0be  addi 0x58,r10,r10
ram:0006f0c2  ld.h 0x0[r10],r11
ram:0006f0c6  mov r11,r12
ram:0006f0c8  add r29,r12
ram:0006f0ca  mov r12,r6
ram:0006f0cc  ld.w 0x4[r10],r10
ram:0006f0d0  mov 0x6f0d8,lp
ram:0006f0d6  jmp [r10]
ram:0006f0d8  ld.w 0x8[sp],lp
ram:0006f0dc  ld.w 0x0[sp],r29
ram:0006f0e0  ld.w 0x4[sp],r28
ram:0006f0e4  add 0xc,sp
ram:0006f0e6  jmp [lp]
*/
