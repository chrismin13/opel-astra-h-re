// FUN_ram_00089c3c @ ram:00089c3c  (108 bytes)

undefined4 FUN_ram_00089c3c(undefined4 param_1,char *param_2)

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
ram:00089c3c  add -0xc,sp
ram:00089c3e  st.w lp,0x8[sp]
ram:00089c42  st.w r28,0x4[sp]
ram:00089c46  st.w r29,0x0[sp]
ram:00089c4a  mov r7,r29
ram:00089c4c  mov 0x0,r28
ram:00089c4e  ld.w 0xc[r29],r17
ram:00089c52  ld.w 0x1c[r17],r10
ram:00089c56  addi 0x20,r10,r10
ram:00089c5a  ld.h 0x0[r10],r15
ram:00089c5e  ld.w 0xc[r29],r14
ram:00089c62  mov r15,r16
ram:00089c64  add r14,r16
ram:00089c66  mov r16,r6
ram:00089c68  ld.w 0x4[r10],r13
ram:00089c6c  mov 0x89c74,lp
ram:00089c72  jmp [r13]
ram:00089c74  mov r10,r11
ram:00089c76  cmp r0,r11
ram:00089c78  be 0x00089c8e
ram:00089c7a  ld.bu 0x0[r29],r12
ram:00089c7e  cmp r0,r12
ram:00089c80  be 0x00089c90
ram:00089c82  ld.w 0xc[r29],r11
ram:00089c86  ld.w 0x4[r11],r11
ram:00089c8a  cmp 0x1,r11
ram:00089c8c  bne 0x00089c90
ram:00089c8e  LAB_ram_00089c8e: mov 0x1,r28
ram:00089c90  LAB_ram_00089c90: mov r28,r10
ram:00089c92  mov r10,r11
ram:00089c94  zxb r11
ram:00089c96  mov r11,r10
ram:00089c98  ld.w 0x8[sp],lp
ram:00089c9c  ld.w 0x0[sp],r29
ram:00089ca0  ld.w 0x4[sp],r28
ram:00089ca4  add 0xc,sp
ram:00089ca6  jmp [lp]
*/
