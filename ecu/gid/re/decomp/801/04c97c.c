// FUN_ram_0004c97c @ ram:0004c97c  (408 bytes)

void FUN_ram_0004c97c(int param_1)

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
  
  if ((((DAT_ram_01000480 != '\0') && (*(char *)(param_1 + 0xc) != '\0')) &&
      (DAT_ram_01000482 = 1, *(short *)(param_1 + 0x14) != 0)) && (*(short *)(param_1 + 0x16) != 0))
  {
    FUN_ram_000b73c2(auStack_6c);
    sStack_74 = *(short *)(param_1 + 0x10);
    sStack_72 = *(short *)(param_1 + 0x12);
    sStack_70 = *(short *)(param_1 + 0x14) + sStack_74 + -1;
    sStack_6e = *(short *)(param_1 + 0x16) + sStack_72 + -1;
    FUN_ram_00068352(param_1,&sStack_74);
    (**(code **)(*(int *)(param_1 + 0x2c) + 100))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x60) + param_1);
    FUN_ram_00038d72(&uStack_14);
    FUN_ram_00038dec(auStack_d4,DAT_ram_01000498,DAT_ram_0100049c,uStack_14,uStack_10);
    if (4 < auStack_d4[0]) {
      FUN_ram_00008a18();
      DAT_ram_01000498 = uStack_14;
      DAT_ram_0100049c = uStack_10;
    }
    if (DAT_ram_01000481 == '\0') {
      FUN_ram_000b73c2(auStack_cc);
      uStack_68 = uStack_c8;
      uStack_66 = uStack_c6;
      uStack_64 = uStack_c4;
      uStack_62 = uStack_c2;
      FUN_ram_000b73a2(auStack_6c);
      uVar2 = 0;
      while ((uVar2 < *(ushort *)(param_1 + 100) &&
             (iVar1 = *(int *)(*(int *)(uVar2 * 4 + param_1 + 0x30) + 0x2c),
             (**(code **)(iVar1 + 0xa4))
                       (*(int *)(uVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0xa0)),
             DAT_ram_01000481 == '\0'))) {
        uVar2 = uVar2 + 1 & 0xffff;
      }
    }
    FUN_ram_000b73a2(auStack_6c);
  }
  return;
}


/* ---- disassembly ----
ram:0004c97c  addi -0xd8,sp,sp
ram:0004c980  st.w lp,0xd4[sp]
ram:0004c984  st.w r28,0xd0[sp]
ram:0004c988  st.w r29,0xcc[sp]
ram:0004c98c  movhi 0x100,r0,r17
ram:0004c990  ld.bu 0x480[r17],r17
ram:0004c994  mov r6,r29
ram:0004c996  cmp r0,r17
ram:0004c998  bne 0x0004c99e
ram:0004c99a  jr 0x0004cb02
ram:0004c99e  LAB_ram_0004c99e: ld.bu 0xc[r29],r16
ram:0004c9a2  cmp r0,r16
ram:0004c9a4  bne 0x0004c9aa
ram:0004c9a6  jr 0x0004cb02
ram:0004c9aa  LAB_ram_0004c9aa: mov 0x1,r15
ram:0004c9ac  movhi 0x100,r0,r1
ram:0004c9b0  st.b r15,0x482[r1]
ram:0004c9b4  ld.hu 0x14[r29],r14
ram:0004c9b8  cmp r0,r14
ram:0004c9ba  bne 0x0004c9c0
ram:0004c9bc  jr 0x0004cb02
ram:0004c9c0  LAB_ram_0004c9c0: ld.hu 0x16[r29],r13
ram:0004c9c4  cmp r0,r13
ram:0004c9c6  bne 0x0004c9cc
ram:0004c9c8  jr 0x0004cb02
ram:0004c9cc  LAB_ram_0004c9cc: movea 0x6c,sp,r6
ram:0004c9d0  jarl 0x000b73c2,lp
ram:0004c9d4  ld.h 0x10[r29],r12
ram:0004c9d8  ld.hu 0x14[r29],r11
ram:0004c9dc  ld.h 0x12[r29],r16
ram:0004c9e0  ld.hu 0x16[r29],r15
ram:0004c9e4  st.h r12,0x64[sp]
ram:0004c9e8  add r12,r11
ram:0004c9ea  st.h r16,0x66[sp]
ram:0004c9ee  addi -0x1,r11,r17
ram:0004c9f2  st.h r17,0x68[sp]
ram:0004c9f6  add r16,r15
ram:0004c9f8  addi -0x1,r15,r13
ram:0004c9fc  st.h r13,0x6a[sp]
ram:0004ca00  mov r29,r6
ram:0004ca02  movea 0x64,sp,r7
ram:0004ca06  jarl 0x00068352,lp
ram:0004ca0a  ld.w 0x2c[r29],r12
ram:0004ca0e  ld.h 0x60[r12],r11
ram:0004ca12  ld.w 0x64[r12],r10
ram:0004ca16  mov 0x4ca22,lp
ram:0004ca1c  mov r11,r6
ram:0004ca1e  add r29,r6
ram:0004ca20  jmp [r10]
ram:0004ca22  movea 0xc4,sp,r6
ram:0004ca26  jarl 0x00038d72,lp
ram:0004ca2a  movhi 0x100,r0,r10
ram:0004ca2e  ld.w 0x498[r10],r7
ram:0004ca32  ld.w 0xc8[sp],r17
ram:0004ca36  movea 0x498,r10,r10
ram:0004ca3a  ld.w 0x4[r10],r8
ram:0004ca3e  ld.w 0xc4[sp],r9
ram:0004ca42  movea 0x4,sp,r6
ram:0004ca46  st.w r17,0x0[sp]
ram:0004ca4a  jarl 0x00038dec,lp
ram:0004ca4e  ld.w 0x4[sp],r16
ram:0004ca52  cmp 0x5,r16
ram:0004ca54  bc 0x0004ca72
ram:0004ca56  jarl 0x00008a18,lp
ram:0004ca5a  ld.w 0xc4[sp],r13
ram:0004ca5e  movhi 0x100,r0,r14
ram:0004ca62  st.w r13,0x498[r14]
ram:0004ca66  ld.w 0xc8[sp],r12
ram:0004ca6a  movea 0x498,r14,r14
ram:0004ca6e  st.w r12,0x4[r14]
ram:0004ca72  LAB_ram_0004ca72: movhi 0x100,r0,r11
ram:0004ca76  ld.bu 0x481[r11],r11
ram:0004ca7a  cmp r0,r11
ram:0004ca7c  bne 0x0004cafa
ram:0004ca7e  movea 0xc,sp,r6
ram:0004ca82  jarl 0x000b73c2,lp
ram:0004ca86  ld.h 0x10[sp],r10
ram:0004ca8a  ld.h 0x12[sp],r17
ram:0004ca8e  ld.h 0x14[sp],r16
ram:0004ca92  ld.h 0x16[sp],r15
ram:0004ca96  st.h r10,0x70[sp]
ram:0004ca9a  st.h r17,0x72[sp]
ram:0004ca9e  st.h r16,0x74[sp]
ram:0004caa2  st.h r15,0x76[sp]
ram:0004caa6  movea 0x6c,sp,r6
ram:0004caaa  jarl 0x000b73a2,lp
ram:0004caae  mov 0x0,r28
ram:0004cab0  br 0x0004caf2
ram:0004cab2  LAB_ram_0004cab2: mov r28,r10
ram:0004cab4  shl 0x2,r10
ram:0004cab6  mov r10,r13
ram:0004cab8  add r29,r13
ram:0004caba  ld.w 0x30[r13],r11
ram:0004cabe  movea 0x30,r29,r12
ram:0004cac2  mov r12,r17
ram:0004cac4  add r17,r10
ram:0004cac6  ld.w 0x2c[r11],r11
ram:0004caca  ld.w 0x0[r10],r6
ram:0004cace  ld.h 0xa0[r11],r15
ram:0004cad2  ld.w 0xa4[r11],r13
ram:0004cad6  mov 0x4cae2,lp
ram:0004cadc  mov r15,r14
ram:0004cade  add r14,r6
ram:0004cae0  jmp [r13]
ram:0004cae2  movhi 0x100,r0,r12
ram:0004cae6  ld.bu 0x481[r12],r12
ram:0004caea  cmp r0,r12
ram:0004caec  bne 0x0004cafa
ram:0004caee  add 0x1,r28
ram:0004caf0  zxh r28
ram:0004caf2  LAB_ram_0004caf2: ld.hu 0x64[r29],r10
ram:0004caf6  cmp r10,r28
ram:0004caf8  bc 0x0004cab2
ram:0004cafa  LAB_ram_0004cafa: movea 0x6c,sp,r6
ram:0004cafe  jarl 0x000b73a2,lp
ram:0004cb02  LAB_ram_0004cb02: ld.w 0xd0[sp],r28
ram:0004cb06  ld.w 0xcc[sp],r29
ram:0004cb0a  ld.w 0xd4[sp],lp
ram:0004cb0e  addi 0xd8,sp,sp
ram:0004cb12  jmp [lp]
*/
