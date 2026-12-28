// FUN_ram_000660de @ ram:000660de  (408 bytes)

void FUN_ram_000660de(int param_1)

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
ram:000660de  addi -0xd8,sp,sp
ram:000660e2  st.w lp,0xd4[sp]
ram:000660e6  st.w r28,0xd0[sp]
ram:000660ea  st.w r29,0xcc[sp]
ram:000660ee  movhi 0x100,r0,r17
ram:000660f2  ld.bu 0x480[r17],r17
ram:000660f6  mov r6,r29
ram:000660f8  cmp r0,r17
ram:000660fa  bne 0x00066100
ram:000660fc  jr 0x00066264
ram:00066100  LAB_ram_00066100: ld.bu 0xc[r29],r16
ram:00066104  cmp r0,r16
ram:00066106  bne 0x0006610c
ram:00066108  jr 0x00066264
ram:0006610c  LAB_ram_0006610c: mov 0x1,r15
ram:0006610e  movhi 0x100,r0,r1
ram:00066112  st.b r15,0x482[r1]
ram:00066116  ld.hu 0x14[r29],r14
ram:0006611a  cmp r0,r14
ram:0006611c  bne 0x00066122
ram:0006611e  jr 0x00066264
ram:00066122  LAB_ram_00066122: ld.hu 0x16[r29],r13
ram:00066126  cmp r0,r13
ram:00066128  bne 0x0006612e
ram:0006612a  jr 0x00066264
ram:0006612e  LAB_ram_0006612e: movea 0x6c,sp,r6
ram:00066132  jarl 0x000b73c2,lp
ram:00066136  ld.h 0x10[r29],r12
ram:0006613a  ld.hu 0x14[r29],r11
ram:0006613e  ld.h 0x12[r29],r16
ram:00066142  ld.hu 0x16[r29],r15
ram:00066146  st.h r12,0x64[sp]
ram:0006614a  add r12,r11
ram:0006614c  st.h r16,0x66[sp]
ram:00066150  addi -0x1,r11,r17
ram:00066154  st.h r17,0x68[sp]
ram:00066158  add r16,r15
ram:0006615a  addi -0x1,r15,r13
ram:0006615e  st.h r13,0x6a[sp]
ram:00066162  mov r29,r6
ram:00066164  movea 0x64,sp,r7
ram:00066168  jarl 0x00068352,lp
ram:0006616c  ld.w 0x2c[r29],r12
ram:00066170  ld.h 0x60[r12],r11
ram:00066174  ld.w 0x64[r12],r10
ram:00066178  mov 0x66184,lp
ram:0006617e  mov r11,r6
ram:00066180  add r29,r6
ram:00066182  jmp [r10]
ram:00066184  movea 0xc4,sp,r6
ram:00066188  jarl 0x00038d72,lp
ram:0006618c  movhi 0x100,r0,r10
ram:00066190  ld.w 0x498[r10],r7
ram:00066194  ld.w 0xc8[sp],r17
ram:00066198  movea 0x498,r10,r10
ram:0006619c  ld.w 0x4[r10],r8
ram:000661a0  ld.w 0xc4[sp],r9
ram:000661a4  movea 0x4,sp,r6
ram:000661a8  st.w r17,0x0[sp]
ram:000661ac  jarl 0x00038dec,lp
ram:000661b0  ld.w 0x4[sp],r16
ram:000661b4  cmp 0x5,r16
ram:000661b6  bc 0x000661d4
ram:000661b8  jarl 0x00008a18,lp
ram:000661bc  ld.w 0xc4[sp],r13
ram:000661c0  movhi 0x100,r0,r14
ram:000661c4  st.w r13,0x498[r14]
ram:000661c8  ld.w 0xc8[sp],r12
ram:000661cc  movea 0x498,r14,r14
ram:000661d0  st.w r12,0x4[r14]
ram:000661d4  LAB_ram_000661d4: movhi 0x100,r0,r11
ram:000661d8  ld.bu 0x481[r11],r11
ram:000661dc  cmp r0,r11
ram:000661de  bne 0x0006625c
ram:000661e0  movea 0xc,sp,r6
ram:000661e4  jarl 0x000b73c2,lp
ram:000661e8  ld.h 0x10[sp],r10
ram:000661ec  ld.h 0x12[sp],r17
ram:000661f0  ld.h 0x14[sp],r16
ram:000661f4  ld.h 0x16[sp],r15
ram:000661f8  st.h r10,0x70[sp]
ram:000661fc  st.h r17,0x72[sp]
ram:00066200  st.h r16,0x74[sp]
ram:00066204  st.h r15,0x76[sp]
ram:00066208  movea 0x6c,sp,r6
ram:0006620c  jarl 0x000b73a2,lp
ram:00066210  mov 0x0,r28
ram:00066212  br 0x00066254
ram:00066214  LAB_ram_00066214: mov r28,r10
ram:00066216  shl 0x2,r10
ram:00066218  mov r10,r13
ram:0006621a  add r29,r13
ram:0006621c  ld.w 0x30[r13],r11
ram:00066220  movea 0x30,r29,r12
ram:00066224  mov r12,r17
ram:00066226  add r17,r10
ram:00066228  ld.w 0x2c[r11],r11
ram:0006622c  ld.w 0x0[r10],r6
ram:00066230  ld.h 0xa0[r11],r15
ram:00066234  ld.w 0xa4[r11],r13
ram:00066238  mov 0x66244,lp
ram:0006623e  mov r15,r14
ram:00066240  add r14,r6
ram:00066242  jmp [r13]
ram:00066244  movhi 0x100,r0,r12
ram:00066248  ld.bu 0x481[r12],r12
ram:0006624c  cmp r0,r12
ram:0006624e  bne 0x0006625c
ram:00066250  add 0x1,r28
ram:00066252  zxh r28
ram:00066254  LAB_ram_00066254: ld.hu 0x64[r29],r10
ram:00066258  cmp r10,r28
ram:0006625a  bc 0x00066214
ram:0006625c  LAB_ram_0006625c: movea 0x6c,sp,r6
ram:00066260  jarl 0x000b73a2,lp
ram:00066264  LAB_ram_00066264: ld.w 0xd0[sp],r28
ram:00066268  ld.w 0xcc[sp],r29
ram:0006626c  ld.w 0xd4[sp],lp
ram:00066270  addi 0xd8,sp,sp
ram:00066274  jmp [lp]
*/
