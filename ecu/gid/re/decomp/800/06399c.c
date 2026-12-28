// FUN_ram_0006399c @ ram:0006399c  (408 bytes)

void FUN_ram_0006399c(int param_1)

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
ram:0006399c  addi -0xd8,sp,sp
ram:000639a0  st.w lp,0xd4[sp]
ram:000639a4  st.w r28,0xd0[sp]
ram:000639a8  st.w r29,0xcc[sp]
ram:000639ac  movhi 0x100,r0,r17
ram:000639b0  ld.bu 0x47c[r17],r17
ram:000639b4  mov r6,r29
ram:000639b6  cmp r0,r17
ram:000639b8  bne 0x000639be
ram:000639ba  jr 0x00063b22
ram:000639be  LAB_ram_000639be: ld.bu 0xc[r29],r16
ram:000639c2  cmp r0,r16
ram:000639c4  bne 0x000639ca
ram:000639c6  jr 0x00063b22
ram:000639ca  LAB_ram_000639ca: mov 0x1,r15
ram:000639cc  movhi 0x100,r0,r1
ram:000639d0  st.b r15,0x47e[r1]
ram:000639d4  ld.hu 0x14[r29],r14
ram:000639d8  cmp r0,r14
ram:000639da  bne 0x000639e0
ram:000639dc  jr 0x00063b22
ram:000639e0  LAB_ram_000639e0: ld.hu 0x16[r29],r13
ram:000639e4  cmp r0,r13
ram:000639e6  bne 0x000639ec
ram:000639e8  jr 0x00063b22
ram:000639ec  LAB_ram_000639ec: movea 0x6c,sp,r6
ram:000639f0  jarl 0x000b6502,lp
ram:000639f4  ld.h 0x10[r29],r12
ram:000639f8  ld.hu 0x14[r29],r11
ram:000639fc  ld.h 0x12[r29],r16
ram:00063a00  ld.hu 0x16[r29],r15
ram:00063a04  st.h r12,0x64[sp]
ram:00063a08  add r12,r11
ram:00063a0a  st.h r16,0x66[sp]
ram:00063a0e  addi -0x1,r11,r17
ram:00063a12  st.h r17,0x68[sp]
ram:00063a16  add r16,r15
ram:00063a18  addi -0x1,r15,r13
ram:00063a1c  st.h r13,0x6a[sp]
ram:00063a20  mov r29,r6
ram:00063a22  movea 0x64,sp,r7
ram:00063a26  jarl 0x00068318,lp
ram:00063a2a  ld.w 0x2c[r29],r12
ram:00063a2e  ld.h 0x60[r12],r11
ram:00063a32  ld.w 0x64[r12],r10
ram:00063a36  mov 0x63a42,lp
ram:00063a3c  mov r11,r6
ram:00063a3e  add r29,r6
ram:00063a40  jmp [r10]
ram:00063a42  movea 0xc4,sp,r6
ram:00063a46  jarl 0x00039014,lp
ram:00063a4a  movhi 0x100,r0,r10
ram:00063a4e  ld.w 0x494[r10],r7
ram:00063a52  ld.w 0xc8[sp],r17
ram:00063a56  movea 0x494,r10,r10
ram:00063a5a  ld.w 0x4[r10],r8
ram:00063a5e  ld.w 0xc4[sp],r9
ram:00063a62  movea 0x4,sp,r6
ram:00063a66  st.w r17,0x0[sp]
ram:00063a6a  jarl 0x0003908e,lp
ram:00063a6e  ld.w 0x4[sp],r16
ram:00063a72  cmp 0x5,r16
ram:00063a74  bc 0x00063a92
ram:00063a76  jarl 0x00008a18,lp
ram:00063a7a  ld.w 0xc4[sp],r13
ram:00063a7e  movhi 0x100,r0,r14
ram:00063a82  st.w r13,0x494[r14]
ram:00063a86  ld.w 0xc8[sp],r12
ram:00063a8a  movea 0x494,r14,r14
ram:00063a8e  st.w r12,0x4[r14]
ram:00063a92  LAB_ram_00063a92: movhi 0x100,r0,r11
ram:00063a96  ld.bu 0x47d[r11],r11
ram:00063a9a  cmp r0,r11
ram:00063a9c  bne 0x00063b1a
ram:00063a9e  movea 0xc,sp,r6
ram:00063aa2  jarl 0x000b6502,lp
ram:00063aa6  ld.h 0x10[sp],r10
ram:00063aaa  ld.h 0x12[sp],r17
ram:00063aae  ld.h 0x14[sp],r16
ram:00063ab2  ld.h 0x16[sp],r15
ram:00063ab6  st.h r10,0x70[sp]
ram:00063aba  st.h r17,0x72[sp]
ram:00063abe  st.h r16,0x74[sp]
ram:00063ac2  st.h r15,0x76[sp]
ram:00063ac6  movea 0x6c,sp,r6
ram:00063aca  jarl 0x000b64e2,lp
ram:00063ace  mov 0x0,r28
ram:00063ad0  br 0x00063b12
ram:00063ad2  LAB_ram_00063ad2: mov r28,r10
ram:00063ad4  shl 0x2,r10
ram:00063ad6  mov r10,r13
ram:00063ad8  add r29,r13
ram:00063ada  ld.w 0x30[r13],r11
ram:00063ade  movea 0x30,r29,r12
ram:00063ae2  mov r12,r17
ram:00063ae4  add r17,r10
ram:00063ae6  ld.w 0x2c[r11],r11
ram:00063aea  ld.w 0x0[r10],r6
ram:00063aee  ld.h 0xa0[r11],r15
ram:00063af2  ld.w 0xa4[r11],r13
ram:00063af6  mov 0x63b02,lp
ram:00063afc  mov r15,r14
ram:00063afe  add r14,r6
ram:00063b00  jmp [r13]
ram:00063b02  movhi 0x100,r0,r12
ram:00063b06  ld.bu 0x47d[r12],r12
ram:00063b0a  cmp r0,r12
ram:00063b0c  bne 0x00063b1a
ram:00063b0e  add 0x1,r28
ram:00063b10  zxh r28
ram:00063b12  LAB_ram_00063b12: ld.hu 0x64[r29],r10
ram:00063b16  cmp r10,r28
ram:00063b18  bc 0x00063ad2
ram:00063b1a  LAB_ram_00063b1a: movea 0x6c,sp,r6
ram:00063b1e  jarl 0x000b64e2,lp
ram:00063b22  LAB_ram_00063b22: ld.w 0xd0[sp],r28
ram:00063b26  ld.w 0xcc[sp],r29
ram:00063b2a  ld.w 0xd4[sp],lp
ram:00063b2e  addi 0xd8,sp,sp
ram:00063b32  jmp [lp]
*/
