// FUN_ram_00070a0a @ ram:00070a0a  (182 bytes)

void FUN_ram_00070a0a(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_ram_00070e28(param_1);
  iVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x9c))
                    (*(short *)(*(int *)(param_1 + 100) + 0x98) + param_1);
  iVar3 = *(int *)(param_1 + 0x5c);
  if (iVar3 == 0) {
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x5c) = 1;
      *(int *)(param_1 + 0x60) = DAT_ram_01044de0;
    }
  }
  else if (iVar3 == 1) {
    if ((uint)(DAT_ram_01044de0 - *(int *)(param_1 + 0x60)) < 0x1d4c) {
      if (iVar1 == 1) {
        *(undefined4 *)(param_1 + 0x5c) = 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x5c) = 2;
    }
  }
  else if (iVar3 == 2) {
    if ((iVar2 == 0) && (iVar1 == 1)) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
  }
  else {
    FUN_ram_00071126(param_1,0,"Unknown \'ErrorDisplayable\' state");
  }
  return;
}


/* ---- disassembly ----
ram:00070a0a  add -0xc,sp
ram:00070a0c  st.w lp,0x8[sp]
ram:00070a10  st.w r28,0x4[sp]
ram:00070a14  st.w r29,0x0[sp]
ram:00070a18  mov r6,r29
ram:00070a1a  mov r29,r6
ram:00070a1c  jarl 0x00070e28,lp
ram:00070a20  mov r10,r28
ram:00070a22  ld.w 0x64[r29],r10
ram:00070a26  addi 0x98,r10,r10
ram:00070a2a  ld.h 0x0[r10],r16
ram:00070a2e  mov r16,r17
ram:00070a30  add r29,r17
ram:00070a32  mov r17,r6
ram:00070a34  ld.w 0x4[r10],r15
ram:00070a38  mov 0x70a40,lp
ram:00070a3e  jmp [r15]
ram:00070a40  mov r10,r11
ram:00070a42  ld.w 0x5c[r29],r10
ram:00070a46  cmp 0x1,r10
ram:00070a48  bc 0x00070a52
ram:00070a4a  be 0x00070a6a
ram:00070a4c  cmp 0x2,r10
ram:00070a4e  be 0x00070a92
ram:00070a50  br 0x00070aa2
ram:00070a52  LAB_ram_00070a52: cmp r0,r28
ram:00070a54  bne 0x00070ab0
ram:00070a56  mov 0x1,r14
ram:00070a58  st.w r14,0x5c[r29]
ram:00070a5c  movhi 0x104,r0,r13
ram:00070a60  ld.w 0x4de0[r13],r13
ram:00070a64  st.w r13,0x60[r29]
ram:00070a68  br 0x00070ab0
ram:00070a6a  LAB_ram_00070a6a: movhi 0x104,r0,r11
ram:00070a6e  ld.w 0x4de0[r11],r11
ram:00070a72  ld.w 0x60[r29],r10
ram:00070a76  mov r11,r12
ram:00070a78  sub r10,r12
ram:00070a7a  addi -0x1d4c,r12,r0
ram:00070a7e  bnc 0x00070a88
ram:00070a80  mov 0x2,r17
ram:00070a82  st.w r17,0x5c[r29]
ram:00070a86  br 0x00070ab0
ram:00070a88  LAB_ram_00070a88: cmp 0x1,r28
ram:00070a8a  bne 0x00070ab0
ram:00070a8c  st.w r0,0x5c[r29]
ram:00070a90  br 0x00070ab0
ram:00070a92  LAB_ram_00070a92: mov r11,r16
ram:00070a94  cmp r0,r16
ram:00070a96  bne 0x00070ab0
ram:00070a98  cmp 0x1,r28
ram:00070a9a  bne 0x00070ab0
ram:00070a9c  st.w r0,0x5c[r29]
ram:00070aa0  br 0x00070ab0
ram:00070aa2  LAB_ram_00070aa2: mov r29,r6
ram:00070aa4  mov 0x0,r7
ram:00070aa6  mov 0xd31b4,r8
ram:00070aac  jarl 0x00071126,lp
ram:00070ab0  LAB_ram_00070ab0: ld.w 0x8[sp],lp
ram:00070ab4  ld.w 0x0[sp],r29
ram:00070ab8  ld.w 0x4[sp],r28
ram:00070abc  add 0xc,sp
ram:00070abe  jmp [lp]
*/
