// FUN_ram_0006817e @ ram:0006817e  (408 bytes)

void FUN_ram_0006817e(int param_1)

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
ram:0006817e  addi -0xd8,sp,sp
ram:00068182  st.w lp,0xd4[sp]
ram:00068186  st.w r28,0xd0[sp]
ram:0006818a  st.w r29,0xcc[sp]
ram:0006818e  movhi 0x100,r0,r17
ram:00068192  ld.bu 0x480[r17],r17
ram:00068196  mov r6,r29
ram:00068198  cmp r0,r17
ram:0006819a  bne 0x000681a0
ram:0006819c  jr 0x00068304
ram:000681a0  LAB_ram_000681a0: ld.bu 0xc[r29],r16
ram:000681a4  cmp r0,r16
ram:000681a6  bne 0x000681ac
ram:000681a8  jr 0x00068304
ram:000681ac  LAB_ram_000681ac: mov 0x1,r15
ram:000681ae  movhi 0x100,r0,r1
ram:000681b2  st.b r15,0x482[r1]
ram:000681b6  ld.hu 0x14[r29],r14
ram:000681ba  cmp r0,r14
ram:000681bc  bne 0x000681c2
ram:000681be  jr 0x00068304
ram:000681c2  LAB_ram_000681c2: ld.hu 0x16[r29],r13
ram:000681c6  cmp r0,r13
ram:000681c8  bne 0x000681ce
ram:000681ca  jr 0x00068304
ram:000681ce  LAB_ram_000681ce: movea 0x6c,sp,r6
ram:000681d2  jarl 0x000b73c2,lp
ram:000681d6  ld.h 0x10[r29],r12
ram:000681da  ld.hu 0x14[r29],r11
ram:000681de  ld.h 0x12[r29],r16
ram:000681e2  ld.hu 0x16[r29],r15
ram:000681e6  st.h r12,0x64[sp]
ram:000681ea  add r12,r11
ram:000681ec  st.h r16,0x66[sp]
ram:000681f0  addi -0x1,r11,r17
ram:000681f4  st.h r17,0x68[sp]
ram:000681f8  add r16,r15
ram:000681fa  addi -0x1,r15,r13
ram:000681fe  st.h r13,0x6a[sp]
ram:00068202  mov r29,r6
ram:00068204  movea 0x64,sp,r7
ram:00068208  jarl 0x00068352,lp
ram:0006820c  ld.w 0x2c[r29],r12
ram:00068210  ld.h 0x60[r12],r11
ram:00068214  ld.w 0x64[r12],r10
ram:00068218  mov 0x68224,lp
ram:0006821e  mov r11,r6
ram:00068220  add r29,r6
ram:00068222  jmp [r10]
ram:00068224  movea 0xc4,sp,r6
ram:00068228  jarl 0x00038d72,lp
ram:0006822c  movhi 0x100,r0,r10
ram:00068230  ld.w 0x498[r10],r7
ram:00068234  ld.w 0xc8[sp],r17
ram:00068238  movea 0x498,r10,r10
ram:0006823c  ld.w 0x4[r10],r8
ram:00068240  ld.w 0xc4[sp],r9
ram:00068244  movea 0x4,sp,r6
ram:00068248  st.w r17,0x0[sp]
ram:0006824c  jarl 0x00038dec,lp
ram:00068250  ld.w 0x4[sp],r16
ram:00068254  cmp 0x5,r16
ram:00068256  bc 0x00068274
ram:00068258  jarl 0x00008a18,lp
ram:0006825c  ld.w 0xc4[sp],r13
ram:00068260  movhi 0x100,r0,r14
ram:00068264  st.w r13,0x498[r14]
ram:00068268  ld.w 0xc8[sp],r12
ram:0006826c  movea 0x498,r14,r14
ram:00068270  st.w r12,0x4[r14]
ram:00068274  LAB_ram_00068274: movhi 0x100,r0,r11
ram:00068278  ld.bu 0x481[r11],r11
ram:0006827c  cmp r0,r11
ram:0006827e  bne 0x000682fc
ram:00068280  movea 0xc,sp,r6
ram:00068284  jarl 0x000b73c2,lp
ram:00068288  ld.h 0x10[sp],r10
ram:0006828c  ld.h 0x12[sp],r17
ram:00068290  ld.h 0x14[sp],r16
ram:00068294  ld.h 0x16[sp],r15
ram:00068298  st.h r10,0x70[sp]
ram:0006829c  st.h r17,0x72[sp]
ram:000682a0  st.h r16,0x74[sp]
ram:000682a4  st.h r15,0x76[sp]
ram:000682a8  movea 0x6c,sp,r6
ram:000682ac  jarl 0x000b73a2,lp
ram:000682b0  mov 0x0,r28
ram:000682b2  br 0x000682f4
ram:000682b4  LAB_ram_000682b4: mov r28,r10
ram:000682b6  shl 0x2,r10
ram:000682b8  mov r10,r13
ram:000682ba  add r29,r13
ram:000682bc  ld.w 0x30[r13],r11
ram:000682c0  movea 0x30,r29,r12
ram:000682c4  mov r12,r17
ram:000682c6  add r17,r10
ram:000682c8  ld.w 0x2c[r11],r11
ram:000682cc  ld.w 0x0[r10],r6
ram:000682d0  ld.h 0xa0[r11],r15
ram:000682d4  ld.w 0xa4[r11],r13
ram:000682d8  mov 0x682e4,lp
ram:000682de  mov r15,r14
ram:000682e0  add r14,r6
ram:000682e2  jmp [r13]
ram:000682e4  movhi 0x100,r0,r12
ram:000682e8  ld.bu 0x481[r12],r12
ram:000682ec  cmp r0,r12
ram:000682ee  bne 0x000682fc
ram:000682f0  add 0x1,r28
ram:000682f2  zxh r28
ram:000682f4  LAB_ram_000682f4: ld.hu 0x64[r29],r10
ram:000682f8  cmp r10,r28
ram:000682fa  bc 0x000682b4
ram:000682fc  LAB_ram_000682fc: movea 0x6c,sp,r6
ram:00068300  jarl 0x000b73a2,lp
ram:00068304  LAB_ram_00068304: ld.w 0xd0[sp],r28
ram:00068308  ld.w 0xcc[sp],r29
ram:0006830c  ld.w 0xd4[sp],lp
ram:00068310  addi 0xd8,sp,sp
ram:00068314  jmp [lp]
*/
