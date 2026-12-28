// FUN_ram_00038f84 @ ram:00038f84  (94 bytes)

void FUN_ram_00038f84(int *param_1,undefined4 param_2,int param_3)

{
  if (*param_1 != 0x14) {
    if ((char)param_1[3] != '\0') {
      FUN_ram_00038fe2(param_1);
    }
    param_1[2] = param_3;
    FUN_ram_0003aa74(param_1[4],param_2,*param_1);
    *(undefined1 *)(param_1 + 3) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00038f84  add -0x10,sp
ram:00038f86  st.w lp,0xc[sp]
ram:00038f8a  st.w r27,0x8[sp]
ram:00038f8e  st.w r28,0x4[sp]
ram:00038f92  st.w r29,0x0[sp]
ram:00038f96  mov r6,r29
ram:00038f98  mov r7,r28
ram:00038f9a  mov r8,r27
ram:00038f9c  ld.w 0x0[r29],r17
ram:00038fa0  addi -0x14,r17,r0
ram:00038fa4  be 0x00038fcc
ram:00038fa6  ld.bu 0xc[r29],r16
ram:00038faa  cmp r0,r16
ram:00038fac  be 0x00038fb4
ram:00038fae  mov r29,r6
ram:00038fb0  jarl 0x00038fe2,lp
ram:00038fb4  LAB_ram_00038fb4: st.w r27,0x8[r29]
ram:00038fb8  ld.w 0x10[r29],r6
ram:00038fbc  mov r28,r7
ram:00038fbe  ld.w 0x0[r29],r8
ram:00038fc2  jarl 0x0003aa74,lp
ram:00038fc6  mov 0x1,r15
ram:00038fc8  st.b r15,0xc[r29]
ram:00038fcc  LAB_ram_00038fcc: ld.w 0xc[sp],lp
ram:00038fd0  ld.w 0x0[sp],r29
ram:00038fd4  ld.w 0x4[sp],r28
ram:00038fd8  ld.w 0x8[sp],r27
ram:00038fdc  addi 0x10,sp,sp
ram:00038fe0  jmp [lp]
*/
