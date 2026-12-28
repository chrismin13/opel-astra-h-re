// FUN_ram_0004d106 @ ram:0004d106  (408 bytes)

void FUN_ram_0004d106(int param_1)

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
ram:0004d106  addi -0xd8,sp,sp
ram:0004d10a  st.w lp,0xd4[sp]
ram:0004d10e  st.w r28,0xd0[sp]
ram:0004d112  st.w r29,0xcc[sp]
ram:0004d116  movhi 0x100,r0,r17
ram:0004d11a  ld.bu 0x480[r17],r17
ram:0004d11e  mov r6,r29
ram:0004d120  cmp r0,r17
ram:0004d122  bne 0x0004d128
ram:0004d124  jr 0x0004d28c
ram:0004d128  LAB_ram_0004d128: ld.bu 0xc[r29],r16
ram:0004d12c  cmp r0,r16
ram:0004d12e  bne 0x0004d134
ram:0004d130  jr 0x0004d28c
ram:0004d134  LAB_ram_0004d134: mov 0x1,r15
ram:0004d136  movhi 0x100,r0,r1
ram:0004d13a  st.b r15,0x482[r1]
ram:0004d13e  ld.hu 0x14[r29],r14
ram:0004d142  cmp r0,r14
ram:0004d144  bne 0x0004d14a
ram:0004d146  jr 0x0004d28c
ram:0004d14a  LAB_ram_0004d14a: ld.hu 0x16[r29],r13
ram:0004d14e  cmp r0,r13
ram:0004d150  bne 0x0004d156
ram:0004d152  jr 0x0004d28c
ram:0004d156  LAB_ram_0004d156: movea 0x6c,sp,r6
ram:0004d15a  jarl 0x000b73c2,lp
ram:0004d15e  ld.h 0x10[r29],r12
ram:0004d162  ld.hu 0x14[r29],r11
ram:0004d166  ld.h 0x12[r29],r16
ram:0004d16a  ld.hu 0x16[r29],r15
ram:0004d16e  st.h r12,0x64[sp]
ram:0004d172  add r12,r11
ram:0004d174  st.h r16,0x66[sp]
ram:0004d178  addi -0x1,r11,r17
ram:0004d17c  st.h r17,0x68[sp]
ram:0004d180  add r16,r15
ram:0004d182  addi -0x1,r15,r13
ram:0004d186  st.h r13,0x6a[sp]
ram:0004d18a  mov r29,r6
ram:0004d18c  movea 0x64,sp,r7
ram:0004d190  jarl 0x00068352,lp
ram:0004d194  ld.w 0x2c[r29],r12
ram:0004d198  ld.h 0x60[r12],r11
ram:0004d19c  ld.w 0x64[r12],r10
ram:0004d1a0  mov 0x4d1ac,lp
ram:0004d1a6  mov r11,r6
ram:0004d1a8  add r29,r6
ram:0004d1aa  jmp [r10]
ram:0004d1ac  movea 0xc4,sp,r6
ram:0004d1b0  jarl 0x00038d72,lp
ram:0004d1b4  movhi 0x100,r0,r10
ram:0004d1b8  ld.w 0x498[r10],r7
ram:0004d1bc  ld.w 0xc8[sp],r17
ram:0004d1c0  movea 0x498,r10,r10
ram:0004d1c4  ld.w 0x4[r10],r8
ram:0004d1c8  ld.w 0xc4[sp],r9
ram:0004d1cc  movea 0x4,sp,r6
ram:0004d1d0  st.w r17,0x0[sp]
ram:0004d1d4  jarl 0x00038dec,lp
ram:0004d1d8  ld.w 0x4[sp],r16
ram:0004d1dc  cmp 0x5,r16
ram:0004d1de  bc 0x0004d1fc
ram:0004d1e0  jarl 0x00008a18,lp
ram:0004d1e4  ld.w 0xc4[sp],r13
ram:0004d1e8  movhi 0x100,r0,r14
ram:0004d1ec  st.w r13,0x498[r14]
ram:0004d1f0  ld.w 0xc8[sp],r12
ram:0004d1f4  movea 0x498,r14,r14
ram:0004d1f8  st.w r12,0x4[r14]
ram:0004d1fc  LAB_ram_0004d1fc: movhi 0x100,r0,r11
ram:0004d200  ld.bu 0x481[r11],r11
ram:0004d204  cmp r0,r11
ram:0004d206  bne 0x0004d284
ram:0004d208  movea 0xc,sp,r6
ram:0004d20c  jarl 0x000b73c2,lp
ram:0004d210  ld.h 0x10[sp],r10
ram:0004d214  ld.h 0x12[sp],r17
ram:0004d218  ld.h 0x14[sp],r16
ram:0004d21c  ld.h 0x16[sp],r15
ram:0004d220  st.h r10,0x70[sp]
ram:0004d224  st.h r17,0x72[sp]
ram:0004d228  st.h r16,0x74[sp]
ram:0004d22c  st.h r15,0x76[sp]
ram:0004d230  movea 0x6c,sp,r6
ram:0004d234  jarl 0x000b73a2,lp
ram:0004d238  mov 0x0,r28
ram:0004d23a  br 0x0004d27c
ram:0004d23c  LAB_ram_0004d23c: mov r28,r10
ram:0004d23e  shl 0x2,r10
ram:0004d240  mov r10,r13
ram:0004d242  add r29,r13
ram:0004d244  ld.w 0x30[r13],r11
ram:0004d248  movea 0x30,r29,r12
ram:0004d24c  mov r12,r17
ram:0004d24e  add r17,r10
ram:0004d250  ld.w 0x2c[r11],r11
ram:0004d254  ld.w 0x0[r10],r6
ram:0004d258  ld.h 0xa0[r11],r15
ram:0004d25c  ld.w 0xa4[r11],r13
ram:0004d260  mov 0x4d26c,lp
ram:0004d266  mov r15,r14
ram:0004d268  add r14,r6
ram:0004d26a  jmp [r13]
ram:0004d26c  movhi 0x100,r0,r12
ram:0004d270  ld.bu 0x481[r12],r12
ram:0004d274  cmp r0,r12
ram:0004d276  bne 0x0004d284
ram:0004d278  add 0x1,r28
ram:0004d27a  zxh r28
ram:0004d27c  LAB_ram_0004d27c: ld.hu 0x64[r29],r10
ram:0004d280  cmp r10,r28
ram:0004d282  bc 0x0004d23c
ram:0004d284  LAB_ram_0004d284: movea 0x6c,sp,r6
ram:0004d288  jarl 0x000b73a2,lp
ram:0004d28c  LAB_ram_0004d28c: ld.w 0xd0[sp],r28
ram:0004d290  ld.w 0xcc[sp],r29
ram:0004d294  ld.w 0xd4[sp],lp
ram:0004d298  addi 0xd8,sp,sp
ram:0004d29c  jmp [lp]
*/
