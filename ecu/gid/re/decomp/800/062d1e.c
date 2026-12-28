// FUN_ram_00062d1e @ ram:00062d1e  (148 bytes)

void FUN_ram_00062d1e(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 1;
  if ((*(char *)(param_1 + 0x4850) != '\0') && (param_2 != 0)) {
    iVar1 = 1;
    while (((int)uVar2 < (int)((param_3 & 0xffff) - 2) && (iVar1 != 0))) {
      iVar1 = FUN_ram_00062c6e(param_1 + 0x7c,uVar2 + param_2);
      uVar2 = uVar2 + iVar1 & 0xffff;
      FUN_ram_0002ed1a(0x16,8);
      log_printf("New CGI Object: idx = %d",*(undefined1 *)(uVar2 + param_2));
    }
    FUN_ram_000684f4(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00062d1e  addi -0x18,sp,sp
ram:00062d22  st.w lp,0x14[sp]
ram:00062d26  st.w r26,0xc[sp]
ram:00062d2a  mov r7,r26
ram:00062d2c  st.w r25,0x10[sp]
ram:00062d30  st.w r28,0x4[sp]
ram:00062d34  st.w r29,0x0[sp]
ram:00062d38  st.w r27,0x8[sp]
ram:00062d3c  mov r6,r27
ram:00062d3e  ld.bu 0x4850[r27],r17
ram:00062d42  mov r8,r25
ram:00062d44  zxh r25
ram:00062d46  mov 0x1,r29
ram:00062d48  cmp r0,r17
ram:00062d4a  be 0x00062d94
ram:00062d4c  cmp r0,r26
ram:00062d4e  be 0x00062d94
ram:00062d50  mov 0x1,r28
ram:00062d52  br 0x00062d82
ram:00062d54  LAB_ram_00062d54: movea 0x7c,r27,r6
ram:00062d58  mov r29,r7
ram:00062d5a  add r26,r7
ram:00062d5c  jarl 0x00062c6e,lp
ram:00062d60  mov r10,r28
ram:00062d62  add r28,r29
ram:00062d64  zxh r29
ram:00062d66  movea 0x16,r0,r6
ram:00062d6a  mov 0x8,r7
ram:00062d6c  jarl 0x0002ed1a,lp
ram:00062d70  mov r29,r13
ram:00062d72  add r26,r13
ram:00062d74  ld.bu 0x0[r13],r7
ram:00062d78  mov 0xd0c4c,r6
ram:00062d7e  jarl 0x0002ed62,lp
ram:00062d82  LAB_ram_00062d82: addi -0x2,r25,r17
ram:00062d86  cmp r17,r29
ram:00062d88  bge 0x00062d8e
ram:00062d8a  cmp r0,r28
ram:00062d8c  bne 0x00062d54
ram:00062d8e  LAB_ram_00062d8e: mov r27,r6
ram:00062d90  jarl 0x000684f4,lp
ram:00062d94  LAB_ram_00062d94: ld.w 0x10[sp],r25
ram:00062d98  ld.w 0xc[sp],r26
ram:00062d9c  ld.w 0x8[sp],r27
ram:00062da0  ld.w 0x4[sp],r28
ram:00062da4  ld.w 0x0[sp],r29
ram:00062da8  ld.w 0x14[sp],lp
ram:00062dac  addi 0x18,sp,sp
ram:00062db0  jmp [lp]
*/
