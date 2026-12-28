// gl_poly_edge_x @ ram:000b0a6e  (162 bytes)

/* Crossing of an edge with a line y */

undefined4 gl_poly_edge_x(int param_1,int *param_2,short *param_3,short *param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar3 = (int)param_3[1];
  iVar6 = (int)param_4[1];
  if (iVar6 < iVar3) {
    if (param_1 < iVar6) {
      return 0;
    }
    if (iVar3 < param_1) {
      return 0;
    }
    sVar1 = *param_4;
    sVar2 = *param_3;
    iVar4 = iVar3;
  }
  else {
    if ((param_1 < iVar3) || (iVar6 < param_1)) {
      return 0;
    }
    sVar1 = *param_3;
    sVar2 = *param_4;
    iVar4 = iVar6;
    iVar6 = iVar3;
  }
  uVar7 = (int)sVar2 - (int)sVar1;
  sVar2 = (short)uVar7;
  sVar5 = (short)(param_1 - iVar6);
  iVar3 = (int)sVar2 * (int)sVar5 + (int)(short)((uVar7 >> 0xf) + 1 >> 1) * (int)sVar5 * 0x10000 +
          (int)(short)(((uint)(param_1 - iVar6) >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000;
  if (iVar3 < 1) {
    iVar8 = -((iVar4 - iVar6 >> 1) + -1);
  }
  else {
    iVar8 = iVar4 - iVar6 >> 1;
  }
  iVar6 = sdiv_32(iVar3 + iVar8,iVar4 - iVar6);
  *param_2 = sVar1 + iVar6;
  return 1;
}


/* ---- disassembly ----
ram:000b0a6e  add -0xc,sp
ram:000b0a70  st.w lp,0x8[sp]
ram:000b0a74  st.w r29,0x0[sp]
ram:000b0a78  st.w r28,0x4[sp]
ram:000b0a7c  mov r7,r28
ram:000b0a7e  ld.h 0x2[r8],r7
ram:000b0a82  ld.h 0x2[r9],r11
ram:000b0a86  mov r6,r10
ram:000b0a88  cmp r11,r7
ram:000b0a8a  bgt 0x000b0aa2
ram:000b0a8c  mov r7,r13
ram:000b0a8e  cmp r10,r13
ram:000b0a90  bgt 0x000b0aac
ram:000b0a92  mov r11,r7
ram:000b0a94  cmp r10,r7
ram:000b0a96  blt 0x000b0aac
ram:000b0a98  ld.h 0x0[r8],r29
ram:000b0a9c  ld.h 0x0[r9],r12
ram:000b0aa0  br 0x000b0ab8
ram:000b0aa2  LAB_ram_000b0aa2: mov r11,r13
ram:000b0aa4  cmp r10,r13
ram:000b0aa6  bgt 0x000b0aac
ram:000b0aa8  cmp r10,r7
ram:000b0aaa  bge 0x000b0ab0
ram:000b0aac  LAB_ram_000b0aac: mov 0x0,r10
ram:000b0aae  br 0x000b0b00
ram:000b0ab0  LAB_ram_000b0ab0: ld.h 0x0[r9],r29
ram:000b0ab4  ld.h 0x0[r8],r12
ram:000b0ab8  LAB_ram_000b0ab8: sub r29,r12
ram:000b0aba  mov r12,r6
ram:000b0abc  sub r13,r10
ram:000b0abe  mulh r10,r6
ram:000b0ac0  mov r12,r11
ram:000b0ac2  shr 0xf,r11
ram:000b0ac4  add 0x1,r11
ram:000b0ac6  shr 0x1,r11
ram:000b0ac8  mulh r10,r11
ram:000b0aca  shr 0xf,r10
ram:000b0acc  add 0x1,r10
ram:000b0ace  shr 0x1,r10
ram:000b0ad0  mulh r12,r10
ram:000b0ad2  shl 0x10,r11
ram:000b0ad4  add r11,r6
ram:000b0ad6  shl 0x10,r10
ram:000b0ad8  add r10,r6
ram:000b0ada  cmp r0,r6
ram:000b0adc  ble 0x000b0ae8
ram:000b0ade  mov r7,r14
ram:000b0ae0  sub r13,r14
ram:000b0ae2  sar 0x1,r14
ram:000b0ae4  add r14,r6
ram:000b0ae6  br 0x000b0af2
ram:000b0ae8  LAB_ram_000b0ae8: mov r7,r12
ram:000b0aea  sub r13,r12
ram:000b0aec  sar 0x1,r12
ram:000b0aee  add -0x1,r12
ram:000b0af0  sub r12,r6
ram:000b0af2  LAB_ram_000b0af2: sub r13,r7
ram:000b0af4  jarl 0x000bab38,lp
ram:000b0af8  add r10,r29
ram:000b0afa  st.w r29,0x0[r28]
ram:000b0afe  mov 0x1,r10
ram:000b0b00  LAB_ram_000b0b00: ld.w 0x4[sp],r28
ram:000b0b04  ld.w 0x0[sp],r29
ram:000b0b08  ld.w 0x8[sp],lp
ram:000b0b0c  add 0xc,sp
ram:000b0b0e  jmp [lp]
*/
