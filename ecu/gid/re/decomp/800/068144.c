// FUN_ram_00068144 @ ram:00068144  (408 bytes)

void FUN_ram_00068144(int param_1)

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
ram:00068144  addi -0xd8,sp,sp
ram:00068148  st.w lp,0xd4[sp]
ram:0006814c  st.w r28,0xd0[sp]
ram:00068150  st.w r29,0xcc[sp]
ram:00068154  movhi 0x100,r0,r17
ram:00068158  ld.bu 0x47c[r17],r17
ram:0006815c  mov r6,r29
ram:0006815e  cmp r0,r17
ram:00068160  bne 0x00068166
ram:00068162  jr 0x000682ca
ram:00068166  LAB_ram_00068166: ld.bu 0xc[r29],r16
ram:0006816a  cmp r0,r16
ram:0006816c  bne 0x00068172
ram:0006816e  jr 0x000682ca
ram:00068172  LAB_ram_00068172: mov 0x1,r15
ram:00068174  movhi 0x100,r0,r1
ram:00068178  st.b r15,0x47e[r1]
ram:0006817c  ld.hu 0x14[r29],r14
ram:00068180  cmp r0,r14
ram:00068182  bne 0x00068188
ram:00068184  jr 0x000682ca
ram:00068188  LAB_ram_00068188: ld.hu 0x16[r29],r13
ram:0006818c  cmp r0,r13
ram:0006818e  bne 0x00068194
ram:00068190  jr 0x000682ca
ram:00068194  LAB_ram_00068194: movea 0x6c,sp,r6
ram:00068198  jarl 0x000b6502,lp
ram:0006819c  ld.h 0x10[r29],r12
ram:000681a0  ld.hu 0x14[r29],r11
ram:000681a4  ld.h 0x12[r29],r16
ram:000681a8  ld.hu 0x16[r29],r15
ram:000681ac  st.h r12,0x64[sp]
ram:000681b0  add r12,r11
ram:000681b2  st.h r16,0x66[sp]
ram:000681b6  addi -0x1,r11,r17
ram:000681ba  st.h r17,0x68[sp]
ram:000681be  add r16,r15
ram:000681c0  addi -0x1,r15,r13
ram:000681c4  st.h r13,0x6a[sp]
ram:000681c8  mov r29,r6
ram:000681ca  movea 0x64,sp,r7
ram:000681ce  jarl 0x00068318,lp
ram:000681d2  ld.w 0x2c[r29],r12
ram:000681d6  ld.h 0x60[r12],r11
ram:000681da  ld.w 0x64[r12],r10
ram:000681de  mov 0x681ea,lp
ram:000681e4  mov r11,r6
ram:000681e6  add r29,r6
ram:000681e8  jmp [r10]
ram:000681ea  movea 0xc4,sp,r6
ram:000681ee  jarl 0x00039014,lp
ram:000681f2  movhi 0x100,r0,r10
ram:000681f6  ld.w 0x494[r10],r7
ram:000681fa  ld.w 0xc8[sp],r17
ram:000681fe  movea 0x494,r10,r10
ram:00068202  ld.w 0x4[r10],r8
ram:00068206  ld.w 0xc4[sp],r9
ram:0006820a  movea 0x4,sp,r6
ram:0006820e  st.w r17,0x0[sp]
ram:00068212  jarl 0x0003908e,lp
ram:00068216  ld.w 0x4[sp],r16
ram:0006821a  cmp 0x5,r16
ram:0006821c  bc 0x0006823a
ram:0006821e  jarl 0x00008a18,lp
ram:00068222  ld.w 0xc4[sp],r13
ram:00068226  movhi 0x100,r0,r14
ram:0006822a  st.w r13,0x494[r14]
ram:0006822e  ld.w 0xc8[sp],r12
ram:00068232  movea 0x494,r14,r14
ram:00068236  st.w r12,0x4[r14]
ram:0006823a  LAB_ram_0006823a: movhi 0x100,r0,r11
ram:0006823e  ld.bu 0x47d[r11],r11
ram:00068242  cmp r0,r11
ram:00068244  bne 0x000682c2
ram:00068246  movea 0xc,sp,r6
ram:0006824a  jarl 0x000b6502,lp
ram:0006824e  ld.h 0x10[sp],r10
ram:00068252  ld.h 0x12[sp],r17
ram:00068256  ld.h 0x14[sp],r16
ram:0006825a  ld.h 0x16[sp],r15
ram:0006825e  st.h r10,0x70[sp]
ram:00068262  st.h r17,0x72[sp]
ram:00068266  st.h r16,0x74[sp]
ram:0006826a  st.h r15,0x76[sp]
ram:0006826e  movea 0x6c,sp,r6
ram:00068272  jarl 0x000b64e2,lp
ram:00068276  mov 0x0,r28
ram:00068278  br 0x000682ba
ram:0006827a  LAB_ram_0006827a: mov r28,r10
ram:0006827c  shl 0x2,r10
ram:0006827e  mov r10,r13
ram:00068280  add r29,r13
ram:00068282  ld.w 0x30[r13],r11
ram:00068286  movea 0x30,r29,r12
ram:0006828a  mov r12,r17
ram:0006828c  add r17,r10
ram:0006828e  ld.w 0x2c[r11],r11
ram:00068292  ld.w 0x0[r10],r6
ram:00068296  ld.h 0xa0[r11],r15
ram:0006829a  ld.w 0xa4[r11],r13
ram:0006829e  mov 0x682aa,lp
ram:000682a4  mov r15,r14
ram:000682a6  add r14,r6
ram:000682a8  jmp [r13]
ram:000682aa  movhi 0x100,r0,r12
ram:000682ae  ld.bu 0x47d[r12],r12
ram:000682b2  cmp r0,r12
ram:000682b4  bne 0x000682c2
ram:000682b6  add 0x1,r28
ram:000682b8  zxh r28
ram:000682ba  LAB_ram_000682ba: ld.hu 0x64[r29],r10
ram:000682be  cmp r10,r28
ram:000682c0  bc 0x0006827a
ram:000682c2  LAB_ram_000682c2: movea 0x6c,sp,r6
ram:000682c6  jarl 0x000b64e2,lp
ram:000682ca  LAB_ram_000682ca: ld.w 0xd0[sp],r28
ram:000682ce  ld.w 0xcc[sp],r29
ram:000682d2  ld.w 0xd4[sp],lp
ram:000682d6  addi 0xd8,sp,sp
ram:000682da  jmp [lp]
*/
