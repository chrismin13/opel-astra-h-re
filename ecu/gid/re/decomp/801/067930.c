// FUN_ram_00067930 @ ram:00067930  (408 bytes)

void FUN_ram_00067930(int param_1)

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
ram:00067930  addi -0xd8,sp,sp
ram:00067934  st.w lp,0xd4[sp]
ram:00067938  st.w r28,0xd0[sp]
ram:0006793c  st.w r29,0xcc[sp]
ram:00067940  movhi 0x100,r0,r17
ram:00067944  ld.bu 0x480[r17],r17
ram:00067948  mov r6,r29
ram:0006794a  cmp r0,r17
ram:0006794c  bne 0x00067952
ram:0006794e  jr 0x00067ab6
ram:00067952  LAB_ram_00067952: ld.bu 0xc[r29],r16
ram:00067956  cmp r0,r16
ram:00067958  bne 0x0006795e
ram:0006795a  jr 0x00067ab6
ram:0006795e  LAB_ram_0006795e: mov 0x1,r15
ram:00067960  movhi 0x100,r0,r1
ram:00067964  st.b r15,0x482[r1]
ram:00067968  ld.hu 0x14[r29],r14
ram:0006796c  cmp r0,r14
ram:0006796e  bne 0x00067974
ram:00067970  jr 0x00067ab6
ram:00067974  LAB_ram_00067974: ld.hu 0x16[r29],r13
ram:00067978  cmp r0,r13
ram:0006797a  bne 0x00067980
ram:0006797c  jr 0x00067ab6
ram:00067980  LAB_ram_00067980: movea 0x6c,sp,r6
ram:00067984  jarl 0x000b73c2,lp
ram:00067988  ld.h 0x10[r29],r12
ram:0006798c  ld.hu 0x14[r29],r11
ram:00067990  ld.h 0x12[r29],r16
ram:00067994  ld.hu 0x16[r29],r15
ram:00067998  st.h r12,0x64[sp]
ram:0006799c  add r12,r11
ram:0006799e  st.h r16,0x66[sp]
ram:000679a2  addi -0x1,r11,r17
ram:000679a6  st.h r17,0x68[sp]
ram:000679aa  add r16,r15
ram:000679ac  addi -0x1,r15,r13
ram:000679b0  st.h r13,0x6a[sp]
ram:000679b4  mov r29,r6
ram:000679b6  movea 0x64,sp,r7
ram:000679ba  jarl 0x00068352,lp
ram:000679be  ld.w 0x2c[r29],r12
ram:000679c2  ld.h 0x60[r12],r11
ram:000679c6  ld.w 0x64[r12],r10
ram:000679ca  mov 0x679d6,lp
ram:000679d0  mov r11,r6
ram:000679d2  add r29,r6
ram:000679d4  jmp [r10]
ram:000679d6  movea 0xc4,sp,r6
ram:000679da  jarl 0x00038d72,lp
ram:000679de  movhi 0x100,r0,r10
ram:000679e2  ld.w 0x498[r10],r7
ram:000679e6  ld.w 0xc8[sp],r17
ram:000679ea  movea 0x498,r10,r10
ram:000679ee  ld.w 0x4[r10],r8
ram:000679f2  ld.w 0xc4[sp],r9
ram:000679f6  movea 0x4,sp,r6
ram:000679fa  st.w r17,0x0[sp]
ram:000679fe  jarl 0x00038dec,lp
ram:00067a02  ld.w 0x4[sp],r16
ram:00067a06  cmp 0x5,r16
ram:00067a08  bc 0x00067a26
ram:00067a0a  jarl 0x00008a18,lp
ram:00067a0e  ld.w 0xc4[sp],r13
ram:00067a12  movhi 0x100,r0,r14
ram:00067a16  st.w r13,0x498[r14]
ram:00067a1a  ld.w 0xc8[sp],r12
ram:00067a1e  movea 0x498,r14,r14
ram:00067a22  st.w r12,0x4[r14]
ram:00067a26  LAB_ram_00067a26: movhi 0x100,r0,r11
ram:00067a2a  ld.bu 0x481[r11],r11
ram:00067a2e  cmp r0,r11
ram:00067a30  bne 0x00067aae
ram:00067a32  movea 0xc,sp,r6
ram:00067a36  jarl 0x000b73c2,lp
ram:00067a3a  ld.h 0x10[sp],r10
ram:00067a3e  ld.h 0x12[sp],r17
ram:00067a42  ld.h 0x14[sp],r16
ram:00067a46  ld.h 0x16[sp],r15
ram:00067a4a  st.h r10,0x70[sp]
ram:00067a4e  st.h r17,0x72[sp]
ram:00067a52  st.h r16,0x74[sp]
ram:00067a56  st.h r15,0x76[sp]
ram:00067a5a  movea 0x6c,sp,r6
ram:00067a5e  jarl 0x000b73a2,lp
ram:00067a62  mov 0x0,r28
ram:00067a64  br 0x00067aa6
ram:00067a66  LAB_ram_00067a66: mov r28,r10
ram:00067a68  shl 0x2,r10
ram:00067a6a  mov r10,r13
ram:00067a6c  add r29,r13
ram:00067a6e  ld.w 0x30[r13],r11
ram:00067a72  movea 0x30,r29,r12
ram:00067a76  mov r12,r17
ram:00067a78  add r17,r10
ram:00067a7a  ld.w 0x2c[r11],r11
ram:00067a7e  ld.w 0x0[r10],r6
ram:00067a82  ld.h 0xa0[r11],r15
ram:00067a86  ld.w 0xa4[r11],r13
ram:00067a8a  mov 0x67a96,lp
ram:00067a90  mov r15,r14
ram:00067a92  add r14,r6
ram:00067a94  jmp [r13]
ram:00067a96  movhi 0x100,r0,r12
ram:00067a9a  ld.bu 0x481[r12],r12
ram:00067a9e  cmp r0,r12
ram:00067aa0  bne 0x00067aae
ram:00067aa2  add 0x1,r28
ram:00067aa4  zxh r28
ram:00067aa6  LAB_ram_00067aa6: ld.hu 0x64[r29],r10
ram:00067aaa  cmp r10,r28
ram:00067aac  bc 0x00067a66
ram:00067aae  LAB_ram_00067aae: movea 0x6c,sp,r6
ram:00067ab2  jarl 0x000b73a2,lp
ram:00067ab6  LAB_ram_00067ab6: ld.w 0xd0[sp],r28
ram:00067aba  ld.w 0xcc[sp],r29
ram:00067abe  ld.w 0xd4[sp],lp
ram:00067ac2  addi 0xd8,sp,sp
ram:00067ac6  jmp [lp]
*/
