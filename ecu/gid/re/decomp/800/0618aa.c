// FUN_ram_000618aa @ ram:000618aa  (408 bytes)

void FUN_ram_000618aa(int param_1)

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
ram:000618aa  addi -0xd8,sp,sp
ram:000618ae  st.w lp,0xd4[sp]
ram:000618b2  st.w r28,0xd0[sp]
ram:000618b6  st.w r29,0xcc[sp]
ram:000618ba  movhi 0x100,r0,r17
ram:000618be  ld.bu 0x47c[r17],r17
ram:000618c2  mov r6,r29
ram:000618c4  cmp r0,r17
ram:000618c6  bne 0x000618cc
ram:000618c8  jr 0x00061a30
ram:000618cc  LAB_ram_000618cc: ld.bu 0xc[r29],r16
ram:000618d0  cmp r0,r16
ram:000618d2  bne 0x000618d8
ram:000618d4  jr 0x00061a30
ram:000618d8  LAB_ram_000618d8: mov 0x1,r15
ram:000618da  movhi 0x100,r0,r1
ram:000618de  st.b r15,0x47e[r1]
ram:000618e2  ld.hu 0x14[r29],r14
ram:000618e6  cmp r0,r14
ram:000618e8  bne 0x000618ee
ram:000618ea  jr 0x00061a30
ram:000618ee  LAB_ram_000618ee: ld.hu 0x16[r29],r13
ram:000618f2  cmp r0,r13
ram:000618f4  bne 0x000618fa
ram:000618f6  jr 0x00061a30
ram:000618fa  LAB_ram_000618fa: movea 0x6c,sp,r6
ram:000618fe  jarl 0x000b6502,lp
ram:00061902  ld.h 0x10[r29],r12
ram:00061906  ld.hu 0x14[r29],r11
ram:0006190a  ld.h 0x12[r29],r16
ram:0006190e  ld.hu 0x16[r29],r15
ram:00061912  st.h r12,0x64[sp]
ram:00061916  add r12,r11
ram:00061918  st.h r16,0x66[sp]
ram:0006191c  addi -0x1,r11,r17
ram:00061920  st.h r17,0x68[sp]
ram:00061924  add r16,r15
ram:00061926  addi -0x1,r15,r13
ram:0006192a  st.h r13,0x6a[sp]
ram:0006192e  mov r29,r6
ram:00061930  movea 0x64,sp,r7
ram:00061934  jarl 0x00068318,lp
ram:00061938  ld.w 0x2c[r29],r12
ram:0006193c  ld.h 0x60[r12],r11
ram:00061940  ld.w 0x64[r12],r10
ram:00061944  mov 0x61950,lp
ram:0006194a  mov r11,r6
ram:0006194c  add r29,r6
ram:0006194e  jmp [r10]
ram:00061950  movea 0xc4,sp,r6
ram:00061954  jarl 0x00039014,lp
ram:00061958  movhi 0x100,r0,r10
ram:0006195c  ld.w 0x494[r10],r7
ram:00061960  ld.w 0xc8[sp],r17
ram:00061964  movea 0x494,r10,r10
ram:00061968  ld.w 0x4[r10],r8
ram:0006196c  ld.w 0xc4[sp],r9
ram:00061970  movea 0x4,sp,r6
ram:00061974  st.w r17,0x0[sp]
ram:00061978  jarl 0x0003908e,lp
ram:0006197c  ld.w 0x4[sp],r16
ram:00061980  cmp 0x5,r16
ram:00061982  bc 0x000619a0
ram:00061984  jarl 0x00008a18,lp
ram:00061988  ld.w 0xc4[sp],r13
ram:0006198c  movhi 0x100,r0,r14
ram:00061990  st.w r13,0x494[r14]
ram:00061994  ld.w 0xc8[sp],r12
ram:00061998  movea 0x494,r14,r14
ram:0006199c  st.w r12,0x4[r14]
ram:000619a0  LAB_ram_000619a0: movhi 0x100,r0,r11
ram:000619a4  ld.bu 0x47d[r11],r11
ram:000619a8  cmp r0,r11
ram:000619aa  bne 0x00061a28
ram:000619ac  movea 0xc,sp,r6
ram:000619b0  jarl 0x000b6502,lp
ram:000619b4  ld.h 0x10[sp],r10
ram:000619b8  ld.h 0x12[sp],r17
ram:000619bc  ld.h 0x14[sp],r16
ram:000619c0  ld.h 0x16[sp],r15
ram:000619c4  st.h r10,0x70[sp]
ram:000619c8  st.h r17,0x72[sp]
ram:000619cc  st.h r16,0x74[sp]
ram:000619d0  st.h r15,0x76[sp]
ram:000619d4  movea 0x6c,sp,r6
ram:000619d8  jarl 0x000b64e2,lp
ram:000619dc  mov 0x0,r28
ram:000619de  br 0x00061a20
ram:000619e0  LAB_ram_000619e0: mov r28,r10
ram:000619e2  shl 0x2,r10
ram:000619e4  mov r10,r13
ram:000619e6  add r29,r13
ram:000619e8  ld.w 0x30[r13],r11
ram:000619ec  movea 0x30,r29,r12
ram:000619f0  mov r12,r17
ram:000619f2  add r17,r10
ram:000619f4  ld.w 0x2c[r11],r11
ram:000619f8  ld.w 0x0[r10],r6
ram:000619fc  ld.h 0xa0[r11],r15
ram:00061a00  ld.w 0xa4[r11],r13
ram:00061a04  mov 0x61a10,lp
ram:00061a0a  mov r15,r14
ram:00061a0c  add r14,r6
ram:00061a0e  jmp [r13]
ram:00061a10  movhi 0x100,r0,r12
ram:00061a14  ld.bu 0x47d[r12],r12
ram:00061a18  cmp r0,r12
ram:00061a1a  bne 0x00061a28
ram:00061a1c  add 0x1,r28
ram:00061a1e  zxh r28
ram:00061a20  LAB_ram_00061a20: ld.hu 0x64[r29],r10
ram:00061a24  cmp r10,r28
ram:00061a26  bc 0x000619e0
ram:00061a28  LAB_ram_00061a28: movea 0x6c,sp,r6
ram:00061a2c  jarl 0x000b64e2,lp
ram:00061a30  LAB_ram_00061a30: ld.w 0xd0[sp],r28
ram:00061a34  ld.w 0xcc[sp],r29
ram:00061a38  ld.w 0xd4[sp],lp
ram:00061a3c  addi 0xd8,sp,sp
ram:00061a40  jmp [lp]
*/
