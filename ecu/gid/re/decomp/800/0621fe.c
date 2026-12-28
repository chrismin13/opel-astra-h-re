// FUN_ram_000621fe @ ram:000621fe  (408 bytes)

void FUN_ram_000621fe(int param_1)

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
ram:000621fe  addi -0xd8,sp,sp
ram:00062202  st.w lp,0xd4[sp]
ram:00062206  st.w r28,0xd0[sp]
ram:0006220a  st.w r29,0xcc[sp]
ram:0006220e  movhi 0x100,r0,r17
ram:00062212  ld.bu 0x47c[r17],r17
ram:00062216  mov r6,r29
ram:00062218  cmp r0,r17
ram:0006221a  bne 0x00062220
ram:0006221c  jr 0x00062384
ram:00062220  LAB_ram_00062220: ld.bu 0xc[r29],r16
ram:00062224  cmp r0,r16
ram:00062226  bne 0x0006222c
ram:00062228  jr 0x00062384
ram:0006222c  LAB_ram_0006222c: mov 0x1,r15
ram:0006222e  movhi 0x100,r0,r1
ram:00062232  st.b r15,0x47e[r1]
ram:00062236  ld.hu 0x14[r29],r14
ram:0006223a  cmp r0,r14
ram:0006223c  bne 0x00062242
ram:0006223e  jr 0x00062384
ram:00062242  LAB_ram_00062242: ld.hu 0x16[r29],r13
ram:00062246  cmp r0,r13
ram:00062248  bne 0x0006224e
ram:0006224a  jr 0x00062384
ram:0006224e  LAB_ram_0006224e: movea 0x6c,sp,r6
ram:00062252  jarl 0x000b6502,lp
ram:00062256  ld.h 0x10[r29],r12
ram:0006225a  ld.hu 0x14[r29],r11
ram:0006225e  ld.h 0x12[r29],r16
ram:00062262  ld.hu 0x16[r29],r15
ram:00062266  st.h r12,0x64[sp]
ram:0006226a  add r12,r11
ram:0006226c  st.h r16,0x66[sp]
ram:00062270  addi -0x1,r11,r17
ram:00062274  st.h r17,0x68[sp]
ram:00062278  add r16,r15
ram:0006227a  addi -0x1,r15,r13
ram:0006227e  st.h r13,0x6a[sp]
ram:00062282  mov r29,r6
ram:00062284  movea 0x64,sp,r7
ram:00062288  jarl 0x00068318,lp
ram:0006228c  ld.w 0x2c[r29],r12
ram:00062290  ld.h 0x60[r12],r11
ram:00062294  ld.w 0x64[r12],r10
ram:00062298  mov 0x622a4,lp
ram:0006229e  mov r11,r6
ram:000622a0  add r29,r6
ram:000622a2  jmp [r10]
ram:000622a4  movea 0xc4,sp,r6
ram:000622a8  jarl 0x00039014,lp
ram:000622ac  movhi 0x100,r0,r10
ram:000622b0  ld.w 0x494[r10],r7
ram:000622b4  ld.w 0xc8[sp],r17
ram:000622b8  movea 0x494,r10,r10
ram:000622bc  ld.w 0x4[r10],r8
ram:000622c0  ld.w 0xc4[sp],r9
ram:000622c4  movea 0x4,sp,r6
ram:000622c8  st.w r17,0x0[sp]
ram:000622cc  jarl 0x0003908e,lp
ram:000622d0  ld.w 0x4[sp],r16
ram:000622d4  cmp 0x5,r16
ram:000622d6  bc 0x000622f4
ram:000622d8  jarl 0x00008a18,lp
ram:000622dc  ld.w 0xc4[sp],r13
ram:000622e0  movhi 0x100,r0,r14
ram:000622e4  st.w r13,0x494[r14]
ram:000622e8  ld.w 0xc8[sp],r12
ram:000622ec  movea 0x494,r14,r14
ram:000622f0  st.w r12,0x4[r14]
ram:000622f4  LAB_ram_000622f4: movhi 0x100,r0,r11
ram:000622f8  ld.bu 0x47d[r11],r11
ram:000622fc  cmp r0,r11
ram:000622fe  bne 0x0006237c
ram:00062300  movea 0xc,sp,r6
ram:00062304  jarl 0x000b6502,lp
ram:00062308  ld.h 0x10[sp],r10
ram:0006230c  ld.h 0x12[sp],r17
ram:00062310  ld.h 0x14[sp],r16
ram:00062314  ld.h 0x16[sp],r15
ram:00062318  st.h r10,0x70[sp]
ram:0006231c  st.h r17,0x72[sp]
ram:00062320  st.h r16,0x74[sp]
ram:00062324  st.h r15,0x76[sp]
ram:00062328  movea 0x6c,sp,r6
ram:0006232c  jarl 0x000b64e2,lp
ram:00062330  mov 0x0,r28
ram:00062332  br 0x00062374
ram:00062334  LAB_ram_00062334: mov r28,r10
ram:00062336  shl 0x2,r10
ram:00062338  mov r10,r13
ram:0006233a  add r29,r13
ram:0006233c  ld.w 0x30[r13],r11
ram:00062340  movea 0x30,r29,r12
ram:00062344  mov r12,r17
ram:00062346  add r17,r10
ram:00062348  ld.w 0x2c[r11],r11
ram:0006234c  ld.w 0x0[r10],r6
ram:00062350  ld.h 0xa0[r11],r15
ram:00062354  ld.w 0xa4[r11],r13
ram:00062358  mov 0x62364,lp
ram:0006235e  mov r15,r14
ram:00062360  add r14,r6
ram:00062362  jmp [r13]
ram:00062364  movhi 0x100,r0,r12
ram:00062368  ld.bu 0x47d[r12],r12
ram:0006236c  cmp r0,r12
ram:0006236e  bne 0x0006237c
ram:00062370  add 0x1,r28
ram:00062372  zxh r28
ram:00062374  LAB_ram_00062374: ld.hu 0x64[r29],r10
ram:00062378  cmp r10,r28
ram:0006237a  bc 0x00062334
ram:0006237c  LAB_ram_0006237c: movea 0x6c,sp,r6
ram:00062380  jarl 0x000b64e2,lp
ram:00062384  LAB_ram_00062384: ld.w 0xd0[sp],r28
ram:00062388  ld.w 0xcc[sp],r29
ram:0006238c  ld.w 0xd4[sp],lp
ram:00062390  addi 0xd8,sp,sp
ram:00062394  jmp [lp]
*/
