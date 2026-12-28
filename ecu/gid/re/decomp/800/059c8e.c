// FUN_ram_00059c8e @ ram:00059c8e  (408 bytes)

void FUN_ram_00059c8e(int param_1)

{
  int iVar1;
  uint uVar2;
  uint auStack_d4 [2];
  undefined1 auStack_cc [4];
  undefined2 uStack_c8;
  undefined2 uStack_c6;
  undefined2 uStack_c4;
  undefined2 uStack_c2;
  short sStack_74;
  short sStack_72;
  short sStack_70;
  short sStack_6e;
  undefined1 auStack_6c [4];
  undefined2 uStack_68;
  undefined2 uStack_66;
  undefined2 uStack_64;
  undefined2 uStack_62;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if ((((DAT_ram_0100047c != '\0') && (*(char *)(param_1 + 0xc) != '\0')) &&
      (DAT_ram_0100047e = 1, *(short *)(param_1 + 0x14) != 0)) && (*(short *)(param_1 + 0x16) != 0))
  {
    FUN_ram_000b6502(auStack_6c);
    sStack_74 = *(short *)(param_1 + 0x10);
    sStack_72 = *(short *)(param_1 + 0x12);
    sStack_70 = *(short *)(param_1 + 0x14) + sStack_74 + -1;
    sStack_6e = *(short *)(param_1 + 0x16) + sStack_72 + -1;
    FUN_ram_00068318(param_1,&sStack_74);
    (**(code **)(*(int *)(param_1 + 0x2c) + 100))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x60) + param_1);
    FUN_ram_00039014(&uStack_14);
    FUN_ram_0003908e(auStack_d4,DAT_ram_01000494,DAT_ram_01000498,uStack_14,uStack_10);
    if (4 < auStack_d4[0]) {
      FUN_ram_00008a18();
      DAT_ram_01000494 = uStack_14;
      DAT_ram_01000498 = uStack_10;
    }
    if (DAT_ram_0100047d == '\0') {
      FUN_ram_000b6502(auStack_cc);
      uStack_68 = uStack_c8;
      uStack_66 = uStack_c6;
      uStack_64 = uStack_c4;
      uStack_62 = uStack_c2;
      FUN_ram_000b64e2(auStack_6c);
      uVar2 = 0;
      while ((uVar2 < *(ushort *)(param_1 + 100) &&
             (iVar1 = *(int *)(*(int *)(uVar2 * 4 + param_1 + 0x30) + 0x2c),
             (**(code **)(iVar1 + 0xa4))
                       (*(int *)(uVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0xa0)),
             DAT_ram_0100047d == '\0'))) {
        uVar2 = uVar2 + 1 & 0xffff;
      }
    }
    FUN_ram_000b64e2(auStack_6c);
  }
  return;
}


/* ---- disassembly ----
ram:00059c8e  addi -0xd8,sp,sp
ram:00059c92  st.w lp,0xd4[sp]
ram:00059c96  st.w r28,0xd0[sp]
ram:00059c9a  st.w r29,0xcc[sp]
ram:00059c9e  movhi 0x100,r0,r17
ram:00059ca2  ld.bu 0x47c[r17],r17
ram:00059ca6  mov r6,r29
ram:00059ca8  cmp r0,r17
ram:00059caa  bne 0x00059cb0
ram:00059cac  jr 0x00059e14
ram:00059cb0  LAB_ram_00059cb0: ld.bu 0xc[r29],r16
ram:00059cb4  cmp r0,r16
ram:00059cb6  bne 0x00059cbc
ram:00059cb8  jr 0x00059e14
ram:00059cbc  LAB_ram_00059cbc: mov 0x1,r15
ram:00059cbe  movhi 0x100,r0,r1
ram:00059cc2  st.b r15,0x47e[r1]
ram:00059cc6  ld.hu 0x14[r29],r14
ram:00059cca  cmp r0,r14
ram:00059ccc  bne 0x00059cd2
ram:00059cce  jr 0x00059e14
ram:00059cd2  LAB_ram_00059cd2: ld.hu 0x16[r29],r13
ram:00059cd6  cmp r0,r13
ram:00059cd8  bne 0x00059cde
ram:00059cda  jr 0x00059e14
ram:00059cde  LAB_ram_00059cde: movea 0x6c,sp,r6
ram:00059ce2  jarl 0x000b6502,lp
ram:00059ce6  ld.h 0x10[r29],r12
ram:00059cea  ld.hu 0x14[r29],r11
ram:00059cee  ld.h 0x12[r29],r16
ram:00059cf2  ld.hu 0x16[r29],r15
ram:00059cf6  st.h r12,0x64[sp]
ram:00059cfa  add r12,r11
ram:00059cfc  st.h r16,0x66[sp]
ram:00059d00  addi -0x1,r11,r17
ram:00059d04  st.h r17,0x68[sp]
ram:00059d08  add r16,r15
ram:00059d0a  addi -0x1,r15,r13
ram:00059d0e  st.h r13,0x6a[sp]
ram:00059d12  mov r29,r6
ram:00059d14  movea 0x64,sp,r7
ram:00059d18  jarl 0x00068318,lp
ram:00059d1c  ld.w 0x2c[r29],r12
ram:00059d20  ld.h 0x60[r12],r11
ram:00059d24  ld.w 0x64[r12],r10
ram:00059d28  mov 0x59d34,lp
ram:00059d2e  mov r11,r6
ram:00059d30  add r29,r6
ram:00059d32  jmp [r10]
ram:00059d34  movea 0xc4,sp,r6
ram:00059d38  jarl 0x00039014,lp
ram:00059d3c  movhi 0x100,r0,r10
ram:00059d40  ld.w 0x494[r10],r7
ram:00059d44  ld.w 0xc8[sp],r17
ram:00059d48  movea 0x494,r10,r10
ram:00059d4c  ld.w 0x4[r10],r8
ram:00059d50  ld.w 0xc4[sp],r9
ram:00059d54  movea 0x4,sp,r6
ram:00059d58  st.w r17,0x0[sp]
ram:00059d5c  jarl 0x0003908e,lp
ram:00059d60  ld.w 0x4[sp],r16
ram:00059d64  cmp 0x5,r16
ram:00059d66  bc 0x00059d84
ram:00059d68  jarl 0x00008a18,lp
ram:00059d6c  ld.w 0xc4[sp],r13
ram:00059d70  movhi 0x100,r0,r14
ram:00059d74  st.w r13,0x494[r14]
ram:00059d78  ld.w 0xc8[sp],r12
ram:00059d7c  movea 0x494,r14,r14
ram:00059d80  st.w r12,0x4[r14]
ram:00059d84  LAB_ram_00059d84: movhi 0x100,r0,r11
ram:00059d88  ld.bu 0x47d[r11],r11
ram:00059d8c  cmp r0,r11
ram:00059d8e  bne 0x00059e0c
ram:00059d90  movea 0xc,sp,r6
ram:00059d94  jarl 0x000b6502,lp
ram:00059d98  ld.h 0x10[sp],r10
ram:00059d9c  ld.h 0x12[sp],r17
ram:00059da0  ld.h 0x14[sp],r16
ram:00059da4  ld.h 0x16[sp],r15
ram:00059da8  st.h r10,0x70[sp]
ram:00059dac  st.h r17,0x72[sp]
ram:00059db0  st.h r16,0x74[sp]
ram:00059db4  st.h r15,0x76[sp]
ram:00059db8  movea 0x6c,sp,r6
ram:00059dbc  jarl 0x000b64e2,lp
ram:00059dc0  mov 0x0,r28
ram:00059dc2  br 0x00059e04
ram:00059dc4  LAB_ram_00059dc4: mov r28,r10
ram:00059dc6  shl 0x2,r10
ram:00059dc8  mov r10,r13
ram:00059dca  add r29,r13
ram:00059dcc  ld.w 0x30[r13],r11
ram:00059dd0  movea 0x30,r29,r12
ram:00059dd4  mov r12,r17
ram:00059dd6  add r17,r10
ram:00059dd8  ld.w 0x2c[r11],r11
ram:00059ddc  ld.w 0x0[r10],r6
ram:00059de0  ld.h 0xa0[r11],r15
ram:00059de4  ld.w 0xa4[r11],r13
ram:00059de8  mov 0x59df4,lp
ram:00059dee  mov r15,r14
ram:00059df0  add r14,r6
ram:00059df2  jmp [r13]
ram:00059df4  movhi 0x100,r0,r12
ram:00059df8  ld.bu 0x47d[r12],r12
ram:00059dfc  cmp r0,r12
ram:00059dfe  bne 0x00059e0c
ram:00059e00  add 0x1,r28
ram:00059e02  zxh r28
ram:00059e04  LAB_ram_00059e04: ld.hu 0x64[r29],r10
ram:00059e08  cmp r10,r28
ram:00059e0a  bc 0x00059dc4
ram:00059e0c  LAB_ram_00059e0c: movea 0x6c,sp,r6
ram:00059e10  jarl 0x000b64e2,lp
ram:00059e14  LAB_ram_00059e14: ld.w 0xd0[sp],r28
ram:00059e18  ld.w 0xcc[sp],r29
ram:00059e1c  ld.w 0xd4[sp],lp
ram:00059e20  addi 0xd8,sp,sp
ram:00059e24  jmp [lp]
*/
