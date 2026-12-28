// FUN_ram_00062c6e @ ram:00062c6e  (176 bytes)

uint FUN_ram_00062c6e(byte *param_1,undefined1 *param_2)

{
  bool bVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = 0;
  if (param_2 != (undefined1 *)0x0) {
    uVar2 = *param_2;
    FUN_ram_0002ed1a(0x16,8);
    log_printf("StoreBuffer() idx: %d",uVar2);
    puVar4 = (undefined1 *)FUN_ram_000626ca(param_1,uVar2);
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = param_2[1];
      uVar3 = CONCAT11(param_2[2],param_2[3]);
      uVar6 = (uint)uVar3;
      uVar7 = uVar6 + 4 & 0xffff;
      uVar5 = 0x1090 / *param_1 - 0x12;
      bVar1 = uVar6 <= (uVar5 & 0xffff);
      *(ushort *)(puVar4 + 10) = uVar3 * bVar1 + (short)uVar5 * (ushort)!bVar1;
      puVar4[0xf] = 1;
      FUN_ram_00062bc4(param_1,uVar2,param_2 + 4);
    }
  }
  return uVar7;
}


/* ---- disassembly ----
ram:00062c6e  addi -0x14,sp,sp
ram:00062c72  st.w lp,0x10[sp]
ram:00062c76  st.w r26,0xc[sp]
ram:00062c7a  st.w r27,0x8[sp]
ram:00062c7e  st.w r28,0x4[sp]
ram:00062c82  st.w r29,0x0[sp]
ram:00062c86  mov r6,r26
ram:00062c88  mov r7,r29
ram:00062c8a  mov 0x0,r28
ram:00062c8c  cmp r0,r29
ram:00062c8e  be 0x00062d00
ram:00062c90  ld.bu 0x0[r29],r27
ram:00062c94  movea 0x16,r0,r6
ram:00062c98  mov 0x8,r7
ram:00062c9a  jarl 0x0002ed1a,lp
ram:00062c9e  mov r27,r7
ram:00062ca0  mov 0xd0c34,r6
ram:00062ca6  jarl 0x0002ed62,lp
ram:00062caa  mov r26,r6
ram:00062cac  mov r27,r7
ram:00062cae  jarl 0x000626ca,lp
ram:00062cb2  mov r10,r17
ram:00062cb4  cmp r0,r17
ram:00062cb6  be 0x00062d00
ram:00062cb8  ld.bu 0x1[r29],r15
ram:00062cbc  movea 0x1090,r0,r16
ram:00062cc0  st.b r15,0x0[r17]
ram:00062cc4  ld.bu 0x2[r29],r14
ram:00062cc8  ld.bu 0x3[r29],r13
ram:00062ccc  mov r26,r6
ram:00062cce  mov r27,r7
ram:00062cd0  shl 0x8,r14
ram:00062cd2  add r14,r13
ram:00062cd4  ld.bu 0x0[r26],r14
ram:00062cd8  zxh r13
ram:00062cda  addi 0x4,r13,r28
ram:00062cde  zxh r28
ram:00062ce0  divh r14,r16
ram:00062ce2  addi -0x12,r16,r10
ram:00062ce6  zxh r10
ram:00062ce8  cmp r13,r10
ram:00062cea  cmovge r13,r10,r11
ram:00062cee  st.h r11,0xa[r17]
ram:00062cf2  mov 0x1,r10
ram:00062cf4  st.b r10,0xf[r17]
ram:00062cf8  addi 0x4,r29,r8
ram:00062cfc  jarl 0x00062bc4,lp
ram:00062d00  LAB_ram_00062d00: mov r28,r10
ram:00062d02  ld.w 0x4[sp],r28
ram:00062d06  ld.w 0x10[sp],lp
ram:00062d0a  ld.w 0x0[sp],r29
ram:00062d0e  ld.w 0x8[sp],r27
ram:00062d12  ld.w 0xc[sp],r26
ram:00062d16  zxh r10
ram:00062d18  addi 0x14,sp,sp
ram:00062d1c  jmp [lp]
*/
