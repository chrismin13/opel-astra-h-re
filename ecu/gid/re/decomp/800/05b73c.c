// FUN_ram_0005b73c @ ram:0005b73c  (408 bytes)

void FUN_ram_0005b73c(int param_1)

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
      while ((uVar2 < *(ushort *)(param_1 + 0xf8) &&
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
ram:0005b73c  addi -0xd8,sp,sp
ram:0005b740  st.w lp,0xd4[sp]
ram:0005b744  st.w r28,0xd0[sp]
ram:0005b748  st.w r29,0xcc[sp]
ram:0005b74c  movhi 0x100,r0,r17
ram:0005b750  ld.bu 0x47c[r17],r17
ram:0005b754  mov r6,r29
ram:0005b756  cmp r0,r17
ram:0005b758  bne 0x0005b75e
ram:0005b75a  jr 0x0005b8c2
ram:0005b75e  LAB_ram_0005b75e: ld.bu 0xc[r29],r16
ram:0005b762  cmp r0,r16
ram:0005b764  bne 0x0005b76a
ram:0005b766  jr 0x0005b8c2
ram:0005b76a  LAB_ram_0005b76a: mov 0x1,r15
ram:0005b76c  movhi 0x100,r0,r1
ram:0005b770  st.b r15,0x47e[r1]
ram:0005b774  ld.hu 0x14[r29],r14
ram:0005b778  cmp r0,r14
ram:0005b77a  bne 0x0005b780
ram:0005b77c  jr 0x0005b8c2
ram:0005b780  LAB_ram_0005b780: ld.hu 0x16[r29],r13
ram:0005b784  cmp r0,r13
ram:0005b786  bne 0x0005b78c
ram:0005b788  jr 0x0005b8c2
ram:0005b78c  LAB_ram_0005b78c: movea 0x6c,sp,r6
ram:0005b790  jarl 0x000b6502,lp
ram:0005b794  ld.h 0x10[r29],r12
ram:0005b798  ld.hu 0x14[r29],r11
ram:0005b79c  ld.h 0x12[r29],r16
ram:0005b7a0  ld.hu 0x16[r29],r15
ram:0005b7a4  st.h r12,0x64[sp]
ram:0005b7a8  add r12,r11
ram:0005b7aa  st.h r16,0x66[sp]
ram:0005b7ae  addi -0x1,r11,r17
ram:0005b7b2  st.h r17,0x68[sp]
ram:0005b7b6  add r16,r15
ram:0005b7b8  addi -0x1,r15,r13
ram:0005b7bc  st.h r13,0x6a[sp]
ram:0005b7c0  mov r29,r6
ram:0005b7c2  movea 0x64,sp,r7
ram:0005b7c6  jarl 0x00068318,lp
ram:0005b7ca  ld.w 0x2c[r29],r12
ram:0005b7ce  ld.h 0x60[r12],r11
ram:0005b7d2  ld.w 0x64[r12],r10
ram:0005b7d6  mov 0x5b7e2,lp
ram:0005b7dc  mov r11,r6
ram:0005b7de  add r29,r6
ram:0005b7e0  jmp [r10]
ram:0005b7e2  movea 0xc4,sp,r6
ram:0005b7e6  jarl 0x00039014,lp
ram:0005b7ea  movhi 0x100,r0,r10
ram:0005b7ee  ld.w 0x494[r10],r7
ram:0005b7f2  ld.w 0xc8[sp],r17
ram:0005b7f6  movea 0x494,r10,r10
ram:0005b7fa  ld.w 0x4[r10],r8
ram:0005b7fe  ld.w 0xc4[sp],r9
ram:0005b802  movea 0x4,sp,r6
ram:0005b806  st.w r17,0x0[sp]
ram:0005b80a  jarl 0x0003908e,lp
ram:0005b80e  ld.w 0x4[sp],r16
ram:0005b812  cmp 0x5,r16
ram:0005b814  bc 0x0005b832
ram:0005b816  jarl 0x00008a18,lp
ram:0005b81a  ld.w 0xc4[sp],r13
ram:0005b81e  movhi 0x100,r0,r14
ram:0005b822  st.w r13,0x494[r14]
ram:0005b826  ld.w 0xc8[sp],r12
ram:0005b82a  movea 0x494,r14,r14
ram:0005b82e  st.w r12,0x4[r14]
ram:0005b832  LAB_ram_0005b832: movhi 0x100,r0,r11
ram:0005b836  ld.bu 0x47d[r11],r11
ram:0005b83a  cmp r0,r11
ram:0005b83c  bne 0x0005b8ba
ram:0005b83e  movea 0xc,sp,r6
ram:0005b842  jarl 0x000b6502,lp
ram:0005b846  ld.h 0x10[sp],r10
ram:0005b84a  ld.h 0x12[sp],r17
ram:0005b84e  ld.h 0x14[sp],r16
ram:0005b852  ld.h 0x16[sp],r15
ram:0005b856  st.h r10,0x70[sp]
ram:0005b85a  st.h r17,0x72[sp]
ram:0005b85e  st.h r16,0x74[sp]
ram:0005b862  st.h r15,0x76[sp]
ram:0005b866  movea 0x6c,sp,r6
ram:0005b86a  jarl 0x000b64e2,lp
ram:0005b86e  mov 0x0,r28
ram:0005b870  br 0x0005b8b2
ram:0005b872  LAB_ram_0005b872: mov r28,r10
ram:0005b874  shl 0x2,r10
ram:0005b876  mov r10,r13
ram:0005b878  add r29,r13
ram:0005b87a  ld.w 0x30[r13],r11
ram:0005b87e  movea 0x30,r29,r12
ram:0005b882  mov r12,r17
ram:0005b884  add r17,r10
ram:0005b886  ld.w 0x2c[r11],r11
ram:0005b88a  ld.w 0x0[r10],r6
ram:0005b88e  ld.h 0xa0[r11],r15
ram:0005b892  ld.w 0xa4[r11],r13
ram:0005b896  mov 0x5b8a2,lp
ram:0005b89c  mov r15,r14
ram:0005b89e  add r14,r6
ram:0005b8a0  jmp [r13]
ram:0005b8a2  movhi 0x100,r0,r12
ram:0005b8a6  ld.bu 0x47d[r12],r12
ram:0005b8aa  cmp r0,r12
ram:0005b8ac  bne 0x0005b8ba
ram:0005b8ae  add 0x1,r28
ram:0005b8b0  zxh r28
ram:0005b8b2  LAB_ram_0005b8b2: ld.hu 0xf8[r29],r10
ram:0005b8b6  cmp r10,r28
ram:0005b8b8  bc 0x0005b872
ram:0005b8ba  LAB_ram_0005b8ba: movea 0x6c,sp,r6
ram:0005b8be  jarl 0x000b64e2,lp
ram:0005b8c2  LAB_ram_0005b8c2: ld.w 0xd0[sp],r28
ram:0005b8c6  ld.w 0xcc[sp],r29
ram:0005b8ca  ld.w 0xd4[sp],lp
ram:0005b8ce  addi 0xd8,sp,sp
ram:0005b8d2  jmp [lp]
*/
