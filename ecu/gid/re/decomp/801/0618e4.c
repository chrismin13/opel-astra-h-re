// FUN_ram_000618e4 @ ram:000618e4  (408 bytes)

void FUN_ram_000618e4(int param_1)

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
ram:000618e4  addi -0xd8,sp,sp
ram:000618e8  st.w lp,0xd4[sp]
ram:000618ec  st.w r28,0xd0[sp]
ram:000618f0  st.w r29,0xcc[sp]
ram:000618f4  movhi 0x100,r0,r17
ram:000618f8  ld.bu 0x480[r17],r17
ram:000618fc  mov r6,r29
ram:000618fe  cmp r0,r17
ram:00061900  bne 0x00061906
ram:00061902  jr 0x00061a6a
ram:00061906  LAB_ram_00061906: ld.bu 0xc[r29],r16
ram:0006190a  cmp r0,r16
ram:0006190c  bne 0x00061912
ram:0006190e  jr 0x00061a6a
ram:00061912  LAB_ram_00061912: mov 0x1,r15
ram:00061914  movhi 0x100,r0,r1
ram:00061918  st.b r15,0x482[r1]
ram:0006191c  ld.hu 0x14[r29],r14
ram:00061920  cmp r0,r14
ram:00061922  bne 0x00061928
ram:00061924  jr 0x00061a6a
ram:00061928  LAB_ram_00061928: ld.hu 0x16[r29],r13
ram:0006192c  cmp r0,r13
ram:0006192e  bne 0x00061934
ram:00061930  jr 0x00061a6a
ram:00061934  LAB_ram_00061934: movea 0x6c,sp,r6
ram:00061938  jarl 0x000b73c2,lp
ram:0006193c  ld.h 0x10[r29],r12
ram:00061940  ld.hu 0x14[r29],r11
ram:00061944  ld.h 0x12[r29],r16
ram:00061948  ld.hu 0x16[r29],r15
ram:0006194c  st.h r12,0x64[sp]
ram:00061950  add r12,r11
ram:00061952  st.h r16,0x66[sp]
ram:00061956  addi -0x1,r11,r17
ram:0006195a  st.h r17,0x68[sp]
ram:0006195e  add r16,r15
ram:00061960  addi -0x1,r15,r13
ram:00061964  st.h r13,0x6a[sp]
ram:00061968  mov r29,r6
ram:0006196a  movea 0x64,sp,r7
ram:0006196e  jarl 0x00068352,lp
ram:00061972  ld.w 0x2c[r29],r12
ram:00061976  ld.h 0x60[r12],r11
ram:0006197a  ld.w 0x64[r12],r10
ram:0006197e  mov 0x6198a,lp
ram:00061984  mov r11,r6
ram:00061986  add r29,r6
ram:00061988  jmp [r10]
ram:0006198a  movea 0xc4,sp,r6
ram:0006198e  jarl 0x00038d72,lp
ram:00061992  movhi 0x100,r0,r10
ram:00061996  ld.w 0x498[r10],r7
ram:0006199a  ld.w 0xc8[sp],r17
ram:0006199e  movea 0x498,r10,r10
ram:000619a2  ld.w 0x4[r10],r8
ram:000619a6  ld.w 0xc4[sp],r9
ram:000619aa  movea 0x4,sp,r6
ram:000619ae  st.w r17,0x0[sp]
ram:000619b2  jarl 0x00038dec,lp
ram:000619b6  ld.w 0x4[sp],r16
ram:000619ba  cmp 0x5,r16
ram:000619bc  bc 0x000619da
ram:000619be  jarl 0x00008a18,lp
ram:000619c2  ld.w 0xc4[sp],r13
ram:000619c6  movhi 0x100,r0,r14
ram:000619ca  st.w r13,0x498[r14]
ram:000619ce  ld.w 0xc8[sp],r12
ram:000619d2  movea 0x498,r14,r14
ram:000619d6  st.w r12,0x4[r14]
ram:000619da  LAB_ram_000619da: movhi 0x100,r0,r11
ram:000619de  ld.bu 0x481[r11],r11
ram:000619e2  cmp r0,r11
ram:000619e4  bne 0x00061a62
ram:000619e6  movea 0xc,sp,r6
ram:000619ea  jarl 0x000b73c2,lp
ram:000619ee  ld.h 0x10[sp],r10
ram:000619f2  ld.h 0x12[sp],r17
ram:000619f6  ld.h 0x14[sp],r16
ram:000619fa  ld.h 0x16[sp],r15
ram:000619fe  st.h r10,0x70[sp]
ram:00061a02  st.h r17,0x72[sp]
ram:00061a06  st.h r16,0x74[sp]
ram:00061a0a  st.h r15,0x76[sp]
ram:00061a0e  movea 0x6c,sp,r6
ram:00061a12  jarl 0x000b73a2,lp
ram:00061a16  mov 0x0,r28
ram:00061a18  br 0x00061a5a
ram:00061a1a  LAB_ram_00061a1a: mov r28,r10
ram:00061a1c  shl 0x2,r10
ram:00061a1e  mov r10,r13
ram:00061a20  add r29,r13
ram:00061a22  ld.w 0x30[r13],r11
ram:00061a26  movea 0x30,r29,r12
ram:00061a2a  mov r12,r17
ram:00061a2c  add r17,r10
ram:00061a2e  ld.w 0x2c[r11],r11
ram:00061a32  ld.w 0x0[r10],r6
ram:00061a36  ld.h 0xa0[r11],r15
ram:00061a3a  ld.w 0xa4[r11],r13
ram:00061a3e  mov 0x61a4a,lp
ram:00061a44  mov r15,r14
ram:00061a46  add r14,r6
ram:00061a48  jmp [r13]
ram:00061a4a  movhi 0x100,r0,r12
ram:00061a4e  ld.bu 0x481[r12],r12
ram:00061a52  cmp r0,r12
ram:00061a54  bne 0x00061a62
ram:00061a56  add 0x1,r28
ram:00061a58  zxh r28
ram:00061a5a  LAB_ram_00061a5a: ld.hu 0x64[r29],r10
ram:00061a5e  cmp r10,r28
ram:00061a60  bc 0x00061a1a
ram:00061a62  LAB_ram_00061a62: movea 0x6c,sp,r6
ram:00061a66  jarl 0x000b73a2,lp
ram:00061a6a  LAB_ram_00061a6a: ld.w 0xd0[sp],r28
ram:00061a6e  ld.w 0xcc[sp],r29
ram:00061a72  ld.w 0xd4[sp],lp
ram:00061a76  addi 0xd8,sp,sp
ram:00061a7a  jmp [lp]
*/
