// FUN_ram_000660a4 @ ram:000660a4  (408 bytes)

void FUN_ram_000660a4(int param_1)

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
ram:000660a4  addi -0xd8,sp,sp
ram:000660a8  st.w lp,0xd4[sp]
ram:000660ac  st.w r28,0xd0[sp]
ram:000660b0  st.w r29,0xcc[sp]
ram:000660b4  movhi 0x100,r0,r17
ram:000660b8  ld.bu 0x47c[r17],r17
ram:000660bc  mov r6,r29
ram:000660be  cmp r0,r17
ram:000660c0  bne 0x000660c6
ram:000660c2  jr 0x0006622a
ram:000660c6  LAB_ram_000660c6: ld.bu 0xc[r29],r16
ram:000660ca  cmp r0,r16
ram:000660cc  bne 0x000660d2
ram:000660ce  jr 0x0006622a
ram:000660d2  LAB_ram_000660d2: mov 0x1,r15
ram:000660d4  movhi 0x100,r0,r1
ram:000660d8  st.b r15,0x47e[r1]
ram:000660dc  ld.hu 0x14[r29],r14
ram:000660e0  cmp r0,r14
ram:000660e2  bne 0x000660e8
ram:000660e4  jr 0x0006622a
ram:000660e8  LAB_ram_000660e8: ld.hu 0x16[r29],r13
ram:000660ec  cmp r0,r13
ram:000660ee  bne 0x000660f4
ram:000660f0  jr 0x0006622a
ram:000660f4  LAB_ram_000660f4: movea 0x6c,sp,r6
ram:000660f8  jarl 0x000b6502,lp
ram:000660fc  ld.h 0x10[r29],r12
ram:00066100  ld.hu 0x14[r29],r11
ram:00066104  ld.h 0x12[r29],r16
ram:00066108  ld.hu 0x16[r29],r15
ram:0006610c  st.h r12,0x64[sp]
ram:00066110  add r12,r11
ram:00066112  st.h r16,0x66[sp]
ram:00066116  addi -0x1,r11,r17
ram:0006611a  st.h r17,0x68[sp]
ram:0006611e  add r16,r15
ram:00066120  addi -0x1,r15,r13
ram:00066124  st.h r13,0x6a[sp]
ram:00066128  mov r29,r6
ram:0006612a  movea 0x64,sp,r7
ram:0006612e  jarl 0x00068318,lp
ram:00066132  ld.w 0x2c[r29],r12
ram:00066136  ld.h 0x60[r12],r11
ram:0006613a  ld.w 0x64[r12],r10
ram:0006613e  mov 0x6614a,lp
ram:00066144  mov r11,r6
ram:00066146  add r29,r6
ram:00066148  jmp [r10]
ram:0006614a  movea 0xc4,sp,r6
ram:0006614e  jarl 0x00039014,lp
ram:00066152  movhi 0x100,r0,r10
ram:00066156  ld.w 0x494[r10],r7
ram:0006615a  ld.w 0xc8[sp],r17
ram:0006615e  movea 0x494,r10,r10
ram:00066162  ld.w 0x4[r10],r8
ram:00066166  ld.w 0xc4[sp],r9
ram:0006616a  movea 0x4,sp,r6
ram:0006616e  st.w r17,0x0[sp]
ram:00066172  jarl 0x0003908e,lp
ram:00066176  ld.w 0x4[sp],r16
ram:0006617a  cmp 0x5,r16
ram:0006617c  bc 0x0006619a
ram:0006617e  jarl 0x00008a18,lp
ram:00066182  ld.w 0xc4[sp],r13
ram:00066186  movhi 0x100,r0,r14
ram:0006618a  st.w r13,0x494[r14]
ram:0006618e  ld.w 0xc8[sp],r12
ram:00066192  movea 0x494,r14,r14
ram:00066196  st.w r12,0x4[r14]
ram:0006619a  LAB_ram_0006619a: movhi 0x100,r0,r11
ram:0006619e  ld.bu 0x47d[r11],r11
ram:000661a2  cmp r0,r11
ram:000661a4  bne 0x00066222
ram:000661a6  movea 0xc,sp,r6
ram:000661aa  jarl 0x000b6502,lp
ram:000661ae  ld.h 0x10[sp],r10
ram:000661b2  ld.h 0x12[sp],r17
ram:000661b6  ld.h 0x14[sp],r16
ram:000661ba  ld.h 0x16[sp],r15
ram:000661be  st.h r10,0x70[sp]
ram:000661c2  st.h r17,0x72[sp]
ram:000661c6  st.h r16,0x74[sp]
ram:000661ca  st.h r15,0x76[sp]
ram:000661ce  movea 0x6c,sp,r6
ram:000661d2  jarl 0x000b64e2,lp
ram:000661d6  mov 0x0,r28
ram:000661d8  br 0x0006621a
ram:000661da  LAB_ram_000661da: mov r28,r10
ram:000661dc  shl 0x2,r10
ram:000661de  mov r10,r13
ram:000661e0  add r29,r13
ram:000661e2  ld.w 0x30[r13],r11
ram:000661e6  movea 0x30,r29,r12
ram:000661ea  mov r12,r17
ram:000661ec  add r17,r10
ram:000661ee  ld.w 0x2c[r11],r11
ram:000661f2  ld.w 0x0[r10],r6
ram:000661f6  ld.h 0xa0[r11],r15
ram:000661fa  ld.w 0xa4[r11],r13
ram:000661fe  mov 0x6620a,lp
ram:00066204  mov r15,r14
ram:00066206  add r14,r6
ram:00066208  jmp [r13]
ram:0006620a  movhi 0x100,r0,r12
ram:0006620e  ld.bu 0x47d[r12],r12
ram:00066212  cmp r0,r12
ram:00066214  bne 0x00066222
ram:00066216  add 0x1,r28
ram:00066218  zxh r28
ram:0006621a  LAB_ram_0006621a: ld.hu 0x64[r29],r10
ram:0006621e  cmp r10,r28
ram:00066220  bc 0x000661da
ram:00066222  LAB_ram_00066222: movea 0x6c,sp,r6
ram:00066226  jarl 0x000b64e2,lp
ram:0006622a  LAB_ram_0006622a: ld.w 0xd0[sp],r28
ram:0006622e  ld.w 0xcc[sp],r29
ram:00066232  ld.w 0xd4[sp],lp
ram:00066236  addi 0xd8,sp,sp
ram:0006623a  jmp [lp]
*/
