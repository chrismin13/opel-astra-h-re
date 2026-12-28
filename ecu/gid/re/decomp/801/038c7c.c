// FUN_ram_00038c7c @ ram:00038c7c  (102 bytes)

void FUN_ram_00038c7c(uint *param_1,uint param_2,uint param_3)

{
  if (*param_1 == 0x14) {
    *param_1 = param_3;
    param_1[1] = param_2;
    param_1[4] = (byte)(&DAT_ram_010040cc)[param_3 & 0xffff] + 4;
    (&DAT_ram_010040cc)[param_3 & 0xffff] = (&DAT_ram_010040cc)[param_3 & 0xffff] + '\x01';
    FUN_ram_00039df2(param_1[4],param_1,*param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00038c7c  add -0x4,sp
ram:00038c7e  st.w lp,0x0[sp]
ram:00038c82  mov r6,r9
ram:00038c84  mov r7,r11
ram:00038c86  mov r8,r10
ram:00038c88  ld.w 0x0[r9],r17
ram:00038c8c  addi -0x14,r17,r0
ram:00038c90  bne 0x00038cda
ram:00038c92  st.w r10,0x0[r9]
ram:00038c96  st.w r11,0x4[r9]
ram:00038c9a  mov r10,r16
ram:00038c9c  zxh r16
ram:00038c9e  mov 0x10040cc,r14
ram:00038ca4  mov r16,r15
ram:00038ca6  add r14,r15
ram:00038ca8  ld.bu 0x0[r15],r13
ram:00038cac  addi 0x4,r13,r12
ram:00038cb0  st.w r12,0x10[r9]
ram:00038cb4  mov r10,r11
ram:00038cb6  zxh r11
ram:00038cb8  mov 0x10040cc,r17
ram:00038cbe  mov r11,r10
ram:00038cc0  add r17,r10
ram:00038cc2  ld.bu 0x0[r10],r16
ram:00038cc6  add 0x1,r16
ram:00038cc8  st.b r16,0x0[r10]
ram:00038ccc  ld.w 0x10[r9],r6
ram:00038cd0  mov r9,r7
ram:00038cd2  ld.w 0x0[r9],r8
ram:00038cd6  jarl 0x00039df2,lp
ram:00038cda  LAB_ram_00038cda: ld.w 0x0[sp],lp
ram:00038cde  add 0x4,sp
ram:00038ce0  jmp [lp]
*/
