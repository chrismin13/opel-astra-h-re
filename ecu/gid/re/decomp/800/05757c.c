// FUN_ram_0005757c @ ram:0005757c  (408 bytes)

void FUN_ram_0005757c(int param_1)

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
ram:0005757c  addi -0xd8,sp,sp
ram:00057580  st.w lp,0xd4[sp]
ram:00057584  st.w r28,0xd0[sp]
ram:00057588  st.w r29,0xcc[sp]
ram:0005758c  movhi 0x100,r0,r17
ram:00057590  ld.bu 0x47c[r17],r17
ram:00057594  mov r6,r29
ram:00057596  cmp r0,r17
ram:00057598  bne 0x0005759e
ram:0005759a  jr 0x00057702
ram:0005759e  LAB_ram_0005759e: ld.bu 0xc[r29],r16
ram:000575a2  cmp r0,r16
ram:000575a4  bne 0x000575aa
ram:000575a6  jr 0x00057702
ram:000575aa  LAB_ram_000575aa: mov 0x1,r15
ram:000575ac  movhi 0x100,r0,r1
ram:000575b0  st.b r15,0x47e[r1]
ram:000575b4  ld.hu 0x14[r29],r14
ram:000575b8  cmp r0,r14
ram:000575ba  bne 0x000575c0
ram:000575bc  jr 0x00057702
ram:000575c0  LAB_ram_000575c0: ld.hu 0x16[r29],r13
ram:000575c4  cmp r0,r13
ram:000575c6  bne 0x000575cc
ram:000575c8  jr 0x00057702
ram:000575cc  LAB_ram_000575cc: movea 0x6c,sp,r6
ram:000575d0  jarl 0x000b6502,lp
ram:000575d4  ld.h 0x10[r29],r12
ram:000575d8  ld.hu 0x14[r29],r11
ram:000575dc  ld.h 0x12[r29],r16
ram:000575e0  ld.hu 0x16[r29],r15
ram:000575e4  st.h r12,0x64[sp]
ram:000575e8  add r12,r11
ram:000575ea  st.h r16,0x66[sp]
ram:000575ee  addi -0x1,r11,r17
ram:000575f2  st.h r17,0x68[sp]
ram:000575f6  add r16,r15
ram:000575f8  addi -0x1,r15,r13
ram:000575fc  st.h r13,0x6a[sp]
ram:00057600  mov r29,r6
ram:00057602  movea 0x64,sp,r7
ram:00057606  jarl 0x00068318,lp
ram:0005760a  ld.w 0x2c[r29],r12
ram:0005760e  ld.h 0x60[r12],r11
ram:00057612  ld.w 0x64[r12],r10
ram:00057616  mov 0x57622,lp
ram:0005761c  mov r11,r6
ram:0005761e  add r29,r6
ram:00057620  jmp [r10]
ram:00057622  movea 0xc4,sp,r6
ram:00057626  jarl 0x00039014,lp
ram:0005762a  movhi 0x100,r0,r10
ram:0005762e  ld.w 0x494[r10],r7
ram:00057632  ld.w 0xc8[sp],r17
ram:00057636  movea 0x494,r10,r10
ram:0005763a  ld.w 0x4[r10],r8
ram:0005763e  ld.w 0xc4[sp],r9
ram:00057642  movea 0x4,sp,r6
ram:00057646  st.w r17,0x0[sp]
ram:0005764a  jarl 0x0003908e,lp
ram:0005764e  ld.w 0x4[sp],r16
ram:00057652  cmp 0x5,r16
ram:00057654  bc 0x00057672
ram:00057656  jarl 0x00008a18,lp
ram:0005765a  ld.w 0xc4[sp],r13
ram:0005765e  movhi 0x100,r0,r14
ram:00057662  st.w r13,0x494[r14]
ram:00057666  ld.w 0xc8[sp],r12
ram:0005766a  movea 0x494,r14,r14
ram:0005766e  st.w r12,0x4[r14]
ram:00057672  LAB_ram_00057672: movhi 0x100,r0,r11
ram:00057676  ld.bu 0x47d[r11],r11
ram:0005767a  cmp r0,r11
ram:0005767c  bne 0x000576fa
ram:0005767e  movea 0xc,sp,r6
ram:00057682  jarl 0x000b6502,lp
ram:00057686  ld.h 0x10[sp],r10
ram:0005768a  ld.h 0x12[sp],r17
ram:0005768e  ld.h 0x14[sp],r16
ram:00057692  ld.h 0x16[sp],r15
ram:00057696  st.h r10,0x70[sp]
ram:0005769a  st.h r17,0x72[sp]
ram:0005769e  st.h r16,0x74[sp]
ram:000576a2  st.h r15,0x76[sp]
ram:000576a6  movea 0x6c,sp,r6
ram:000576aa  jarl 0x000b64e2,lp
ram:000576ae  mov 0x0,r28
ram:000576b0  br 0x000576f2
ram:000576b2  LAB_ram_000576b2: mov r28,r10
ram:000576b4  shl 0x2,r10
ram:000576b6  mov r10,r13
ram:000576b8  add r29,r13
ram:000576ba  ld.w 0x30[r13],r11
ram:000576be  movea 0x30,r29,r12
ram:000576c2  mov r12,r17
ram:000576c4  add r17,r10
ram:000576c6  ld.w 0x2c[r11],r11
ram:000576ca  ld.w 0x0[r10],r6
ram:000576ce  ld.h 0xa0[r11],r15
ram:000576d2  ld.w 0xa4[r11],r13
ram:000576d6  mov 0x576e2,lp
ram:000576dc  mov r15,r14
ram:000576de  add r14,r6
ram:000576e0  jmp [r13]
ram:000576e2  movhi 0x100,r0,r12
ram:000576e6  ld.bu 0x47d[r12],r12
ram:000576ea  cmp r0,r12
ram:000576ec  bne 0x000576fa
ram:000576ee  add 0x1,r28
ram:000576f0  zxh r28
ram:000576f2  LAB_ram_000576f2: ld.hu 0x64[r29],r10
ram:000576f6  cmp r10,r28
ram:000576f8  bc 0x000576b2
ram:000576fa  LAB_ram_000576fa: movea 0x6c,sp,r6
ram:000576fe  jarl 0x000b64e2,lp
ram:00057702  LAB_ram_00057702: ld.w 0xd0[sp],r28
ram:00057706  ld.w 0xcc[sp],r29
ram:0005770a  ld.w 0xd4[sp],lp
ram:0005770e  addi 0xd8,sp,sp
ram:00057712  jmp [lp]
*/
