// CAbsConsumption_DpidRequest @ ram:00076c4e  (486 bytes)

/* DPID 0F, unit bit in DPID 10 b6 (0.1 l above 6.5 l) */

void CAbsConsumption_DpidRequest(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  uVar2 = CAbsConsumption_In100uL(param_1);
  bVar6 = 0x28a < (uVar2 / 100 & 0xffff);
  if (param_2 == 0xf) {
    if (*(int *)(param_1 + 8) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 3;
    }
    iVar4 = CBcFunction_GetUnits(param_1);
    if (((((*(int *)(param_1 + 0x30) == 4) || (*(int *)(param_1 + 0x30) == 5)) ||
         (*(int *)(param_1 + 0x30) == 7)) ||
        ((*(int *)(param_1 + 0x30) == 0 || (iVar5 = CBcFunction_IsBcEnabled(param_1), iVar5 == 0))))
       || ((*(int *)(param_1 + 0x30) == 1 || (*(int *)(param_1 + 0x30) == 8)))) {
      uVar2 = 0;
    }
    else if ((iVar4 == 0) || (iVar4 == 1)) {
      if (bVar6) {
        uVar2 = uVar2 / 1000;
      }
    }
    else if (iVar4 == 3) {
      if (bVar6) {
        uVar2 = ((uVar2 / 100) * 0x108) / 10000;
      }
      else {
        uVar2 = (uVar2 * 0x108) / 1000;
      }
    }
    else if (bVar6) {
      uVar2 = ((uVar2 / 10) * 0x16) / 10000;
    }
    else {
      uVar2 = (uVar2 * 0x16) / 100;
    }
    *(char *)(iVar3 + param_3) = (char)uVar2;
    *(char *)(iVar3 + 1 + param_3) = (char)(uVar2 >> 8);
    *(char *)(iVar3 + 2 + param_3) = (char)(uVar2 >> 0x10);
  }
  else if (param_2 == 0x10) {
    if (*(int *)(param_1 + 8) == 0) {
      bVar1 = 0x10;
    }
    else {
      bVar1 = 0x20;
    }
    *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) & ~bVar1;
    if (bVar6) {
      *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) | bVar1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00076c4e  addi -0x1c,sp,sp
ram:00076c52  st.w lp,0x18[sp]
ram:00076c56  st.w r24,0x14[sp]
ram:00076c5a  st.w r25,0x10[sp]
ram:00076c5e  st.w r26,0xc[sp]
ram:00076c62  st.w r27,0x8[sp]
ram:00076c66  st.w r28,0x4[sp]
ram:00076c6a  st.w r29,0x0[sp]
ram:00076c6e  mov r6,r28
ram:00076c70  mov r7,r25
ram:00076c72  mov r8,r27
ram:00076c74  mov r28,r6
ram:00076c76  jarl 0x00076c24,lp
ram:00076c7a  mov r10,r29
ram:00076c7c  mov r29,r17
ram:00076c7e  movea 0x64,r0,r16
ram:00076c82  divu r16,r17,r0
ram:00076c86  mov r17,r15
ram:00076c88  zxh r15
ram:00076c8a  mov r15,r14
ram:00076c8c  addi -0x28b,r14,r0
ram:00076c90  bc 0x00076c96
ram:00076c92  mov 0x1,r10
ram:00076c94  br 0x00076c98
ram:00076c96  LAB_ram_00076c96: mov 0x0,r10
ram:00076c98  LAB_ram_00076c98: mov r10,r26
ram:00076c9a  mov r25,r10
ram:00076c9c  cmp 0xf,r10
ram:00076c9e  be 0x00076cb0
ram:00076ca0  movea 0x10,r0,r18
ram:00076ca4  cmp r18,r10
ram:00076ca6  bne 0x00076cac
ram:00076ca8  jr 0x00076dd4
ram:00076cac  LAB_ram_00076cac: jr 0x00076e12
ram:00076cb0  LAB_ram_00076cb0: ld.w 0x8[r28],r13
ram:00076cb4  cmp r0,r13
ram:00076cb6  bne 0x00076cbc
ram:00076cb8  mov 0x0,r10
ram:00076cba  br 0x00076cbe
ram:00076cbc  LAB_ram_00076cbc: mov 0x3,r10
ram:00076cbe  LAB_ram_00076cbe: mov r10,r25
ram:00076cc0  mov r28,r6
ram:00076cc2  jarl 0x0006f63c,lp
ram:00076cc6  mov r10,r24
ram:00076cc8  ld.w 0x30[r28],r12
ram:00076ccc  cmp 0x4,r12
ram:00076cce  be 0x00076d02
ram:00076cd0  ld.w 0x30[r28],r11
ram:00076cd4  cmp 0x5,r11
ram:00076cd6  be 0x00076d02
ram:00076cd8  ld.w 0x30[r28],r10
ram:00076cdc  cmp 0x7,r10
ram:00076cde  be 0x00076d02
ram:00076ce0  ld.w 0x30[r28],r17
ram:00076ce4  cmp r0,r17
ram:00076ce6  be 0x00076d02
ram:00076ce8  mov r28,r6
ram:00076cea  jarl 0x0006f800,lp
ram:00076cee  cmp r0,r10
ram:00076cf0  be 0x00076d02
ram:00076cf2  ld.w 0x30[r28],r16
ram:00076cf6  cmp 0x1,r16
ram:00076cf8  be 0x00076d02
ram:00076cfa  ld.w 0x30[r28],r15
ram:00076cfe  cmp 0x8,r15
ram:00076d00  bne 0x00076d06
ram:00076d02  LAB_ram_00076d02: mov 0x0,r29
ram:00076d04  br 0x00076d8e
ram:00076d06  LAB_ram_00076d06: cmp r0,r24
ram:00076d08  be 0x00076d0e
ram:00076d0a  cmp 0x1,r24
ram:00076d0c  bne 0x00076d1e
ram:00076d0e  LAB_ram_00076d0e: mov r26,r14
ram:00076d10  cmp r0,r14
ram:00076d12  bne 0x00076d8e
ram:00076d14  movea 0x3e8,r0,r13
ram:00076d18  divu r13,r29,r0
ram:00076d1c  br 0x00076d8e
ram:00076d1e  LAB_ram_00076d1e: cmp 0x3,r24
ram:00076d20  bne 0x00076d5a
ram:00076d22  mov r26,r12
ram:00076d24  cmp r0,r12
ram:00076d26  be 0x00076d3c
ram:00076d28  mov r29,r17
ram:00076d2a  mulu 0x108,r17,r0
ram:00076d2e  mov r17,r11
ram:00076d30  mov r11,r29
ram:00076d32  movea 0x3e8,r0,r16
ram:00076d36  divu r16,r29,r0
ram:00076d3a  br 0x00076d8e
ram:00076d3c  LAB_ram_00076d3c: mov r29,r15
ram:00076d3e  movea 0x64,r0,r14
ram:00076d42  divu r14,r15,r0
ram:00076d46  mov r15,r11
ram:00076d48  mulu 0x108,r11,r0
ram:00076d4c  mov r11,r13
ram:00076d4e  mov r13,r29
ram:00076d50  movea 0x2710,r0,r10
ram:00076d54  divu r10,r29,r0
ram:00076d58  br 0x00076d8e
ram:00076d5a  LAB_ram_00076d5a: mov r26,r17
ram:00076d5c  cmp r0,r17
ram:00076d5e  be 0x00076d74
ram:00076d60  mov r29,r14
ram:00076d62  mulu 0x16,r14,r0
ram:00076d66  mov r14,r16
ram:00076d68  mov r16,r29
ram:00076d6a  movea 0x64,r0,r13
ram:00076d6e  divu r13,r29,r0
ram:00076d72  br 0x00076d8e
ram:00076d74  LAB_ram_00076d74: mov r29,r12
ram:00076d76  mov 0xa,r11
ram:00076d78  divu r11,r12,r0
ram:00076d7c  mov r12,r16
ram:00076d7e  mulu 0x16,r16,r0
ram:00076d82  mov r16,r10
ram:00076d84  mov r10,r29
ram:00076d86  movea 0x2710,r0,r15
ram:00076d8a  divu r15,r29,r0
ram:00076d8e  LAB_ram_00076d8e: mov r25,r14
ram:00076d90  add r27,r14
ram:00076d92  andi 0xff,r29,r13
ram:00076d96  mov r13,r12
ram:00076d98  zxb r12
ram:00076d9a  st.b r12,0x0[r14]
ram:00076d9e  mov r25,r11
ram:00076da0  addi 0x1,r11,r10
ram:00076da4  mov r10,r17
ram:00076da6  add r27,r17
ram:00076da8  mov r29,r16
ram:00076daa  shr 0x8,r16
ram:00076dac  andi 0xff,r16,r15
ram:00076db0  mov r15,r14
ram:00076db2  zxb r14
ram:00076db4  st.b r14,0x0[r17]
ram:00076db8  mov r25,r13
ram:00076dba  addi 0x2,r13,r12
ram:00076dbe  mov r12,r11
ram:00076dc0  add r27,r11
ram:00076dc2  mov r29,r10
ram:00076dc4  shr 0x10,r10
ram:00076dc6  andi 0xff,r10,r17
ram:00076dca  mov r17,r16
ram:00076dcc  zxb r16
ram:00076dce  st.b r16,0x0[r11]
ram:00076dd2  br 0x00076e12
ram:00076dd4  LAB_ram_00076dd4: ld.w 0x8[r28],r15
ram:00076dd8  cmp r0,r15
ram:00076dda  bne 0x00076de2
ram:00076ddc  movea 0x10,r0,r10
ram:00076de0  br 0x00076de6
ram:00076de2  LAB_ram_00076de2: movea 0x20,r0,r10
ram:00076de6  LAB_ram_00076de6: mov r10,r15
ram:00076de8  mov r15,r14
ram:00076dea  not r14,r13
ram:00076dec  addi 0x6,r27,r12
ram:00076df0  ld.bu 0x0[r12],r11
ram:00076df4  and r13,r11
ram:00076df6  st.b r11,0x0[r12]
ram:00076dfa  mov r26,r10
ram:00076dfc  cmp r0,r10
ram:00076dfe  bne 0x00076e12
ram:00076e00  mov r15,r17
ram:00076e02  mov r17,r16
ram:00076e04  addi 0x6,r27,r15
ram:00076e08  ld.bu 0x0[r15],r14
ram:00076e0c  or r16,r14
ram:00076e0e  st.b r14,0x0[r15]
ram:00076e12  LAB_ram_00076e12: ld.w 0x18[sp],lp
ram:00076e16  ld.w 0x0[sp],r29
ram:00076e1a  ld.w 0x4[sp],r28
ram:00076e1e  ld.w 0x8[sp],r27
ram:00076e22  ld.w 0xc[sp],r26
ram:00076e26  ld.w 0x10[sp],r25
ram:00076e2a  ld.w 0x14[sp],r24
ram:00076e2e  addi 0x1c,sp,sp
ram:00076e32  jmp [lp]
*/
