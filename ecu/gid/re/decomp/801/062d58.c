// FUN_ram_00062d58 @ ram:00062d58  (148 bytes)

void FUN_ram_00062d58(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 1;
  if ((*(char *)(param_1 + 0x4850) != '\0') && (param_2 != 0)) {
    iVar1 = 1;
    while (((int)uVar2 < (int)((param_3 & 0xffff) - 2) && (iVar1 != 0))) {
      iVar1 = FUN_ram_00062ca8(param_1 + 0x7c,uVar2 + param_2);
      uVar2 = uVar2 + iVar1 & 0xffff;
      FUN_ram_0002ea78(0x16,8);
      log_printf("New CGI Object: idx = %d",*(undefined1 *)(uVar2 + param_2));
    }
    FUN_ram_0006852e(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00062d58  addi -0x18,sp,sp
ram:00062d5c  st.w lp,0x14[sp]
ram:00062d60  st.w r26,0xc[sp]
ram:00062d64  mov r7,r26
ram:00062d66  st.w r25,0x10[sp]
ram:00062d6a  st.w r28,0x4[sp]
ram:00062d6e  st.w r29,0x0[sp]
ram:00062d72  st.w r27,0x8[sp]
ram:00062d76  mov r6,r27
ram:00062d78  ld.bu 0x4850[r27],r17
ram:00062d7c  mov r8,r25
ram:00062d7e  zxh r25
ram:00062d80  mov 0x1,r29
ram:00062d82  cmp r0,r17
ram:00062d84  be 0x00062dce
ram:00062d86  cmp r0,r26
ram:00062d88  be 0x00062dce
ram:00062d8a  mov 0x1,r28
ram:00062d8c  br 0x00062dbc
ram:00062d8e  LAB_ram_00062d8e: movea 0x7c,r27,r6
ram:00062d92  mov r29,r7
ram:00062d94  add r26,r7
ram:00062d96  jarl 0x00062ca8,lp
ram:00062d9a  mov r10,r28
ram:00062d9c  add r28,r29
ram:00062d9e  zxh r29
ram:00062da0  movea 0x16,r0,r6
ram:00062da4  mov 0x8,r7
ram:00062da6  jarl 0x0002ea78,lp
ram:00062daa  mov r29,r13
ram:00062dac  add r26,r13
ram:00062dae  ld.bu 0x0[r13],r7
ram:00062db2  mov 0xd1c70,r6
ram:00062db8  jarl 0x0002eac0,lp
ram:00062dbc  LAB_ram_00062dbc: addi -0x2,r25,r17
ram:00062dc0  cmp r17,r29
ram:00062dc2  bge 0x00062dc8
ram:00062dc4  cmp r0,r28
ram:00062dc6  bne 0x00062d8e
ram:00062dc8  LAB_ram_00062dc8: mov r27,r6
ram:00062dca  jarl 0x0006852e,lp
ram:00062dce  LAB_ram_00062dce: ld.w 0x10[sp],r25
ram:00062dd2  ld.w 0xc[sp],r26
ram:00062dd6  ld.w 0x8[sp],r27
ram:00062dda  ld.w 0x4[sp],r28
ram:00062dde  ld.w 0x0[sp],r29
ram:00062de2  ld.w 0x14[sp],lp
ram:00062de6  addi 0x18,sp,sp
ram:00062dea  jmp [lp]
*/
