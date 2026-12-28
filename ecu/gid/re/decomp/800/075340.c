// FUN_ram_00075340 @ ram:00075340  (222 bytes)

void FUN_ram_00075340(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_ram_00070e28(param_1);
  if (iVar2 == 0) {
    if (*(char *)(param_1 + 0x38) == '\0') {
      uVar1 = FUN_ram_0007bd7e(param_1 + 0x74);
      *(undefined2 *)(param_1 + 0x70) = uVar1;
    }
    else {
      *(undefined1 *)(param_1 + 0x38) = 0;
      FUN_ram_0007be6e(param_1 + 0x74);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x38) = 1;
  }
  *(uint *)(param_1 + 0x68) =
       *(int *)(param_1 + 0x68) +
       (*(int *)(param_1 + 0x6c) + (uint)*(ushort *)(param_1 + 0x70)) / 10;
  *(uint *)(param_1 + 0x6c) = (*(int *)(param_1 + 0x6c) + (uint)*(ushort *)(param_1 + 0x70)) % 10;
  FUN_ram_00075636(param_1,param_1 + 0x68);
  uVar3 = FUN_ram_0007552e(param_1);
  FUN_ram_000bcaae(param_1 + 0xc,"%d.%d",uVar3 / 10,uVar3 % 10);
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  DAT_ram_010023ae = *(undefined2 *)(param_1 + 0x70);
  *(undefined2 *)(param_1 + 0x70) = 0;
  return;
}


/* ---- disassembly ----
ram:00075340  add -0x8,sp
ram:00075342  st.w lp,0x4[sp]
ram:00075346  st.w r29,0x0[sp]
ram:0007534a  mov r6,r29
ram:0007534c  mov r29,r6
ram:0007534e  jarl 0x00070e28,lp
ram:00075352  cmp r0,r10
ram:00075354  bne 0x0007537c
ram:00075356  ld.bu 0x38[r29],r17
ram:0007535a  cmp r0,r17
ram:0007535c  be 0x0007536c
ram:0007535e  st.b r0,0x38[r29]
ram:00075362  movea 0x74,r29,r6
ram:00075366  jarl 0x0007be6e,lp
ram:0007536a  br 0x00075382
ram:0007536c  LAB_ram_0007536c: movea 0x74,r29,r6
ram:00075370  jarl 0x0007bd7e,lp
ram:00075374  zxh r10
ram:00075376  st.h r10,0x70[r29]
ram:0007537a  br 0x00075382
ram:0007537c  LAB_ram_0007537c: mov 0x1,r16
ram:0007537e  st.b r16,0x38[r29]
ram:00075382  LAB_ram_00075382: ld.hu 0x70[r29],r15
ram:00075386  ld.w 0x6c[r29],r14
ram:0007538a  add r15,r14
ram:0007538c  mov r14,r13
ram:0007538e  mov 0xa,r12
ram:00075390  divu r12,r13,r0
ram:00075394  ld.w 0x68[r29],r11
ram:00075398  add r13,r11
ram:0007539a  st.w r11,0x68[r29]
ram:0007539e  ld.hu 0x70[r29],r10
ram:000753a2  ld.w 0x6c[r29],r17
ram:000753a6  add r10,r17
ram:000753a8  mov r17,r15
ram:000753aa  mov 0xa,r14
ram:000753ac  divu r14,r15,r16
ram:000753b0  st.w r16,0x6c[r29]
ram:000753b4  mov r29,r6
ram:000753b6  movea 0x68,r29,r7
ram:000753ba  jarl 0x00075636,lp
ram:000753be  mov r29,r6
ram:000753c0  jarl 0x0007552e,lp
ram:000753c4  movea 0xc,r29,r6
ram:000753c8  mov r10,r13
ram:000753ca  mov 0xa,r12
ram:000753cc  divu r12,r13,r0
ram:000753d0  mov r13,r8
ram:000753d2  mov 0xa,r17
ram:000753d4  divu r17,r10,r11
ram:000753d8  mov r11,r9
ram:000753da  mov 0xd3a8c,r7
ram:000753e0  jarl 0x000bcaae,lp
ram:000753e4  ld.w 0x64[r29],r10
ram:000753e8  addi 0x58,r10,r10
ram:000753ec  ld.h 0x0[r10],r15
ram:000753f0  mov r15,r16
ram:000753f2  add r29,r16
ram:000753f4  mov r16,r6
ram:000753f6  ld.w 0x4[r10],r14
ram:000753fa  mov 0x75402,lp
ram:00075400  jmp [r14]
ram:00075402  ld.hu 0x70[r29],r13
ram:00075406  movhi 0x100,r0,r1
ram:0007540a  st.h r13,0x23ae[r1]
ram:0007540e  st.h r0,0x70[r29]
ram:00075412  ld.w 0x4[sp],lp
ram:00075416  ld.w 0x0[sp],r29
ram:0007541a  add 0x8,sp
ram:0007541c  jmp [lp]
*/
