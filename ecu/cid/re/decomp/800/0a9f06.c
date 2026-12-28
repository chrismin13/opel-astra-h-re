// crt_unpack @ ram:000a9f06  (242 bytes)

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
ram:000a9f06  add -0xc,sp
ram:000a9f08  st.w r27,0x8[sp]
ram:000a9f0c  st.w r28,0x4[sp]
ram:000a9f10  st.w r29,0x0[sp]
ram:000a9f14  mov r8,r10
ram:000a9f16  mov r7,r9
ram:000a9f18  mov r6,r8
ram:000a9f1a  mov r10,r28
ram:000a9f1c  add r9,r28
ram:000a9f1e  mov r8,r27
ram:000a9f20  movea 0xfee,r0,r7
ram:000a9f24  mov 0x0,r29
ram:000a9f26  br 0x000a9fe4
ram:000a9f28  LAB_ram_000a9f28: shr 0x1,r29
ram:000a9f2a  andi 0x100,r29,r17
ram:000a9f2e  cmp r0,r17
ram:000a9f30  bne 0x000a9f40
ram:000a9f32  add 0x1,r9
ram:000a9f34  addi -0x1,r9,r16
ram:000a9f38  ld.bu 0x0[r16],r10
ram:000a9f3c  ori 0xff00,r10,r29
ram:000a9f40  LAB_ram_000a9f40: andi 0x1,r29,r15
ram:000a9f44  cmp r0,r15
ram:000a9f46  be 0x000a9f6e
ram:000a9f48  add 0x1,r9
ram:000a9f4a  addi -0x1,r9,r14
ram:000a9f4e  ld.bu 0x0[r14],r10
ram:000a9f52  add 0x1,r8
ram:000a9f54  addi -0x1,r8,r13
ram:000a9f58  mov r10,r12
ram:000a9f5a  sxb r12
ram:000a9f5c  mov r12,r11
ram:000a9f5e  zxb r11
ram:000a9f60  st.b r11,0x0[r13]
ram:000a9f64  addi 0x1,r7,r10
ram:000a9f68  andi 0xfff,r10,r7
ram:000a9f6c  br 0x000a9fe4
ram:000a9f6e  LAB_ram_000a9f6e: add 0x1,r9
ram:000a9f70  addi -0x1,r9,r17
ram:000a9f74  ld.bu 0x0[r17],r10
ram:000a9f78  add 0x1,r9
ram:000a9f7a  addi -0x1,r9,r16
ram:000a9f7e  ld.bu 0x0[r16],r6
ram:000a9f82  andi 0xf0,r6,r15
ram:000a9f86  mov r15,r14
ram:000a9f88  shl 0x4,r14
ram:000a9f8a  or r14,r10
ram:000a9f8c  andi 0xf,r6,r13
ram:000a9f90  addi 0x3,r13,r6
ram:000a9f94  mov r7,r12
ram:000a9f96  sub r10,r12
ram:000a9f98  mov r8,r13
ram:000a9f9a  sub r12,r13
ram:000a9f9c  cmp r10,r7
ram:000a9f9e  bgt 0x000a9fa4
ram:000a9fa0  addi -0x1000,r13,r13
ram:000a9fa4  LAB_ram_000a9fa4: mov 0x0,r12
ram:000a9fa6  br 0x000a9fb6
ram:000a9fa8  LAB_ram_000a9fa8: add 0x1,r8
ram:000a9faa  addi -0x1,r8,r11
ram:000a9fae  st.b r0,0x0[r11]
ram:000a9fb2  add 0x1,r13
ram:000a9fb4  add 0x1,r12
ram:000a9fb6  LAB_ram_000a9fb6: cmp r27,r13
ram:000a9fb8  bc 0x000a9fbc
ram:000a9fba  br 0x000a9fd8
ram:000a9fbc  LAB_ram_000a9fbc: cmp r6,r12
ram:000a9fbe  blt 0x000a9fa8
ram:000a9fc0  br 0x000a9fd8
ram:000a9fc2  LAB_ram_000a9fc2: add 0x1,r8
ram:000a9fc4  addi -0x1,r8,r10
ram:000a9fc8  add 0x1,r13
ram:000a9fca  addi -0x1,r13,r17
ram:000a9fce  ld.bu 0x0[r17],r16
ram:000a9fd2  st.b r16,0x0[r10]
ram:000a9fd6  add 0x1,r12
ram:000a9fd8  LAB_ram_000a9fd8: cmp r6,r12
ram:000a9fda  blt 0x000a9fc2
ram:000a9fdc  mov r6,r15
ram:000a9fde  add r7,r15
ram:000a9fe0  andi 0xfff,r15,r7
ram:000a9fe4  LAB_ram_000a9fe4: cmp r28,r9
ram:000a9fe6  bne 0x000a9f28
ram:000a9fe8  ld.w 0x0[sp],r29
ram:000a9fec  ld.w 0x4[sp],r28
ram:000a9ff0  ld.w 0x8[sp],r27
ram:000a9ff4  add 0xc,sp
ram:000a9ff6  jmp [lp]
*/
