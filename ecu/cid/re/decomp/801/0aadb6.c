// crt_unpack @ ram:000aadb6  (242 bytes)

/* LZSS decompression of initial data */

void crt_unpack(byte *param_1,byte *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  
  pbVar7 = param_2 + param_3;
  uVar2 = 0xfee;
  uVar8 = 0;
  pbVar3 = param_1;
  while (param_2 != pbVar7) {
    uVar8 = uVar8 >> 1;
    pbVar4 = param_2;
    if ((uVar8 & 0x100) == 0) {
      pbVar4 = param_2 + 1;
      uVar8 = *param_2 | 0xff00;
    }
    if ((uVar8 & 1) == 0) {
      param_2 = pbVar4 + 2;
      uVar5 = (uint)*pbVar4 | (pbVar4[1] & 0xf0) << 4;
      iVar1 = (pbVar4[1] & 0xf) + 3;
      pbVar4 = pbVar3 + -(uVar2 - uVar5);
      if (uVar2 <= uVar5) {
        pbVar4 = pbVar4 + -0x1000;
      }
      for (iVar6 = 0; (pbVar4 < param_1 && (iVar6 < iVar1)); iVar6 = iVar6 + 1) {
        *pbVar3 = 0;
        pbVar4 = pbVar4 + 1;
        pbVar3 = pbVar3 + 1;
      }
      for (; iVar6 < iVar1; iVar6 = iVar6 + 1) {
        *pbVar3 = *pbVar4;
        pbVar3 = pbVar3 + 1;
        pbVar4 = pbVar4 + 1;
      }
      uVar2 = iVar1 + uVar2 & 0xfff;
    }
    else {
      param_2 = pbVar4 + 1;
      *pbVar3 = *pbVar4;
      uVar2 = uVar2 + 1 & 0xfff;
      pbVar3 = pbVar3 + 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000aadb6  add -0xc,sp
ram:000aadb8  st.w r27,0x8[sp]
ram:000aadbc  st.w r28,0x4[sp]
ram:000aadc0  st.w r29,0x0[sp]
ram:000aadc4  mov r8,r10
ram:000aadc6  mov r7,r9
ram:000aadc8  mov r6,r8
ram:000aadca  mov r10,r28
ram:000aadcc  add r9,r28
ram:000aadce  mov r8,r27
ram:000aadd0  movea 0xfee,r0,r7
ram:000aadd4  mov 0x0,r29
ram:000aadd6  br 0x000aae94
ram:000aadd8  LAB_ram_000aadd8: shr 0x1,r29
ram:000aadda  andi 0x100,r29,r17
ram:000aadde  cmp r0,r17
ram:000aade0  bne 0x000aadf0
ram:000aade2  add 0x1,r9
ram:000aade4  addi -0x1,r9,r16
ram:000aade8  ld.bu 0x0[r16],r10
ram:000aadec  ori 0xff00,r10,r29
ram:000aadf0  LAB_ram_000aadf0: andi 0x1,r29,r15
ram:000aadf4  cmp r0,r15
ram:000aadf6  be 0x000aae1e
ram:000aadf8  add 0x1,r9
ram:000aadfa  addi -0x1,r9,r14
ram:000aadfe  ld.bu 0x0[r14],r10
ram:000aae02  add 0x1,r8
ram:000aae04  addi -0x1,r8,r13
ram:000aae08  mov r10,r12
ram:000aae0a  sxb r12
ram:000aae0c  mov r12,r11
ram:000aae0e  zxb r11
ram:000aae10  st.b r11,0x0[r13]
ram:000aae14  addi 0x1,r7,r10
ram:000aae18  andi 0xfff,r10,r7
ram:000aae1c  br 0x000aae94
ram:000aae1e  LAB_ram_000aae1e: add 0x1,r9
ram:000aae20  addi -0x1,r9,r17
ram:000aae24  ld.bu 0x0[r17],r10
ram:000aae28  add 0x1,r9
ram:000aae2a  addi -0x1,r9,r16
ram:000aae2e  ld.bu 0x0[r16],r6
ram:000aae32  andi 0xf0,r6,r15
ram:000aae36  mov r15,r14
ram:000aae38  shl 0x4,r14
ram:000aae3a  or r14,r10
ram:000aae3c  andi 0xf,r6,r13
ram:000aae40  addi 0x3,r13,r6
ram:000aae44  mov r7,r12
ram:000aae46  sub r10,r12
ram:000aae48  mov r8,r13
ram:000aae4a  sub r12,r13
ram:000aae4c  cmp r10,r7
ram:000aae4e  bgt 0x000aae54
ram:000aae50  addi -0x1000,r13,r13
ram:000aae54  LAB_ram_000aae54: mov 0x0,r12
ram:000aae56  br 0x000aae66
ram:000aae58  LAB_ram_000aae58: add 0x1,r8
ram:000aae5a  addi -0x1,r8,r11
ram:000aae5e  st.b r0,0x0[r11]
ram:000aae62  add 0x1,r13
ram:000aae64  add 0x1,r12
ram:000aae66  LAB_ram_000aae66: cmp r27,r13
ram:000aae68  bc 0x000aae6c
ram:000aae6a  br 0x000aae88
ram:000aae6c  LAB_ram_000aae6c: cmp r6,r12
ram:000aae6e  blt 0x000aae58
ram:000aae70  br 0x000aae88
ram:000aae72  LAB_ram_000aae72: add 0x1,r8
ram:000aae74  addi -0x1,r8,r10
ram:000aae78  add 0x1,r13
ram:000aae7a  addi -0x1,r13,r17
ram:000aae7e  ld.bu 0x0[r17],r16
ram:000aae82  st.b r16,0x0[r10]
ram:000aae86  add 0x1,r12
ram:000aae88  LAB_ram_000aae88: cmp r6,r12
ram:000aae8a  blt 0x000aae72
ram:000aae8c  mov r6,r15
ram:000aae8e  add r7,r15
ram:000aae90  andi 0xfff,r15,r7
ram:000aae94  LAB_ram_000aae94: cmp r28,r9
ram:000aae96  bne 0x000aadd8
ram:000aae98  ld.w 0x0[sp],r29
ram:000aae9c  ld.w 0x4[sp],r28
ram:000aaea0  ld.w 0x8[sp],r27
ram:000aaea4  add 0xc,sp
ram:000aaea6  jmp [lp]
*/
