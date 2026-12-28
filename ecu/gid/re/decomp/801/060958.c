// FUN_ram_00060958 @ ram:00060958  (408 bytes)

void FUN_ram_00060958(int param_1)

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
ram:00060958  addi -0xd8,sp,sp
ram:0006095c  st.w lp,0xd4[sp]
ram:00060960  st.w r28,0xd0[sp]
ram:00060964  st.w r29,0xcc[sp]
ram:00060968  movhi 0x100,r0,r17
ram:0006096c  ld.bu 0x480[r17],r17
ram:00060970  mov r6,r29
ram:00060972  cmp r0,r17
ram:00060974  bne 0x0006097a
ram:00060976  jr 0x00060ade
ram:0006097a  LAB_ram_0006097a: ld.bu 0xc[r29],r16
ram:0006097e  cmp r0,r16
ram:00060980  bne 0x00060986
ram:00060982  jr 0x00060ade
ram:00060986  LAB_ram_00060986: mov 0x1,r15
ram:00060988  movhi 0x100,r0,r1
ram:0006098c  st.b r15,0x482[r1]
ram:00060990  ld.hu 0x14[r29],r14
ram:00060994  cmp r0,r14
ram:00060996  bne 0x0006099c
ram:00060998  jr 0x00060ade
ram:0006099c  LAB_ram_0006099c: ld.hu 0x16[r29],r13
ram:000609a0  cmp r0,r13
ram:000609a2  bne 0x000609a8
ram:000609a4  jr 0x00060ade
ram:000609a8  LAB_ram_000609a8: movea 0x6c,sp,r6
ram:000609ac  jarl 0x000b73c2,lp
ram:000609b0  ld.h 0x10[r29],r12
ram:000609b4  ld.hu 0x14[r29],r11
ram:000609b8  ld.h 0x12[r29],r16
ram:000609bc  ld.hu 0x16[r29],r15
ram:000609c0  st.h r12,0x64[sp]
ram:000609c4  add r12,r11
ram:000609c6  st.h r16,0x66[sp]
ram:000609ca  addi -0x1,r11,r17
ram:000609ce  st.h r17,0x68[sp]
ram:000609d2  add r16,r15
ram:000609d4  addi -0x1,r15,r13
ram:000609d8  st.h r13,0x6a[sp]
ram:000609dc  mov r29,r6
ram:000609de  movea 0x64,sp,r7
ram:000609e2  jarl 0x00068352,lp
ram:000609e6  ld.w 0x2c[r29],r12
ram:000609ea  ld.h 0x60[r12],r11
ram:000609ee  ld.w 0x64[r12],r10
ram:000609f2  mov 0x609fe,lp
ram:000609f8  mov r11,r6
ram:000609fa  add r29,r6
ram:000609fc  jmp [r10]
ram:000609fe  movea 0xc4,sp,r6
ram:00060a02  jarl 0x00038d72,lp
ram:00060a06  movhi 0x100,r0,r10
ram:00060a0a  ld.w 0x498[r10],r7
ram:00060a0e  ld.w 0xc8[sp],r17
ram:00060a12  movea 0x498,r10,r10
ram:00060a16  ld.w 0x4[r10],r8
ram:00060a1a  ld.w 0xc4[sp],r9
ram:00060a1e  movea 0x4,sp,r6
ram:00060a22  st.w r17,0x0[sp]
ram:00060a26  jarl 0x00038dec,lp
ram:00060a2a  ld.w 0x4[sp],r16
ram:00060a2e  cmp 0x5,r16
ram:00060a30  bc 0x00060a4e
ram:00060a32  jarl 0x00008a18,lp
ram:00060a36  ld.w 0xc4[sp],r13
ram:00060a3a  movhi 0x100,r0,r14
ram:00060a3e  st.w r13,0x498[r14]
ram:00060a42  ld.w 0xc8[sp],r12
ram:00060a46  movea 0x498,r14,r14
ram:00060a4a  st.w r12,0x4[r14]
ram:00060a4e  LAB_ram_00060a4e: movhi 0x100,r0,r11
ram:00060a52  ld.bu 0x481[r11],r11
ram:00060a56  cmp r0,r11
ram:00060a58  bne 0x00060ad6
ram:00060a5a  movea 0xc,sp,r6
ram:00060a5e  jarl 0x000b73c2,lp
ram:00060a62  ld.h 0x10[sp],r10
ram:00060a66  ld.h 0x12[sp],r17
ram:00060a6a  ld.h 0x14[sp],r16
ram:00060a6e  ld.h 0x16[sp],r15
ram:00060a72  st.h r10,0x70[sp]
ram:00060a76  st.h r17,0x72[sp]
ram:00060a7a  st.h r16,0x74[sp]
ram:00060a7e  st.h r15,0x76[sp]
ram:00060a82  movea 0x6c,sp,r6
ram:00060a86  jarl 0x000b73a2,lp
ram:00060a8a  mov 0x0,r28
ram:00060a8c  br 0x00060ace
ram:00060a8e  LAB_ram_00060a8e: mov r28,r10
ram:00060a90  shl 0x2,r10
ram:00060a92  mov r10,r13
ram:00060a94  add r29,r13
ram:00060a96  ld.w 0x30[r13],r11
ram:00060a9a  movea 0x30,r29,r12
ram:00060a9e  mov r12,r17
ram:00060aa0  add r17,r10
ram:00060aa2  ld.w 0x2c[r11],r11
ram:00060aa6  ld.w 0x0[r10],r6
ram:00060aaa  ld.h 0xa0[r11],r15
ram:00060aae  ld.w 0xa4[r11],r13
ram:00060ab2  mov 0x60abe,lp
ram:00060ab8  mov r15,r14
ram:00060aba  add r14,r6
ram:00060abc  jmp [r13]
ram:00060abe  movhi 0x100,r0,r12
ram:00060ac2  ld.bu 0x481[r12],r12
ram:00060ac6  cmp r0,r12
ram:00060ac8  bne 0x00060ad6
ram:00060aca  add 0x1,r28
ram:00060acc  zxh r28
ram:00060ace  LAB_ram_00060ace: ld.hu 0x64[r29],r10
ram:00060ad2  cmp r10,r28
ram:00060ad4  bc 0x00060a8e
ram:00060ad6  LAB_ram_00060ad6: movea 0x6c,sp,r6
ram:00060ada  jarl 0x000b73a2,lp
ram:00060ade  LAB_ram_00060ade: ld.w 0xd0[sp],r28
ram:00060ae2  ld.w 0xcc[sp],r29
ram:00060ae6  ld.w 0xd4[sp],lp
ram:00060aea  addi 0xd8,sp,sp
ram:00060aee  jmp [lp]
*/
