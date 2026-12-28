// FUN_ram_0008a602 @ ram:0008a602  (108 bytes)

undefined4 FUN_ram_0008a602(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = (**(code **)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x24))
                    ((int)*(short *)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x20) +
                     *(int *)(param_2 + 0xc));
  if ((iVar1 == 0) || ((*param_2 != '\0' && (*(int *)(*(int *)(param_2 + 0xc) + 4) == 1)))) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0008a602  add -0xc,sp
ram:0008a604  st.w lp,0x8[sp]
ram:0008a608  st.w r28,0x4[sp]
ram:0008a60c  st.w r29,0x0[sp]
ram:0008a610  mov r7,r29
ram:0008a612  mov 0x0,r28
ram:0008a614  ld.w 0xc[r29],r17
ram:0008a618  ld.w 0x1c[r17],r10
ram:0008a61c  addi 0x20,r10,r10
ram:0008a620  ld.h 0x0[r10],r15
ram:0008a624  ld.w 0xc[r29],r14
ram:0008a628  mov r15,r16
ram:0008a62a  add r14,r16
ram:0008a62c  mov r16,r6
ram:0008a62e  ld.w 0x4[r10],r13
ram:0008a632  mov 0x8a63a,lp
ram:0008a638  jmp [r13]
ram:0008a63a  mov r10,r11
ram:0008a63c  cmp r0,r11
ram:0008a63e  be 0x0008a654
ram:0008a640  ld.bu 0x0[r29],r12
ram:0008a644  cmp r0,r12
ram:0008a646  be 0x0008a656
ram:0008a648  ld.w 0xc[r29],r11
ram:0008a64c  ld.w 0x4[r11],r11
ram:0008a650  cmp 0x1,r11
ram:0008a652  bne 0x0008a656
ram:0008a654  LAB_ram_0008a654: mov 0x1,r28
ram:0008a656  LAB_ram_0008a656: mov r28,r10
ram:0008a658  mov r10,r11
ram:0008a65a  zxb r11
ram:0008a65c  mov r11,r10
ram:0008a65e  ld.w 0x8[sp],lp
ram:0008a662  ld.w 0x0[sp],r29
ram:0008a666  ld.w 0x4[sp],r28
ram:0008a66a  add 0xc,sp
ram:0008a66c  jmp [lp]
*/
