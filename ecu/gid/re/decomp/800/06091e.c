// FUN_ram_0006091e @ ram:0006091e  (408 bytes)

void FUN_ram_0006091e(int param_1)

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
ram:0006091e  addi -0xd8,sp,sp
ram:00060922  st.w lp,0xd4[sp]
ram:00060926  st.w r28,0xd0[sp]
ram:0006092a  st.w r29,0xcc[sp]
ram:0006092e  movhi 0x100,r0,r17
ram:00060932  ld.bu 0x47c[r17],r17
ram:00060936  mov r6,r29
ram:00060938  cmp r0,r17
ram:0006093a  bne 0x00060940
ram:0006093c  jr 0x00060aa4
ram:00060940  LAB_ram_00060940: ld.bu 0xc[r29],r16
ram:00060944  cmp r0,r16
ram:00060946  bne 0x0006094c
ram:00060948  jr 0x00060aa4
ram:0006094c  LAB_ram_0006094c: mov 0x1,r15
ram:0006094e  movhi 0x100,r0,r1
ram:00060952  st.b r15,0x47e[r1]
ram:00060956  ld.hu 0x14[r29],r14
ram:0006095a  cmp r0,r14
ram:0006095c  bne 0x00060962
ram:0006095e  jr 0x00060aa4
ram:00060962  LAB_ram_00060962: ld.hu 0x16[r29],r13
ram:00060966  cmp r0,r13
ram:00060968  bne 0x0006096e
ram:0006096a  jr 0x00060aa4
ram:0006096e  LAB_ram_0006096e: movea 0x6c,sp,r6
ram:00060972  jarl 0x000b6502,lp
ram:00060976  ld.h 0x10[r29],r12
ram:0006097a  ld.hu 0x14[r29],r11
ram:0006097e  ld.h 0x12[r29],r16
ram:00060982  ld.hu 0x16[r29],r15
ram:00060986  st.h r12,0x64[sp]
ram:0006098a  add r12,r11
ram:0006098c  st.h r16,0x66[sp]
ram:00060990  addi -0x1,r11,r17
ram:00060994  st.h r17,0x68[sp]
ram:00060998  add r16,r15
ram:0006099a  addi -0x1,r15,r13
ram:0006099e  st.h r13,0x6a[sp]
ram:000609a2  mov r29,r6
ram:000609a4  movea 0x64,sp,r7
ram:000609a8  jarl 0x00068318,lp
ram:000609ac  ld.w 0x2c[r29],r12
ram:000609b0  ld.h 0x60[r12],r11
ram:000609b4  ld.w 0x64[r12],r10
ram:000609b8  mov 0x609c4,lp
ram:000609be  mov r11,r6
ram:000609c0  add r29,r6
ram:000609c2  jmp [r10]
ram:000609c4  movea 0xc4,sp,r6
ram:000609c8  jarl 0x00039014,lp
ram:000609cc  movhi 0x100,r0,r10
ram:000609d0  ld.w 0x494[r10],r7
ram:000609d4  ld.w 0xc8[sp],r17
ram:000609d8  movea 0x494,r10,r10
ram:000609dc  ld.w 0x4[r10],r8
ram:000609e0  ld.w 0xc4[sp],r9
ram:000609e4  movea 0x4,sp,r6
ram:000609e8  st.w r17,0x0[sp]
ram:000609ec  jarl 0x0003908e,lp
ram:000609f0  ld.w 0x4[sp],r16
ram:000609f4  cmp 0x5,r16
ram:000609f6  bc 0x00060a14
ram:000609f8  jarl 0x00008a18,lp
ram:000609fc  ld.w 0xc4[sp],r13
ram:00060a00  movhi 0x100,r0,r14
ram:00060a04  st.w r13,0x494[r14]
ram:00060a08  ld.w 0xc8[sp],r12
ram:00060a0c  movea 0x494,r14,r14
ram:00060a10  st.w r12,0x4[r14]
ram:00060a14  LAB_ram_00060a14: movhi 0x100,r0,r11
ram:00060a18  ld.bu 0x47d[r11],r11
ram:00060a1c  cmp r0,r11
ram:00060a1e  bne 0x00060a9c
ram:00060a20  movea 0xc,sp,r6
ram:00060a24  jarl 0x000b6502,lp
ram:00060a28  ld.h 0x10[sp],r10
ram:00060a2c  ld.h 0x12[sp],r17
ram:00060a30  ld.h 0x14[sp],r16
ram:00060a34  ld.h 0x16[sp],r15
ram:00060a38  st.h r10,0x70[sp]
ram:00060a3c  st.h r17,0x72[sp]
ram:00060a40  st.h r16,0x74[sp]
ram:00060a44  st.h r15,0x76[sp]
ram:00060a48  movea 0x6c,sp,r6
ram:00060a4c  jarl 0x000b64e2,lp
ram:00060a50  mov 0x0,r28
ram:00060a52  br 0x00060a94
ram:00060a54  LAB_ram_00060a54: mov r28,r10
ram:00060a56  shl 0x2,r10
ram:00060a58  mov r10,r13
ram:00060a5a  add r29,r13
ram:00060a5c  ld.w 0x30[r13],r11
ram:00060a60  movea 0x30,r29,r12
ram:00060a64  mov r12,r17
ram:00060a66  add r17,r10
ram:00060a68  ld.w 0x2c[r11],r11
ram:00060a6c  ld.w 0x0[r10],r6
ram:00060a70  ld.h 0xa0[r11],r15
ram:00060a74  ld.w 0xa4[r11],r13
ram:00060a78  mov 0x60a84,lp
ram:00060a7e  mov r15,r14
ram:00060a80  add r14,r6
ram:00060a82  jmp [r13]
ram:00060a84  movhi 0x100,r0,r12
ram:00060a88  ld.bu 0x47d[r12],r12
ram:00060a8c  cmp r0,r12
ram:00060a8e  bne 0x00060a9c
ram:00060a90  add 0x1,r28
ram:00060a92  zxh r28
ram:00060a94  LAB_ram_00060a94: ld.hu 0x64[r29],r10
ram:00060a98  cmp r10,r28
ram:00060a9a  bc 0x00060a54
ram:00060a9c  LAB_ram_00060a9c: movea 0x6c,sp,r6
ram:00060aa0  jarl 0x000b64e2,lp
ram:00060aa4  LAB_ram_00060aa4: ld.w 0xd0[sp],r28
ram:00060aa8  ld.w 0xcc[sp],r29
ram:00060aac  ld.w 0xd4[sp],lp
ram:00060ab0  addi 0xd8,sp,sp
ram:00060ab4  jmp [lp]
*/
