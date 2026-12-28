// FUN_ram_00082bae @ ram:00082bae  (216 bytes)

void FUN_ram_00082bae(int param_1)

{
  int iVar1;
  undefined1 uStack_9;
  
  uStack_9 = 1;
  iVar1 = *(int *)(param_1 + 0x54c);
  if (iVar1 == 0) {
    if ((*(uint *)(param_1 + 0x70) <= (uint)*(byte *)(param_1 + 0x550)) &&
       (iVar1 = FUN_ram_00070e28(param_1), iVar1 == 0)) {
      *(undefined4 *)(param_1 + 0x54c) = 1;
      iVar1 = FUN_ram_0003a638(0x106,&uStack_9,1);
      if (iVar1 == 0) {
        FUN_ram_0002ed1a(0xf,1);
        log_printf("CRange::SetRangeCriticalWarningState CS_PostMessage failed");
      }
    }
  }
  else if (iVar1 == 1) {
    iVar1 = FUN_ram_00070e28(param_1);
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 0x54c) = 0;
      iVar1 = FUN_ram_0003a638(0x107,0,0);
      if (iVar1 == 0) {
        FUN_ram_0002ed1a(0xf,1);
        log_printf("CRange::SetRangeCriticalWarningState CS_PostMessage failed");
      }
    }
  }
  else if ((iVar1 == 2) && (iVar1 = FUN_ram_00070e28(param_1), iVar1 == 1)) {
    *(undefined4 *)(param_1 + 0x54c) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00082bae  add -0xc,sp
ram:00082bb0  st.w lp,0x8[sp]
ram:00082bb4  st.w r29,0x4[sp]
ram:00082bb8  mov r6,r29
ram:00082bba  mov 0x1,r17
ram:00082bbc  st.b r17,0x3[sp]
ram:00082bc0  movea 0x544,r29,r15
ram:00082bc4  addi 0x8,r15,r16
ram:00082bc8  ld.w 0x0[r16],r10
ram:00082bcc  cmp 0x1,r10
ram:00082bce  bc 0x00082bd8
ram:00082bd0  be 0x00082c2a
ram:00082bd2  cmp 0x2,r10
ram:00082bd4  be 0x00082c64
ram:00082bd6  br 0x00082c7a
ram:00082bd8  LAB_ram_00082bd8: movea 0x544,r29,r13
ram:00082bdc  addi 0x8,r13,r14
ram:00082be0  ld.bu 0x4[r14],r12
ram:00082be4  ld.w 0x70[r29],r11
ram:00082be8  cmp r12,r11
ram:00082bea  bh 0x00082c7a
ram:00082bec  mov r29,r6
ram:00082bee  jarl 0x00070e28,lp
ram:00082bf2  cmp r0,r10
ram:00082bf4  bne 0x00082c7a
ram:00082bf6  movea 0x544,r29,r17
ram:00082bfa  addi 0x8,r17,r10
ram:00082bfe  mov 0x1,r16
ram:00082c00  st.w r16,0x0[r10]
ram:00082c04  movea 0x106,r0,r6
ram:00082c08  movea 0x3,sp,r7
ram:00082c0c  mov 0x1,r8
ram:00082c0e  jarl 0x0003a638,lp
ram:00082c12  cmp r0,r10
ram:00082c14  bne 0x00082c7a
ram:00082c16  mov 0xf,r6
ram:00082c18  mov 0x1,r7
ram:00082c1a  jarl 0x0002ed1a,lp
ram:00082c1e  mov 0xd6a54,r6
ram:00082c24  jarl 0x0002ed62,lp
ram:00082c28  br 0x00082c7a
ram:00082c2a  LAB_ram_00082c2a: mov r29,r6
ram:00082c2c  jarl 0x00070e28,lp
ram:00082c30  cmp 0x1,r10
ram:00082c32  bne 0x00082c7a
ram:00082c34  movea 0x544,r29,r14
ram:00082c38  addi 0x8,r14,r15
ram:00082c3c  st.w r0,0x0[r15]
ram:00082c40  movea 0x107,r0,r6
ram:00082c44  mov 0x0,r7
ram:00082c46  mov 0x0,r8
ram:00082c48  jarl 0x0003a638,lp
ram:00082c4c  cmp r0,r10
ram:00082c4e  bne 0x00082c7a
ram:00082c50  mov 0xf,r6
ram:00082c52  mov 0x1,r7
ram:00082c54  jarl 0x0002ed1a,lp
ram:00082c58  mov 0xd6a54,r6
ram:00082c5e  jarl 0x0002ed62,lp
ram:00082c62  br 0x00082c7a
ram:00082c64  LAB_ram_00082c64: mov r29,r6
ram:00082c66  jarl 0x00070e28,lp
ram:00082c6a  cmp 0x1,r10
ram:00082c6c  bne 0x00082c7a
ram:00082c6e  movea 0x544,r29,r12
ram:00082c72  addi 0x8,r12,r13
ram:00082c76  st.w r0,0x0[r13]
ram:00082c7a  LAB_ram_00082c7a: ld.w 0x8[sp],lp
ram:00082c7e  ld.w 0x4[sp],r29
ram:00082c82  add 0xc,sp
ram:00082c84  jmp [lp]
*/
