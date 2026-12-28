// FUN_ram_00080c46 @ ram:00080c46  (220 bytes)

void FUN_ram_00080c46(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("CRange::CalculateFunction()+++\n");
  iVar1 = FUN_ram_00070e28(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_00082080(param_1);
    if (iVar1 != 0) {
      FUN_ram_00081b04(param_1);
    }
    iVar2 = FUN_ram_00082742(param_1);
    if (iVar2 != 0) {
      FUN_ram_00082588(param_1);
    }
    if (((iVar1 != 0) && (iVar2 != 0)) && (*(int *)(param_1 + 0x30) == 2)) {
      CRange_calc_range(param_1);
      FUN_ram_00082a8c(param_1);
    }
  }
  else {
    iVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x74))
                      (*(short *)(*(int *)(param_1 + 100) + 0x70) + param_1);
    if ((iVar1 != 0) || (iVar1 = FUN_ram_00070e28(param_1), iVar1 == 1)) {
      FUN_ram_00080d22(param_1);
    }
  }
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("CRange::CalculateFunction()---\n");
  return;
}


/* ---- disassembly ----
ram:00080c46  add -0x10,sp
ram:00080c48  st.w lp,0xc[sp]
ram:00080c4c  st.w r27,0x8[sp]
ram:00080c50  st.w r28,0x4[sp]
ram:00080c54  st.w r29,0x0[sp]
ram:00080c58  mov r6,r29
ram:00080c5a  mov 0xf,r6
ram:00080c5c  movea 0x20,r0,r7
ram:00080c60  jarl 0x0002ed1a,lp
ram:00080c64  mov 0xd5fa4,r6
ram:00080c6a  jarl 0x0002ed62,lp
ram:00080c6e  mov 0x1,r28
ram:00080c70  mov 0x1,r27
ram:00080c72  mov r29,r6
ram:00080c74  jarl 0x00070e28,lp
ram:00080c78  cmp r0,r10
ram:00080c7a  bne 0x00080cc6
ram:00080c7c  mov r29,r6
ram:00080c7e  jarl 0x00082080,lp
ram:00080c82  cmp r0,r10
ram:00080c84  be 0x00080c8e
ram:00080c86  mov r29,r6
ram:00080c88  jarl 0x00081b04,lp
ram:00080c8c  br 0x00080c90
ram:00080c8e  LAB_ram_00080c8e: mov 0x0,r28
ram:00080c90  LAB_ram_00080c90: mov r29,r6
ram:00080c92  jarl 0x00082742,lp
ram:00080c96  cmp r0,r10
ram:00080c98  be 0x00080ca2
ram:00080c9a  mov r29,r6
ram:00080c9c  jarl 0x00082588,lp
ram:00080ca0  br 0x00080ca4
ram:00080ca2  LAB_ram_00080ca2: mov 0x0,r27
ram:00080ca4  LAB_ram_00080ca4: mov r28,r17
ram:00080ca6  cmp r0,r17
ram:00080ca8  be 0x00080cf8
ram:00080caa  mov r27,r16
ram:00080cac  cmp r0,r16
ram:00080cae  be 0x00080cf8
ram:00080cb0  ld.w 0x30[r29],r15
ram:00080cb4  cmp 0x2,r15
ram:00080cb6  bne 0x00080cf8
ram:00080cb8  mov r29,r6
ram:00080cba  jarl 0x000810ac,lp
ram:00080cbe  mov r29,r6
ram:00080cc0  jarl 0x00082a8c,lp
ram:00080cc4  br 0x00080cf8
ram:00080cc6  LAB_ram_00080cc6: ld.w 0x64[r29],r10
ram:00080cca  addi 0x70,r10,r10
ram:00080cce  ld.h 0x0[r10],r13
ram:00080cd2  mov r13,r14
ram:00080cd4  add r29,r14
ram:00080cd6  mov r14,r6
ram:00080cd8  ld.w 0x4[r10],r12
ram:00080cdc  mov 0x80ce4,lp
ram:00080ce2  jmp [r12]
ram:00080ce4  cmp r0,r10
ram:00080ce6  bne 0x00080cf2
ram:00080ce8  mov r29,r6
ram:00080cea  jarl 0x00070e28,lp
ram:00080cee  cmp 0x1,r10
ram:00080cf0  bne 0x00080cf8
ram:00080cf2  LAB_ram_00080cf2: mov r29,r6
ram:00080cf4  jarl 0x00080d22,lp
ram:00080cf8  LAB_ram_00080cf8: mov 0xf,r6
ram:00080cfa  movea 0x20,r0,r7
ram:00080cfe  jarl 0x0002ed1a,lp
ram:00080d02  mov 0xd5fc4,r6
ram:00080d08  jarl 0x0002ed62,lp
ram:00080d0c  ld.w 0xc[sp],lp
ram:00080d10  ld.w 0x0[sp],r29
ram:00080d14  ld.w 0x4[sp],r28
ram:00080d18  ld.w 0x8[sp],r27
ram:00080d1c  addi 0x10,sp,sp
ram:00080d20  jmp [lp]
*/
