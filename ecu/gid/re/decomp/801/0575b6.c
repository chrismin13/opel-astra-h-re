// FUN_ram_000575b6 @ ram:000575b6  (408 bytes)

void FUN_ram_000575b6(int param_1)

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
ram:000575b6  addi -0xd8,sp,sp
ram:000575ba  st.w lp,0xd4[sp]
ram:000575be  st.w r28,0xd0[sp]
ram:000575c2  st.w r29,0xcc[sp]
ram:000575c6  movhi 0x100,r0,r17
ram:000575ca  ld.bu 0x480[r17],r17
ram:000575ce  mov r6,r29
ram:000575d0  cmp r0,r17
ram:000575d2  bne 0x000575d8
ram:000575d4  jr 0x0005773c
ram:000575d8  LAB_ram_000575d8: ld.bu 0xc[r29],r16
ram:000575dc  cmp r0,r16
ram:000575de  bne 0x000575e4
ram:000575e0  jr 0x0005773c
ram:000575e4  LAB_ram_000575e4: mov 0x1,r15
ram:000575e6  movhi 0x100,r0,r1
ram:000575ea  st.b r15,0x482[r1]
ram:000575ee  ld.hu 0x14[r29],r14
ram:000575f2  cmp r0,r14
ram:000575f4  bne 0x000575fa
ram:000575f6  jr 0x0005773c
ram:000575fa  LAB_ram_000575fa: ld.hu 0x16[r29],r13
ram:000575fe  cmp r0,r13
ram:00057600  bne 0x00057606
ram:00057602  jr 0x0005773c
ram:00057606  LAB_ram_00057606: movea 0x6c,sp,r6
ram:0005760a  jarl 0x000b73c2,lp
ram:0005760e  ld.h 0x10[r29],r12
ram:00057612  ld.hu 0x14[r29],r11
ram:00057616  ld.h 0x12[r29],r16
ram:0005761a  ld.hu 0x16[r29],r15
ram:0005761e  st.h r12,0x64[sp]
ram:00057622  add r12,r11
ram:00057624  st.h r16,0x66[sp]
ram:00057628  addi -0x1,r11,r17
ram:0005762c  st.h r17,0x68[sp]
ram:00057630  add r16,r15
ram:00057632  addi -0x1,r15,r13
ram:00057636  st.h r13,0x6a[sp]
ram:0005763a  mov r29,r6
ram:0005763c  movea 0x64,sp,r7
ram:00057640  jarl 0x00068352,lp
ram:00057644  ld.w 0x2c[r29],r12
ram:00057648  ld.h 0x60[r12],r11
ram:0005764c  ld.w 0x64[r12],r10
ram:00057650  mov 0x5765c,lp
ram:00057656  mov r11,r6
ram:00057658  add r29,r6
ram:0005765a  jmp [r10]
ram:0005765c  movea 0xc4,sp,r6
ram:00057660  jarl 0x00038d72,lp
ram:00057664  movhi 0x100,r0,r10
ram:00057668  ld.w 0x498[r10],r7
ram:0005766c  ld.w 0xc8[sp],r17
ram:00057670  movea 0x498,r10,r10
ram:00057674  ld.w 0x4[r10],r8
ram:00057678  ld.w 0xc4[sp],r9
ram:0005767c  movea 0x4,sp,r6
ram:00057680  st.w r17,0x0[sp]
ram:00057684  jarl 0x00038dec,lp
ram:00057688  ld.w 0x4[sp],r16
ram:0005768c  cmp 0x5,r16
ram:0005768e  bc 0x000576ac
ram:00057690  jarl 0x00008a18,lp
ram:00057694  ld.w 0xc4[sp],r13
ram:00057698  movhi 0x100,r0,r14
ram:0005769c  st.w r13,0x498[r14]
ram:000576a0  ld.w 0xc8[sp],r12
ram:000576a4  movea 0x498,r14,r14
ram:000576a8  st.w r12,0x4[r14]
ram:000576ac  LAB_ram_000576ac: movhi 0x100,r0,r11
ram:000576b0  ld.bu 0x481[r11],r11
ram:000576b4  cmp r0,r11
ram:000576b6  bne 0x00057734
ram:000576b8  movea 0xc,sp,r6
ram:000576bc  jarl 0x000b73c2,lp
ram:000576c0  ld.h 0x10[sp],r10
ram:000576c4  ld.h 0x12[sp],r17
ram:000576c8  ld.h 0x14[sp],r16
ram:000576cc  ld.h 0x16[sp],r15
ram:000576d0  st.h r10,0x70[sp]
ram:000576d4  st.h r17,0x72[sp]
ram:000576d8  st.h r16,0x74[sp]
ram:000576dc  st.h r15,0x76[sp]
ram:000576e0  movea 0x6c,sp,r6
ram:000576e4  jarl 0x000b73a2,lp
ram:000576e8  mov 0x0,r28
ram:000576ea  br 0x0005772c
ram:000576ec  LAB_ram_000576ec: mov r28,r10
ram:000576ee  shl 0x2,r10
ram:000576f0  mov r10,r13
ram:000576f2  add r29,r13
ram:000576f4  ld.w 0x30[r13],r11
ram:000576f8  movea 0x30,r29,r12
ram:000576fc  mov r12,r17
ram:000576fe  add r17,r10
ram:00057700  ld.w 0x2c[r11],r11
ram:00057704  ld.w 0x0[r10],r6
ram:00057708  ld.h 0xa0[r11],r15
ram:0005770c  ld.w 0xa4[r11],r13
ram:00057710  mov 0x5771c,lp
ram:00057716  mov r15,r14
ram:00057718  add r14,r6
ram:0005771a  jmp [r13]
ram:0005771c  movhi 0x100,r0,r12
ram:00057720  ld.bu 0x481[r12],r12
ram:00057724  cmp r0,r12
ram:00057726  bne 0x00057734
ram:00057728  add 0x1,r28
ram:0005772a  zxh r28
ram:0005772c  LAB_ram_0005772c: ld.hu 0x64[r29],r10
ram:00057730  cmp r10,r28
ram:00057732  bc 0x000576ec
ram:00057734  LAB_ram_00057734: movea 0x6c,sp,r6
ram:00057738  jarl 0x000b73a2,lp
ram:0005773c  LAB_ram_0005773c: ld.w 0xd0[sp],r28
ram:00057740  ld.w 0xcc[sp],r29
ram:00057744  ld.w 0xd4[sp],lp
ram:00057748  addi 0xd8,sp,sp
ram:0005774c  jmp [lp]
*/
