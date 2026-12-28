// FUN_ram_00055416 @ ram:00055416  (408 bytes)

void FUN_ram_00055416(int param_1)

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
      while ((uVar2 < *(ushort *)(param_1 + 0x34) &&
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
ram:00055416  addi -0xd8,sp,sp
ram:0005541a  st.w lp,0xd4[sp]
ram:0005541e  st.w r28,0xd0[sp]
ram:00055422  st.w r29,0xcc[sp]
ram:00055426  movhi 0x100,r0,r17
ram:0005542a  ld.bu 0x47c[r17],r17
ram:0005542e  mov r6,r29
ram:00055430  cmp r0,r17
ram:00055432  bne 0x00055438
ram:00055434  jr 0x0005559c
ram:00055438  LAB_ram_00055438: ld.bu 0xc[r29],r16
ram:0005543c  cmp r0,r16
ram:0005543e  bne 0x00055444
ram:00055440  jr 0x0005559c
ram:00055444  LAB_ram_00055444: mov 0x1,r15
ram:00055446  movhi 0x100,r0,r1
ram:0005544a  st.b r15,0x47e[r1]
ram:0005544e  ld.hu 0x14[r29],r14
ram:00055452  cmp r0,r14
ram:00055454  bne 0x0005545a
ram:00055456  jr 0x0005559c
ram:0005545a  LAB_ram_0005545a: ld.hu 0x16[r29],r13
ram:0005545e  cmp r0,r13
ram:00055460  bne 0x00055466
ram:00055462  jr 0x0005559c
ram:00055466  LAB_ram_00055466: movea 0x6c,sp,r6
ram:0005546a  jarl 0x000b6502,lp
ram:0005546e  ld.h 0x10[r29],r12
ram:00055472  ld.hu 0x14[r29],r11
ram:00055476  ld.h 0x12[r29],r16
ram:0005547a  ld.hu 0x16[r29],r15
ram:0005547e  st.h r12,0x64[sp]
ram:00055482  add r12,r11
ram:00055484  st.h r16,0x66[sp]
ram:00055488  addi -0x1,r11,r17
ram:0005548c  st.h r17,0x68[sp]
ram:00055490  add r16,r15
ram:00055492  addi -0x1,r15,r13
ram:00055496  st.h r13,0x6a[sp]
ram:0005549a  mov r29,r6
ram:0005549c  movea 0x64,sp,r7
ram:000554a0  jarl 0x00068318,lp
ram:000554a4  ld.w 0x2c[r29],r12
ram:000554a8  ld.h 0x60[r12],r11
ram:000554ac  ld.w 0x64[r12],r10
ram:000554b0  mov 0x554bc,lp
ram:000554b6  mov r11,r6
ram:000554b8  add r29,r6
ram:000554ba  jmp [r10]
ram:000554bc  movea 0xc4,sp,r6
ram:000554c0  jarl 0x00039014,lp
ram:000554c4  movhi 0x100,r0,r10
ram:000554c8  ld.w 0x494[r10],r7
ram:000554cc  ld.w 0xc8[sp],r17
ram:000554d0  movea 0x494,r10,r10
ram:000554d4  ld.w 0x4[r10],r8
ram:000554d8  ld.w 0xc4[sp],r9
ram:000554dc  movea 0x4,sp,r6
ram:000554e0  st.w r17,0x0[sp]
ram:000554e4  jarl 0x0003908e,lp
ram:000554e8  ld.w 0x4[sp],r16
ram:000554ec  cmp 0x5,r16
ram:000554ee  bc 0x0005550c
ram:000554f0  jarl 0x00008a18,lp
ram:000554f4  ld.w 0xc4[sp],r13
ram:000554f8  movhi 0x100,r0,r14
ram:000554fc  st.w r13,0x494[r14]
ram:00055500  ld.w 0xc8[sp],r12
ram:00055504  movea 0x494,r14,r14
ram:00055508  st.w r12,0x4[r14]
ram:0005550c  LAB_ram_0005550c: movhi 0x100,r0,r11
ram:00055510  ld.bu 0x47d[r11],r11
ram:00055514  cmp r0,r11
ram:00055516  bne 0x00055594
ram:00055518  movea 0xc,sp,r6
ram:0005551c  jarl 0x000b6502,lp
ram:00055520  ld.h 0x10[sp],r10
ram:00055524  ld.h 0x12[sp],r17
ram:00055528  ld.h 0x14[sp],r16
ram:0005552c  ld.h 0x16[sp],r15
ram:00055530  st.h r10,0x70[sp]
ram:00055534  st.h r17,0x72[sp]
ram:00055538  st.h r16,0x74[sp]
ram:0005553c  st.h r15,0x76[sp]
ram:00055540  movea 0x6c,sp,r6
ram:00055544  jarl 0x000b64e2,lp
ram:00055548  mov 0x0,r28
ram:0005554a  br 0x0005558c
ram:0005554c  LAB_ram_0005554c: mov r28,r10
ram:0005554e  shl 0x2,r10
ram:00055550  mov r10,r13
ram:00055552  add r29,r13
ram:00055554  ld.w 0x30[r13],r11
ram:00055558  movea 0x30,r29,r12
ram:0005555c  mov r12,r17
ram:0005555e  add r17,r10
ram:00055560  ld.w 0x2c[r11],r11
ram:00055564  ld.w 0x0[r10],r6
ram:00055568  ld.h 0xa0[r11],r15
ram:0005556c  ld.w 0xa4[r11],r13
ram:00055570  mov 0x5557c,lp
ram:00055576  mov r15,r14
ram:00055578  add r14,r6
ram:0005557a  jmp [r13]
ram:0005557c  movhi 0x100,r0,r12
ram:00055580  ld.bu 0x47d[r12],r12
ram:00055584  cmp r0,r12
ram:00055586  bne 0x00055594
ram:00055588  add 0x1,r28
ram:0005558a  zxh r28
ram:0005558c  LAB_ram_0005558c: ld.hu 0x34[r29],r10
ram:00055590  cmp r10,r28
ram:00055592  bc 0x0005554c
ram:00055594  LAB_ram_00055594: movea 0x6c,sp,r6
ram:00055598  jarl 0x000b64e2,lp
ram:0005559c  LAB_ram_0005559c: ld.w 0xd0[sp],r28
ram:000555a0  ld.w 0xcc[sp],r29
ram:000555a4  ld.w 0xd4[sp],lp
ram:000555a8  addi 0xd8,sp,sp
ram:000555ac  jmp [lp]
*/
