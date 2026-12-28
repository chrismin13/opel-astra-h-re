// FUN_ram_00082ea4 @ ram:00082ea4  (138 bytes)

void FUN_ram_00082ea4(int param_1)

{
  int iVar1;
  
  if ((((*(int *)(param_1 + 0x544) != 0) || (*(int *)(param_1 + 0x54c) != 0)) &&
      (*(int *)(param_1 + 0x30) != 2)) && (*(int *)(param_1 + 0x30) != 3)) {
    if (((*(int *)(param_1 + 0x544) == 1) || (*(int *)(param_1 + 0x54c) == 1)) &&
       (iVar1 = FUN_ram_0003a3a2(0x107,0,0), iVar1 == 0)) {
      FUN_ram_0002ea78(0xf,1);
      log_printf("CRange::RangeWarningDeactivateCheck: CS_PostMessage failed");
    }
    *(undefined4 *)(param_1 + 0x544) = 0;
    *(undefined4 *)(param_1 + 0x54c) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00082ea4  add -0x8,sp
ram:00082ea6  st.w lp,0x4[sp]
ram:00082eaa  st.w r29,0x0[sp]
ram:00082eae  mov r6,r29
ram:00082eb0  ld.w 0x544[r29],r17
ram:00082eb4  cmp r0,r17
ram:00082eb6  bne 0x00082ec8
ram:00082eb8  movea 0x544,r29,r15
ram:00082ebc  addi 0x8,r15,r16
ram:00082ec0  ld.w 0x0[r16],r14
ram:00082ec4  cmp r0,r14
ram:00082ec6  be 0x00082f22
ram:00082ec8  LAB_ram_00082ec8: ld.w 0x30[r29],r13
ram:00082ecc  cmp 0x2,r13
ram:00082ece  be 0x00082f22
ram:00082ed0  ld.w 0x30[r29],r12
ram:00082ed4  cmp 0x3,r12
ram:00082ed6  be 0x00082f22
ram:00082ed8  ld.w 0x544[r29],r11
ram:00082edc  cmp 0x1,r11
ram:00082ede  be 0x00082ef0
ram:00082ee0  movea 0x544,r29,r17
ram:00082ee4  addi 0x8,r17,r10
ram:00082ee8  ld.w 0x0[r10],r16
ram:00082eec  cmp 0x1,r16
ram:00082eee  bne 0x00082f12
ram:00082ef0  LAB_ram_00082ef0: movea 0x107,r0,r6
ram:00082ef4  mov 0x0,r7
ram:00082ef6  mov 0x0,r8
ram:00082ef8  jarl 0x0003a3a2,lp
ram:00082efc  cmp r0,r10
ram:00082efe  bne 0x00082f12
ram:00082f00  mov 0xf,r6
ram:00082f02  mov 0x1,r7
ram:00082f04  jarl 0x0002ea78,lp
ram:00082f08  mov 0xd7aec,r6
ram:00082f0e  jarl 0x0002eac0,lp
ram:00082f12  LAB_ram_00082f12: st.w r0,0x544[r29]
ram:00082f16  movea 0x544,r29,r14
ram:00082f1a  addi 0x8,r14,r15
ram:00082f1e  st.w r0,0x0[r15]
ram:00082f22  LAB_ram_00082f22: ld.w 0x4[sp],lp
ram:00082f26  ld.w 0x0[sp],r29
ram:00082f2a  add 0x8,sp
ram:00082f2c  jmp [lp]
*/
