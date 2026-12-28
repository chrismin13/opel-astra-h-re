// FUN_ram_00082a02 @ ram:00082a02  (138 bytes)

void FUN_ram_00082a02(int param_1)

{
  int iVar1;
  
  if ((((*(int *)(param_1 + 0x544) != 0) || (*(int *)(param_1 + 0x54c) != 0)) &&
      (*(int *)(param_1 + 0x30) != 2)) && (*(int *)(param_1 + 0x30) != 3)) {
    if (((*(int *)(param_1 + 0x544) == 1) || (*(int *)(param_1 + 0x54c) == 1)) &&
       (iVar1 = FUN_ram_0003a638(0x107,0,0), iVar1 == 0)) {
      FUN_ram_0002ed1a(0xf,1);
      log_printf("CRange::RangeWarningDeactivateCheck: CS_PostMessage failed");
    }
    *(undefined4 *)(param_1 + 0x544) = 0;
    *(undefined4 *)(param_1 + 0x54c) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00082a02  add -0x8,sp
ram:00082a04  st.w lp,0x4[sp]
ram:00082a08  st.w r29,0x0[sp]
ram:00082a0c  mov r6,r29
ram:00082a0e  ld.w 0x544[r29],r17
ram:00082a12  cmp r0,r17
ram:00082a14  bne 0x00082a26
ram:00082a16  movea 0x544,r29,r15
ram:00082a1a  addi 0x8,r15,r16
ram:00082a1e  ld.w 0x0[r16],r14
ram:00082a22  cmp r0,r14
ram:00082a24  be 0x00082a80
ram:00082a26  LAB_ram_00082a26: ld.w 0x30[r29],r13
ram:00082a2a  cmp 0x2,r13
ram:00082a2c  be 0x00082a80
ram:00082a2e  ld.w 0x30[r29],r12
ram:00082a32  cmp 0x3,r12
ram:00082a34  be 0x00082a80
ram:00082a36  ld.w 0x544[r29],r11
ram:00082a3a  cmp 0x1,r11
ram:00082a3c  be 0x00082a4e
ram:00082a3e  movea 0x544,r29,r17
ram:00082a42  addi 0x8,r17,r10
ram:00082a46  ld.w 0x0[r10],r16
ram:00082a4a  cmp 0x1,r16
ram:00082a4c  bne 0x00082a70
ram:00082a4e  LAB_ram_00082a4e: movea 0x107,r0,r6
ram:00082a52  mov 0x0,r7
ram:00082a54  mov 0x0,r8
ram:00082a56  jarl 0x0003a638,lp
ram:00082a5a  cmp r0,r10
ram:00082a5c  bne 0x00082a70
ram:00082a5e  mov 0xf,r6
ram:00082a60  mov 0x1,r7
ram:00082a62  jarl 0x0002ed1a,lp
ram:00082a66  mov 0xd69b0,r6
ram:00082a6c  jarl 0x0002ed62,lp
ram:00082a70  LAB_ram_00082a70: st.w r0,0x544[r29]
ram:00082a74  movea 0x544,r29,r14
ram:00082a78  addi 0x8,r14,r15
ram:00082a7c  st.w r0,0x0[r15]
ram:00082a80  LAB_ram_00082a80: ld.w 0x4[sp],lp
ram:00082a84  ld.w 0x0[sp],r29
ram:00082a88  add 0x8,sp
ram:00082a8a  jmp [lp]
*/
