// FUN_ram_00070670 @ ram:00070670  (394 bytes)

void FUN_ram_00070670(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = FUN_ram_00070eca(param_1,param_2,param_3,0);
  if ((iVar2 == 0) || (iVar3 = FUN_ram_00070e28(param_1), iVar2 = DAT_ram_01044de0, iVar3 != 0)) {
    *(undefined1 *)(param_1 + 0x38) = 1;
  }
  else if (*(char *)(param_1 + 0x38) == '\0') {
    uVar1 = (uint)(*(int *)(param_1 + 0x74) + (DAT_ram_01044de0 - *(int *)(param_1 + 0x78)) * 10) /
            1000;
    *(uint *)(param_1 + 0x74) =
         (uint)(*(int *)(param_1 + 0x74) + (DAT_ram_01044de0 - *(int *)(param_1 + 0x78)) * 10) %
         1000;
    *(int *)(param_1 + 0x78) = iVar2;
    uVar4 = FUN_ram_0007bd7e(param_1 + 0x7c);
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
    FUN_ram_0007be6e(param_1 + 0x7c);
    *(int *)(param_1 + 0x78) = DAT_ram_01044de0;
  }
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  return;
}


/* ---- disassembly ----
ram:00070670  add -0xc,sp
ram:00070672  st.w lp,0x8[sp]
ram:00070676  st.w r28,0x4[sp]
ram:0007067a  st.w r29,0x0[sp]
ram:0007067e  mov r6,r29
ram:00070680  mov 0x0,r9
ram:00070682  mov 0x0,r28
ram:00070684  mov 0x0,r9
ram:00070686  mov r29,r6
ram:00070688  jarl 0x00070eca,lp
ram:0007068c  cmp r0,r10
ram:0007068e  bne 0x00070694
ram:00070690  jr 0x000707a8
ram:00070694  LAB_ram_00070694: mov r29,r6
ram:00070696  jarl 0x00070e28,lp
ram:0007069a  cmp r0,r10
ram:0007069c  be 0x000706a2
ram:0007069e  jr 0x000707a8
ram:000706a2  LAB_ram_000706a2: ld.bu 0x38[r29],r17
ram:000706a6  cmp r0,r17
ram:000706a8  be 0x000706c4
ram:000706aa  st.b r0,0x38[r29]
ram:000706ae  movea 0x7c,r29,r6
ram:000706b2  jarl 0x0007be6e,lp
ram:000706b6  movhi 0x104,r0,r16
ram:000706ba  ld.w 0x4de0[r16],r16
ram:000706be  st.w r16,0x78[r29]
ram:000706c2  br 0x000707ae
ram:000706c4  LAB_ram_000706c4: movhi 0x104,r0,r9
ram:000706c8  ld.w 0x4de0[r9],r9
ram:000706cc  ld.w 0x78[r29],r14
ram:000706d0  mov r9,r15
ram:000706d2  sub r14,r15
ram:000706d4  mov r15,r11
ram:000706d6  mulu 0xa,r11,r0
ram:000706da  mov r11,r13
ram:000706dc  ld.w 0x74[r29],r10
ram:000706e0  add r13,r10
ram:000706e2  mov r10,r28
ram:000706e4  movea 0x3e8,r0,r17
ram:000706e8  divu r17,r28,r0
ram:000706ec  ld.w 0x78[r29],r15
ram:000706f0  mov r9,r16
ram:000706f2  sub r15,r16
ram:000706f4  mov r16,r12
ram:000706f6  mulu 0xa,r12,r0
ram:000706fa  mov r12,r14
ram:000706fc  ld.w 0x74[r29],r11
ram:00070700  add r14,r11
ram:00070702  mov r11,r17
ram:00070704  movea 0x3e8,r0,r16
ram:00070708  divu r16,r17,r10
ram:0007070c  st.w r10,0x74[r29]
ram:00070710  st.w r9,0x78[r29]
ram:00070714  movea 0x7c,r29,r6
ram:00070718  jarl 0x0007bd7e,lp
ram:0007071c  mov r10,r9
ram:0007071e  mov -0x1,r14
ram:00070720  ld.w 0x70[r29],r13
ram:00070724  mov r14,r15
ram:00070726  sub r13,r15
ram:00070728  cmp r28,r15
ram:0007072a  bc 0x0007073a
ram:0007072c  mov -0x1,r11
ram:0007072e  ld.w 0x68[r29],r10
ram:00070732  mov r11,r12
ram:00070734  sub r10,r12
ram:00070736  cmp r9,r12
ram:00070738  bnc 0x0007076e
ram:0007073a  LAB_ram_0007073a: ld.w 0x70[r29],r16
ram:0007073e  mov r16,r17
ram:00070740  shr 0x1,r17
ram:00070742  mov r28,r15
ram:00070744  add r17,r15
ram:00070746  st.w r15,0x70[r29]
ram:0007074a  ld.w 0x68[r29],r13
ram:0007074e  mov r13,r14
ram:00070750  shr 0x1,r14
ram:00070752  mov r9,r12
ram:00070754  movea 0x64,r0,r11
ram:00070758  divu r11,r12,r0
ram:0007075c  mov r12,r10
ram:0007075e  add r14,r10
ram:00070760  st.w r10,0x68[r29]
ram:00070764  st.w r0,0x6c[r29]
ram:00070768  st.w r0,0x74[r29]
ram:0007076c  br 0x000707ae
ram:0007076e  LAB_ram_0007076e: ld.w 0x6c[r29],r17
ram:00070772  add r9,r17
ram:00070774  mov r17,r16
ram:00070776  movea 0x64,r0,r15
ram:0007077a  divu r15,r16,r0
ram:0007077e  ld.w 0x68[r29],r14
ram:00070782  add r16,r14
ram:00070784  st.w r14,0x68[r29]
ram:00070788  ld.w 0x6c[r29],r13
ram:0007078c  add r9,r13
ram:0007078e  mov r13,r11
ram:00070790  movea 0x64,r0,r10
ram:00070794  divu r10,r11,r12
ram:00070798  st.w r12,0x6c[r29]
ram:0007079c  ld.w 0x70[r29],r17
ram:000707a0  add r28,r17
ram:000707a2  st.w r17,0x70[r29]
ram:000707a6  br 0x000707ae
ram:000707a8  LAB_ram_000707a8: mov 0x1,r16
ram:000707aa  st.b r16,0x38[r29]
ram:000707ae  LAB_ram_000707ae: ld.w 0x64[r29],r10
ram:000707b2  addi 0xa0,r10,r10
ram:000707b6  ld.h 0x0[r10],r14
ram:000707ba  mov r14,r15
ram:000707bc  add r29,r15
ram:000707be  mov r15,r6
ram:000707c0  ld.w 0x4[r10],r13
ram:000707c4  mov 0x707cc,lp
ram:000707ca  jmp [r13]
ram:000707cc  ld.w 0x64[r29],r10
ram:000707d0  addi 0x58,r10,r10
ram:000707d4  ld.h 0x0[r10],r11
ram:000707d8  mov r11,r12
ram:000707da  add r29,r12
ram:000707dc  mov r12,r6
ram:000707de  ld.w 0x4[r10],r10
ram:000707e2  mov 0x707ea,lp
ram:000707e8  jmp [r10]
ram:000707ea  ld.w 0x8[sp],lp
ram:000707ee  ld.w 0x0[sp],r29
ram:000707f2  ld.w 0x4[sp],r28
ram:000707f6  add 0xc,sp
ram:000707f8  jmp [lp]
*/
