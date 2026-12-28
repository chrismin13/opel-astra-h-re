// FUN_ram_000588a0 @ ram:000588a0  (408 bytes)

void FUN_ram_000588a0(int param_1)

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
      while ((uVar2 < *(ushort *)(param_1 + 0xf8) &&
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
ram:000588a0  addi -0xd8,sp,sp
ram:000588a4  st.w lp,0xd4[sp]
ram:000588a8  st.w r28,0xd0[sp]
ram:000588ac  st.w r29,0xcc[sp]
ram:000588b0  movhi 0x100,r0,r17
ram:000588b4  ld.bu 0x480[r17],r17
ram:000588b8  mov r6,r29
ram:000588ba  cmp r0,r17
ram:000588bc  bne 0x000588c2
ram:000588be  jr 0x00058a26
ram:000588c2  LAB_ram_000588c2: ld.bu 0xc[r29],r16
ram:000588c6  cmp r0,r16
ram:000588c8  bne 0x000588ce
ram:000588ca  jr 0x00058a26
ram:000588ce  LAB_ram_000588ce: mov 0x1,r15
ram:000588d0  movhi 0x100,r0,r1
ram:000588d4  st.b r15,0x482[r1]
ram:000588d8  ld.hu 0x14[r29],r14
ram:000588dc  cmp r0,r14
ram:000588de  bne 0x000588e4
ram:000588e0  jr 0x00058a26
ram:000588e4  LAB_ram_000588e4: ld.hu 0x16[r29],r13
ram:000588e8  cmp r0,r13
ram:000588ea  bne 0x000588f0
ram:000588ec  jr 0x00058a26
ram:000588f0  LAB_ram_000588f0: movea 0x6c,sp,r6
ram:000588f4  jarl 0x000b73c2,lp
ram:000588f8  ld.h 0x10[r29],r12
ram:000588fc  ld.hu 0x14[r29],r11
ram:00058900  ld.h 0x12[r29],r16
ram:00058904  ld.hu 0x16[r29],r15
ram:00058908  st.h r12,0x64[sp]
ram:0005890c  add r12,r11
ram:0005890e  st.h r16,0x66[sp]
ram:00058912  addi -0x1,r11,r17
ram:00058916  st.h r17,0x68[sp]
ram:0005891a  add r16,r15
ram:0005891c  addi -0x1,r15,r13
ram:00058920  st.h r13,0x6a[sp]
ram:00058924  mov r29,r6
ram:00058926  movea 0x64,sp,r7
ram:0005892a  jarl 0x00068352,lp
ram:0005892e  ld.w 0x2c[r29],r12
ram:00058932  ld.h 0x60[r12],r11
ram:00058936  ld.w 0x64[r12],r10
ram:0005893a  mov 0x58946,lp
ram:00058940  mov r11,r6
ram:00058942  add r29,r6
ram:00058944  jmp [r10]
ram:00058946  movea 0xc4,sp,r6
ram:0005894a  jarl 0x00038d72,lp
ram:0005894e  movhi 0x100,r0,r10
ram:00058952  ld.w 0x498[r10],r7
ram:00058956  ld.w 0xc8[sp],r17
ram:0005895a  movea 0x498,r10,r10
ram:0005895e  ld.w 0x4[r10],r8
ram:00058962  ld.w 0xc4[sp],r9
ram:00058966  movea 0x4,sp,r6
ram:0005896a  st.w r17,0x0[sp]
ram:0005896e  jarl 0x00038dec,lp
ram:00058972  ld.w 0x4[sp],r16
ram:00058976  cmp 0x5,r16
ram:00058978  bc 0x00058996
ram:0005897a  jarl 0x00008a18,lp
ram:0005897e  ld.w 0xc4[sp],r13
ram:00058982  movhi 0x100,r0,r14
ram:00058986  st.w r13,0x498[r14]
ram:0005898a  ld.w 0xc8[sp],r12
ram:0005898e  movea 0x498,r14,r14
ram:00058992  st.w r12,0x4[r14]
ram:00058996  LAB_ram_00058996: movhi 0x100,r0,r11
ram:0005899a  ld.bu 0x481[r11],r11
ram:0005899e  cmp r0,r11
ram:000589a0  bne 0x00058a1e
ram:000589a2  movea 0xc,sp,r6
ram:000589a6  jarl 0x000b73c2,lp
ram:000589aa  ld.h 0x10[sp],r10
ram:000589ae  ld.h 0x12[sp],r17
ram:000589b2  ld.h 0x14[sp],r16
ram:000589b6  ld.h 0x16[sp],r15
ram:000589ba  st.h r10,0x70[sp]
ram:000589be  st.h r17,0x72[sp]
ram:000589c2  st.h r16,0x74[sp]
ram:000589c6  st.h r15,0x76[sp]
ram:000589ca  movea 0x6c,sp,r6
ram:000589ce  jarl 0x000b73a2,lp
ram:000589d2  mov 0x0,r28
ram:000589d4  br 0x00058a16
ram:000589d6  LAB_ram_000589d6: mov r28,r10
ram:000589d8  shl 0x2,r10
ram:000589da  mov r10,r13
ram:000589dc  add r29,r13
ram:000589de  ld.w 0x30[r13],r11
ram:000589e2  movea 0x30,r29,r12
ram:000589e6  mov r12,r17
ram:000589e8  add r17,r10
ram:000589ea  ld.w 0x2c[r11],r11
ram:000589ee  ld.w 0x0[r10],r6
ram:000589f2  ld.h 0xa0[r11],r15
ram:000589f6  ld.w 0xa4[r11],r13
ram:000589fa  mov 0x58a06,lp
ram:00058a00  mov r15,r14
ram:00058a02  add r14,r6
ram:00058a04  jmp [r13]
ram:00058a06  movhi 0x100,r0,r12
ram:00058a0a  ld.bu 0x481[r12],r12
ram:00058a0e  cmp r0,r12
ram:00058a10  bne 0x00058a1e
ram:00058a12  add 0x1,r28
ram:00058a14  zxh r28
ram:00058a16  LAB_ram_00058a16: ld.hu 0xf8[r29],r10
ram:00058a1a  cmp r10,r28
ram:00058a1c  bc 0x000589d6
ram:00058a1e  LAB_ram_00058a1e: movea 0x6c,sp,r6
ram:00058a22  jarl 0x000b73a2,lp
ram:00058a26  LAB_ram_00058a26: ld.w 0xd0[sp],r28
ram:00058a2a  ld.w 0xcc[sp],r29
ram:00058a2e  ld.w 0xd4[sp],lp
ram:00058a32  addi 0xd8,sp,sp
ram:00058a36  jmp [lp]
*/
