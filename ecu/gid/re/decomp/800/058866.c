// FUN_ram_00058866 @ ram:00058866  (408 bytes)

void FUN_ram_00058866(int param_1)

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
ram:00058866  addi -0xd8,sp,sp
ram:0005886a  st.w lp,0xd4[sp]
ram:0005886e  st.w r28,0xd0[sp]
ram:00058872  st.w r29,0xcc[sp]
ram:00058876  movhi 0x100,r0,r17
ram:0005887a  ld.bu 0x47c[r17],r17
ram:0005887e  mov r6,r29
ram:00058880  cmp r0,r17
ram:00058882  bne 0x00058888
ram:00058884  jr 0x000589ec
ram:00058888  LAB_ram_00058888: ld.bu 0xc[r29],r16
ram:0005888c  cmp r0,r16
ram:0005888e  bne 0x00058894
ram:00058890  jr 0x000589ec
ram:00058894  LAB_ram_00058894: mov 0x1,r15
ram:00058896  movhi 0x100,r0,r1
ram:0005889a  st.b r15,0x47e[r1]
ram:0005889e  ld.hu 0x14[r29],r14
ram:000588a2  cmp r0,r14
ram:000588a4  bne 0x000588aa
ram:000588a6  jr 0x000589ec
ram:000588aa  LAB_ram_000588aa: ld.hu 0x16[r29],r13
ram:000588ae  cmp r0,r13
ram:000588b0  bne 0x000588b6
ram:000588b2  jr 0x000589ec
ram:000588b6  LAB_ram_000588b6: movea 0x6c,sp,r6
ram:000588ba  jarl 0x000b6502,lp
ram:000588be  ld.h 0x10[r29],r12
ram:000588c2  ld.hu 0x14[r29],r11
ram:000588c6  ld.h 0x12[r29],r16
ram:000588ca  ld.hu 0x16[r29],r15
ram:000588ce  st.h r12,0x64[sp]
ram:000588d2  add r12,r11
ram:000588d4  st.h r16,0x66[sp]
ram:000588d8  addi -0x1,r11,r17
ram:000588dc  st.h r17,0x68[sp]
ram:000588e0  add r16,r15
ram:000588e2  addi -0x1,r15,r13
ram:000588e6  st.h r13,0x6a[sp]
ram:000588ea  mov r29,r6
ram:000588ec  movea 0x64,sp,r7
ram:000588f0  jarl 0x00068318,lp
ram:000588f4  ld.w 0x2c[r29],r12
ram:000588f8  ld.h 0x60[r12],r11
ram:000588fc  ld.w 0x64[r12],r10
ram:00058900  mov 0x5890c,lp
ram:00058906  mov r11,r6
ram:00058908  add r29,r6
ram:0005890a  jmp [r10]
ram:0005890c  movea 0xc4,sp,r6
ram:00058910  jarl 0x00039014,lp
ram:00058914  movhi 0x100,r0,r10
ram:00058918  ld.w 0x494[r10],r7
ram:0005891c  ld.w 0xc8[sp],r17
ram:00058920  movea 0x494,r10,r10
ram:00058924  ld.w 0x4[r10],r8
ram:00058928  ld.w 0xc4[sp],r9
ram:0005892c  movea 0x4,sp,r6
ram:00058930  st.w r17,0x0[sp]
ram:00058934  jarl 0x0003908e,lp
ram:00058938  ld.w 0x4[sp],r16
ram:0005893c  cmp 0x5,r16
ram:0005893e  bc 0x0005895c
ram:00058940  jarl 0x00008a18,lp
ram:00058944  ld.w 0xc4[sp],r13
ram:00058948  movhi 0x100,r0,r14
ram:0005894c  st.w r13,0x494[r14]
ram:00058950  ld.w 0xc8[sp],r12
ram:00058954  movea 0x494,r14,r14
ram:00058958  st.w r12,0x4[r14]
ram:0005895c  LAB_ram_0005895c: movhi 0x100,r0,r11
ram:00058960  ld.bu 0x47d[r11],r11
ram:00058964  cmp r0,r11
ram:00058966  bne 0x000589e4
ram:00058968  movea 0xc,sp,r6
ram:0005896c  jarl 0x000b6502,lp
ram:00058970  ld.h 0x10[sp],r10
ram:00058974  ld.h 0x12[sp],r17
ram:00058978  ld.h 0x14[sp],r16
ram:0005897c  ld.h 0x16[sp],r15
ram:00058980  st.h r10,0x70[sp]
ram:00058984  st.h r17,0x72[sp]
ram:00058988  st.h r16,0x74[sp]
ram:0005898c  st.h r15,0x76[sp]
ram:00058990  movea 0x6c,sp,r6
ram:00058994  jarl 0x000b64e2,lp
ram:00058998  mov 0x0,r28
ram:0005899a  br 0x000589dc
ram:0005899c  LAB_ram_0005899c: mov r28,r10
ram:0005899e  shl 0x2,r10
ram:000589a0  mov r10,r13
ram:000589a2  add r29,r13
ram:000589a4  ld.w 0x30[r13],r11
ram:000589a8  movea 0x30,r29,r12
ram:000589ac  mov r12,r17
ram:000589ae  add r17,r10
ram:000589b0  ld.w 0x2c[r11],r11
ram:000589b4  ld.w 0x0[r10],r6
ram:000589b8  ld.h 0xa0[r11],r15
ram:000589bc  ld.w 0xa4[r11],r13
ram:000589c0  mov 0x589cc,lp
ram:000589c6  mov r15,r14
ram:000589c8  add r14,r6
ram:000589ca  jmp [r13]
ram:000589cc  movhi 0x100,r0,r12
ram:000589d0  ld.bu 0x47d[r12],r12
ram:000589d4  cmp r0,r12
ram:000589d6  bne 0x000589e4
ram:000589d8  add 0x1,r28
ram:000589da  zxh r28
ram:000589dc  LAB_ram_000589dc: ld.hu 0xf8[r29],r10
ram:000589e0  cmp r10,r28
ram:000589e2  bc 0x0005899c
ram:000589e4  LAB_ram_000589e4: movea 0x6c,sp,r6
ram:000589e8  jarl 0x000b64e2,lp
ram:000589ec  LAB_ram_000589ec: ld.w 0xd0[sp],r28
ram:000589f0  ld.w 0xcc[sp],r29
ram:000589f4  ld.w 0xd4[sp],lp
ram:000589f8  addi 0xd8,sp,sp
ram:000589fc  jmp [lp]
*/
