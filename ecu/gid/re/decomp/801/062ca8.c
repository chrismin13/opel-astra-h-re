// FUN_ram_00062ca8 @ ram:00062ca8  (176 bytes)

uint FUN_ram_00062ca8(byte *param_1,undefined1 *param_2)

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
    FUN_ram_0002ea78(0x16,8);
    log_printf("StoreBuffer() idx: %d",uVar2);
    puVar4 = (undefined1 *)FUN_ram_00062704(param_1,uVar2);
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = param_2[1];
      uVar3 = CONCAT11(param_2[2],param_2[3]);
      uVar6 = (uint)uVar3;
      uVar7 = uVar6 + 4 & 0xffff;
      uVar5 = 0x1090 / *param_1 - 0x12;
      bVar1 = uVar6 <= (uVar5 & 0xffff);
      *(ushort *)(puVar4 + 10) = uVar3 * bVar1 + (short)uVar5 * (ushort)!bVar1;
      puVar4[0xf] = 1;
      FUN_ram_00062bfe(param_1,uVar2,param_2 + 4);
    }
  }
  return uVar7;
}


/* ---- disassembly ----
ram:00062ca8  addi -0x14,sp,sp
ram:00062cac  st.w lp,0x10[sp]
ram:00062cb0  st.w r26,0xc[sp]
ram:00062cb4  st.w r27,0x8[sp]
ram:00062cb8  st.w r28,0x4[sp]
ram:00062cbc  st.w r29,0x0[sp]
ram:00062cc0  mov r6,r26
ram:00062cc2  mov r7,r29
ram:00062cc4  mov 0x0,r28
ram:00062cc6  cmp r0,r29
ram:00062cc8  be 0x00062d3a
ram:00062cca  ld.bu 0x0[r29],r27
ram:00062cce  movea 0x16,r0,r6
ram:00062cd2  mov 0x8,r7
ram:00062cd4  jarl 0x0002ea78,lp
ram:00062cd8  mov r27,r7
ram:00062cda  mov 0xd1c58,r6
ram:00062ce0  jarl 0x0002eac0,lp
ram:00062ce4  mov r26,r6
ram:00062ce6  mov r27,r7
ram:00062ce8  jarl 0x00062704,lp
ram:00062cec  mov r10,r17
ram:00062cee  cmp r0,r17
ram:00062cf0  be 0x00062d3a
ram:00062cf2  ld.bu 0x1[r29],r15
ram:00062cf6  movea 0x1090,r0,r16
ram:00062cfa  st.b r15,0x0[r17]
ram:00062cfe  ld.bu 0x2[r29],r14
ram:00062d02  ld.bu 0x3[r29],r13
ram:00062d06  mov r26,r6
ram:00062d08  mov r27,r7
ram:00062d0a  shl 0x8,r14
ram:00062d0c  add r14,r13
ram:00062d0e  ld.bu 0x0[r26],r14
ram:00062d12  zxh r13
ram:00062d14  addi 0x4,r13,r28
ram:00062d18  zxh r28
ram:00062d1a  divh r14,r16
ram:00062d1c  addi -0x12,r16,r10
ram:00062d20  zxh r10
ram:00062d22  cmp r13,r10
ram:00062d24  cmovge r13,r10,r11
ram:00062d28  st.h r11,0xa[r17]
ram:00062d2c  mov 0x1,r10
ram:00062d2e  st.b r10,0xf[r17]
ram:00062d32  addi 0x4,r29,r8
ram:00062d36  jarl 0x00062bfe,lp
ram:00062d3a  LAB_ram_00062d3a: mov r28,r10
ram:00062d3c  ld.w 0x4[sp],r28
ram:00062d40  ld.w 0x10[sp],lp
ram:00062d44  ld.w 0x0[sp],r29
ram:00062d48  ld.w 0x8[sp],r27
ram:00062d4c  ld.w 0xc[sp],r26
ram:00062d50  zxh r10
ram:00062d52  addi 0x14,sp,sp
ram:00062d56  jmp [lp]
*/
