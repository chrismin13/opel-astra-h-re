// FUN_ram_00055450 @ ram:00055450  (408 bytes)

void FUN_ram_00055450(int param_1)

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
      while ((uVar2 < *(ushort *)(param_1 + 0x34) &&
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
ram:00055450  addi -0xd8,sp,sp
ram:00055454  st.w lp,0xd4[sp]
ram:00055458  st.w r28,0xd0[sp]
ram:0005545c  st.w r29,0xcc[sp]
ram:00055460  movhi 0x100,r0,r17
ram:00055464  ld.bu 0x480[r17],r17
ram:00055468  mov r6,r29
ram:0005546a  cmp r0,r17
ram:0005546c  bne 0x00055472
ram:0005546e  jr 0x000555d6
ram:00055472  LAB_ram_00055472: ld.bu 0xc[r29],r16
ram:00055476  cmp r0,r16
ram:00055478  bne 0x0005547e
ram:0005547a  jr 0x000555d6
ram:0005547e  LAB_ram_0005547e: mov 0x1,r15
ram:00055480  movhi 0x100,r0,r1
ram:00055484  st.b r15,0x482[r1]
ram:00055488  ld.hu 0x14[r29],r14
ram:0005548c  cmp r0,r14
ram:0005548e  bne 0x00055494
ram:00055490  jr 0x000555d6
ram:00055494  LAB_ram_00055494: ld.hu 0x16[r29],r13
ram:00055498  cmp r0,r13
ram:0005549a  bne 0x000554a0
ram:0005549c  jr 0x000555d6
ram:000554a0  LAB_ram_000554a0: movea 0x6c,sp,r6
ram:000554a4  jarl 0x000b73c2,lp
ram:000554a8  ld.h 0x10[r29],r12
ram:000554ac  ld.hu 0x14[r29],r11
ram:000554b0  ld.h 0x12[r29],r16
ram:000554b4  ld.hu 0x16[r29],r15
ram:000554b8  st.h r12,0x64[sp]
ram:000554bc  add r12,r11
ram:000554be  st.h r16,0x66[sp]
ram:000554c2  addi -0x1,r11,r17
ram:000554c6  st.h r17,0x68[sp]
ram:000554ca  add r16,r15
ram:000554cc  addi -0x1,r15,r13
ram:000554d0  st.h r13,0x6a[sp]
ram:000554d4  mov r29,r6
ram:000554d6  movea 0x64,sp,r7
ram:000554da  jarl 0x00068352,lp
ram:000554de  ld.w 0x2c[r29],r12
ram:000554e2  ld.h 0x60[r12],r11
ram:000554e6  ld.w 0x64[r12],r10
ram:000554ea  mov 0x554f6,lp
ram:000554f0  mov r11,r6
ram:000554f2  add r29,r6
ram:000554f4  jmp [r10]
ram:000554f6  movea 0xc4,sp,r6
ram:000554fa  jarl 0x00038d72,lp
ram:000554fe  movhi 0x100,r0,r10
ram:00055502  ld.w 0x498[r10],r7
ram:00055506  ld.w 0xc8[sp],r17
ram:0005550a  movea 0x498,r10,r10
ram:0005550e  ld.w 0x4[r10],r8
ram:00055512  ld.w 0xc4[sp],r9
ram:00055516  movea 0x4,sp,r6
ram:0005551a  st.w r17,0x0[sp]
ram:0005551e  jarl 0x00038dec,lp
ram:00055522  ld.w 0x4[sp],r16
ram:00055526  cmp 0x5,r16
ram:00055528  bc 0x00055546
ram:0005552a  jarl 0x00008a18,lp
ram:0005552e  ld.w 0xc4[sp],r13
ram:00055532  movhi 0x100,r0,r14
ram:00055536  st.w r13,0x498[r14]
ram:0005553a  ld.w 0xc8[sp],r12
ram:0005553e  movea 0x498,r14,r14
ram:00055542  st.w r12,0x4[r14]
ram:00055546  LAB_ram_00055546: movhi 0x100,r0,r11
ram:0005554a  ld.bu 0x481[r11],r11
ram:0005554e  cmp r0,r11
ram:00055550  bne 0x000555ce
ram:00055552  movea 0xc,sp,r6
ram:00055556  jarl 0x000b73c2,lp
ram:0005555a  ld.h 0x10[sp],r10
ram:0005555e  ld.h 0x12[sp],r17
ram:00055562  ld.h 0x14[sp],r16
ram:00055566  ld.h 0x16[sp],r15
ram:0005556a  st.h r10,0x70[sp]
ram:0005556e  st.h r17,0x72[sp]
ram:00055572  st.h r16,0x74[sp]
ram:00055576  st.h r15,0x76[sp]
ram:0005557a  movea 0x6c,sp,r6
ram:0005557e  jarl 0x000b73a2,lp
ram:00055582  mov 0x0,r28
ram:00055584  br 0x000555c6
ram:00055586  LAB_ram_00055586: mov r28,r10
ram:00055588  shl 0x2,r10
ram:0005558a  mov r10,r13
ram:0005558c  add r29,r13
ram:0005558e  ld.w 0x30[r13],r11
ram:00055592  movea 0x30,r29,r12
ram:00055596  mov r12,r17
ram:00055598  add r17,r10
ram:0005559a  ld.w 0x2c[r11],r11
ram:0005559e  ld.w 0x0[r10],r6
ram:000555a2  ld.h 0xa0[r11],r15
ram:000555a6  ld.w 0xa4[r11],r13
ram:000555aa  mov 0x555b6,lp
ram:000555b0  mov r15,r14
ram:000555b2  add r14,r6
ram:000555b4  jmp [r13]
ram:000555b6  movhi 0x100,r0,r12
ram:000555ba  ld.bu 0x481[r12],r12
ram:000555be  cmp r0,r12
ram:000555c0  bne 0x000555ce
ram:000555c2  add 0x1,r28
ram:000555c4  zxh r28
ram:000555c6  LAB_ram_000555c6: ld.hu 0x34[r29],r10
ram:000555ca  cmp r10,r28
ram:000555cc  bc 0x00055586
ram:000555ce  LAB_ram_000555ce: movea 0x6c,sp,r6
ram:000555d2  jarl 0x000b73a2,lp
ram:000555d6  LAB_ram_000555d6: ld.w 0xd0[sp],r28
ram:000555da  ld.w 0xcc[sp],r29
ram:000555de  ld.w 0xd4[sp],lp
ram:000555e2  addi 0xd8,sp,sp
ram:000555e6  jmp [lp]
*/
