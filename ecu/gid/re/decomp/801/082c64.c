// FUN_ram_00082c64 @ ram:00082c64  (138 bytes)

void FUN_ram_00082c64(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x540) != '\0') {
    iVar1 = FUN_ram_0007c220(param_1 + 0x4fc);
    *(int *)(param_1 + 0x4c8) = *(int *)(param_1 + 0x4c8) + iVar1;
    FUN_ram_0002ea78(0xf,8);
    log_printf("CRange::SetColdStartDistanceState Increased distance = %d",
               *(undefined4 *)(param_1 + 0x4c8));
    if (*(uint *)(param_1 + 0x53c) <= *(uint *)(param_1 + 0x4c8)) {
      *(undefined1 *)(param_1 + 0x540) = 0;
      FUN_ram_0002ea78(0xf,8);
      log_printf("CRange:: Cold Start Distance deactivated!");
    }
  }
  return;
}


/* ---- disassembly ----
ram:00082c64  add -0x8,sp
ram:00082c66  st.w lp,0x4[sp]
ram:00082c6a  st.w r29,0x0[sp]
ram:00082c6e  mov r6,r29
ram:00082c70  ld.bu 0x540[r29],r17
ram:00082c74  cmp r0,r17
ram:00082c76  be 0x00082ce2
ram:00082c78  movea 0x4cc,r29,r15
ram:00082c7c  addi 0x30,r15,r16
ram:00082c80  mov r16,r6
ram:00082c82  jarl 0x0007c220,lp
ram:00082c86  mov r10,r12
ram:00082c88  movea 0x4c0,r29,r10
ram:00082c8c  addi 0x8,r10,r11
ram:00082c90  ld.w 0x0[r11],r10
ram:00082c94  add r12,r10
ram:00082c96  st.w r10,0x0[r11]
ram:00082c9a  mov 0xf,r6
ram:00082c9c  mov 0x8,r7
ram:00082c9e  jarl 0x0002ea78,lp
ram:00082ca2  movea 0x4c0,r29,r13
ram:00082ca6  addi 0x8,r13,r14
ram:00082caa  ld.w 0x0[r14],r7
ram:00082cae  mov 0xd79f0,r6
ram:00082cb4  jarl 0x0002eac0,lp
ram:00082cb8  movea 0x4c0,r29,r11
ram:00082cbc  addi 0x8,r11,r12
ram:00082cc0  ld.w 0x53c[r29],r10
ram:00082cc4  ld.w 0x0[r12],r17
ram:00082cc8  cmp r10,r17
ram:00082cca  bc 0x00082ce2
ram:00082ccc  st.b r0,0x540[r29]
ram:00082cd0  mov 0xf,r6
ram:00082cd2  mov 0x8,r7
ram:00082cd4  jarl 0x0002ea78,lp
ram:00082cd8  mov 0xd7a2c,r6
ram:00082cde  jarl 0x0002eac0,lp
ram:00082ce2  LAB_ram_00082ce2: ld.w 0x4[sp],lp
ram:00082ce6  ld.w 0x0[sp],r29
ram:00082cea  add 0x8,sp
ram:00082cec  jmp [lp]
*/
