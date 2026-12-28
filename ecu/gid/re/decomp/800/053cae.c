// FUN_ram_00053cae @ ram:00053cae  (408 bytes)

void FUN_ram_00053cae(int param_1)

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
ram:00053cae  addi -0xd8,sp,sp
ram:00053cb2  st.w lp,0xd4[sp]
ram:00053cb6  st.w r28,0xd0[sp]
ram:00053cba  st.w r29,0xcc[sp]
ram:00053cbe  movhi 0x100,r0,r17
ram:00053cc2  ld.bu 0x47c[r17],r17
ram:00053cc6  mov r6,r29
ram:00053cc8  cmp r0,r17
ram:00053cca  bne 0x00053cd0
ram:00053ccc  jr 0x00053e34
ram:00053cd0  LAB_ram_00053cd0: ld.bu 0xc[r29],r16
ram:00053cd4  cmp r0,r16
ram:00053cd6  bne 0x00053cdc
ram:00053cd8  jr 0x00053e34
ram:00053cdc  LAB_ram_00053cdc: mov 0x1,r15
ram:00053cde  movhi 0x100,r0,r1
ram:00053ce2  st.b r15,0x47e[r1]
ram:00053ce6  ld.hu 0x14[r29],r14
ram:00053cea  cmp r0,r14
ram:00053cec  bne 0x00053cf2
ram:00053cee  jr 0x00053e34
ram:00053cf2  LAB_ram_00053cf2: ld.hu 0x16[r29],r13
ram:00053cf6  cmp r0,r13
ram:00053cf8  bne 0x00053cfe
ram:00053cfa  jr 0x00053e34
ram:00053cfe  LAB_ram_00053cfe: movea 0x6c,sp,r6
ram:00053d02  jarl 0x000b6502,lp
ram:00053d06  ld.h 0x10[r29],r12
ram:00053d0a  ld.hu 0x14[r29],r11
ram:00053d0e  ld.h 0x12[r29],r16
ram:00053d12  ld.hu 0x16[r29],r15
ram:00053d16  st.h r12,0x64[sp]
ram:00053d1a  add r12,r11
ram:00053d1c  st.h r16,0x66[sp]
ram:00053d20  addi -0x1,r11,r17
ram:00053d24  st.h r17,0x68[sp]
ram:00053d28  add r16,r15
ram:00053d2a  addi -0x1,r15,r13
ram:00053d2e  st.h r13,0x6a[sp]
ram:00053d32  mov r29,r6
ram:00053d34  movea 0x64,sp,r7
ram:00053d38  jarl 0x00068318,lp
ram:00053d3c  ld.w 0x2c[r29],r12
ram:00053d40  ld.h 0x60[r12],r11
ram:00053d44  ld.w 0x64[r12],r10
ram:00053d48  mov 0x53d54,lp
ram:00053d4e  mov r11,r6
ram:00053d50  add r29,r6
ram:00053d52  jmp [r10]
ram:00053d54  movea 0xc4,sp,r6
ram:00053d58  jarl 0x00039014,lp
ram:00053d5c  movhi 0x100,r0,r10
ram:00053d60  ld.w 0x494[r10],r7
ram:00053d64  ld.w 0xc8[sp],r17
ram:00053d68  movea 0x494,r10,r10
ram:00053d6c  ld.w 0x4[r10],r8
ram:00053d70  ld.w 0xc4[sp],r9
ram:00053d74  movea 0x4,sp,r6
ram:00053d78  st.w r17,0x0[sp]
ram:00053d7c  jarl 0x0003908e,lp
ram:00053d80  ld.w 0x4[sp],r16
ram:00053d84  cmp 0x5,r16
ram:00053d86  bc 0x00053da4
ram:00053d88  jarl 0x00008a18,lp
ram:00053d8c  ld.w 0xc4[sp],r13
ram:00053d90  movhi 0x100,r0,r14
ram:00053d94  st.w r13,0x494[r14]
ram:00053d98  ld.w 0xc8[sp],r12
ram:00053d9c  movea 0x494,r14,r14
ram:00053da0  st.w r12,0x4[r14]
ram:00053da4  LAB_ram_00053da4: movhi 0x100,r0,r11
ram:00053da8  ld.bu 0x47d[r11],r11
ram:00053dac  cmp r0,r11
ram:00053dae  bne 0x00053e2c
ram:00053db0  movea 0xc,sp,r6
ram:00053db4  jarl 0x000b6502,lp
ram:00053db8  ld.h 0x10[sp],r10
ram:00053dbc  ld.h 0x12[sp],r17
ram:00053dc0  ld.h 0x14[sp],r16
ram:00053dc4  ld.h 0x16[sp],r15
ram:00053dc8  st.h r10,0x70[sp]
ram:00053dcc  st.h r17,0x72[sp]
ram:00053dd0  st.h r16,0x74[sp]
ram:00053dd4  st.h r15,0x76[sp]
ram:00053dd8  movea 0x6c,sp,r6
ram:00053ddc  jarl 0x000b64e2,lp
ram:00053de0  mov 0x0,r28
ram:00053de2  br 0x00053e24
ram:00053de4  LAB_ram_00053de4: mov r28,r10
ram:00053de6  shl 0x2,r10
ram:00053de8  mov r10,r13
ram:00053dea  add r29,r13
ram:00053dec  ld.w 0x30[r13],r11
ram:00053df0  movea 0x30,r29,r12
ram:00053df4  mov r12,r17
ram:00053df6  add r17,r10
ram:00053df8  ld.w 0x2c[r11],r11
ram:00053dfc  ld.w 0x0[r10],r6
ram:00053e00  ld.h 0xa0[r11],r15
ram:00053e04  ld.w 0xa4[r11],r13
ram:00053e08  mov 0x53e14,lp
ram:00053e0e  mov r15,r14
ram:00053e10  add r14,r6
ram:00053e12  jmp [r13]
ram:00053e14  movhi 0x100,r0,r12
ram:00053e18  ld.bu 0x47d[r12],r12
ram:00053e1c  cmp r0,r12
ram:00053e1e  bne 0x00053e2c
ram:00053e20  add 0x1,r28
ram:00053e22  zxh r28
ram:00053e24  LAB_ram_00053e24: ld.hu 0x64[r29],r10
ram:00053e28  cmp r10,r28
ram:00053e2a  bc 0x00053de4
ram:00053e2c  LAB_ram_00053e2c: movea 0x6c,sp,r6
ram:00053e30  jarl 0x000b64e2,lp
ram:00053e34  LAB_ram_00053e34: ld.w 0xd0[sp],r28
ram:00053e38  ld.w 0xcc[sp],r29
ram:00053e3c  ld.w 0xd4[sp],lp
ram:00053e40  addi 0xd8,sp,sp
ram:00053e44  jmp [lp]
*/
