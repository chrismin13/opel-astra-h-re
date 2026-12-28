// FUN_ram_0008a462 @ ram:0008a462  (586 bytes)

void FUN_ram_0008a462(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_2c;
  
  param_3 = param_3 & 0xff;
  FUN_ram_000abd58(&local_2c,0,0x20);
  uVar1 = 0;
  uVar2 = 0;
  while ((uVar2 < 8 && (uVar1 < param_3))) {
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(&local_2c + uVar2) =
             *(byte *)(&local_2c + uVar2) & 0xe0 |
             *(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        *(ushort *)(&local_2c + uVar2) =
             *(ushort *)(&local_2c + uVar2) & 0xfc1f |
             (*(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f) << 5;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        *(byte *)((int)&local_2c + uVar2 * 4 + 1) =
             *(byte *)((int)&local_2c + uVar2 * 4 + 1) & 0x83 |
             (*(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f) << 2;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        (&local_2c)[uVar2] =
             (&local_2c)[uVar2] & 0xfff07fff |
             (*(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f) << 0xf;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        *(ushort *)((int)&local_2c + uVar2 * 4 + 2) =
             *(ushort *)((int)&local_2c + uVar2 * 4 + 2) & 0xfe0f |
             (*(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f) << 4;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        *(byte *)((int)&local_2c + uVar2 * 4 + 3) =
             *(byte *)((int)&local_2c + uVar2 * 4 + 3) & 0xc1 |
             (*(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f) << 1;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    uVar2 = uVar2 + 1 & 0xff;
  }
  FUN_ram_0006a736(0x304,&local_2c,0x20);
  return;
}


/* ---- disassembly ----
ram:0008a462  addi -0x2c,sp,sp
ram:0008a466  st.w lp,0x28[sp]
ram:0008a46a  st.w r28,0x24[sp]
ram:0008a46e  st.w r29,0x20[sp]
ram:0008a472  mov r7,r29
ram:0008a474  mov r8,r28
ram:0008a476  zxb r28
ram:0008a478  movea 0x0,sp,r10
ram:0008a47c  mov r10,r6
ram:0008a47e  mov 0x0,r7
ram:0008a480  movea 0x20,r0,r8
ram:0008a484  jarl 0x000abd58,lp
ram:0008a488  mov 0x0,r9
ram:0008a48a  mov 0x0,lp
ram:0008a48c  jr 0x0008a674
ram:0008a490  LAB_ram_0008a490: mov r9,r17
ram:0008a492  mov r28,r16
ram:0008a494  cmp r16,r17
ram:0008a496  bnc 0x0008a4de
ram:0008a498  mulhi 0x18,r9,r15
ram:0008a49c  mov r15,r14
ram:0008a49e  add r29,r14
ram:0008a4a0  ld.w 0x8[r14],r13
ram:0008a4a4  cmp r0,r13
ram:0008a4a6  be 0x0008a4da
ram:0008a4a8  mulhi 0x18,r9,r12
ram:0008a4ac  mov r12,r11
ram:0008a4ae  add r29,r11
ram:0008a4b0  ld.w 0x8[r11],r11
ram:0008a4b4  mov lp,r17
ram:0008a4b6  shl 0x2,r17
ram:0008a4b8  mov r17,r10
ram:0008a4ba  movea 0x0,sp,r15
ram:0008a4be  mov r10,r16
ram:0008a4c0  add r15,r16
ram:0008a4c2  ld.bu 0x11[r11],r14
ram:0008a4c6  ld.b 0x0[r16],r13
ram:0008a4ca  movea 0xe0,r0,r18
ram:0008a4ce  and r18,r13
ram:0008a4d0  andi 0x1f,r14,r12
ram:0008a4d4  or r12,r13
ram:0008a4d6  st.b r13,0x0[r16]
ram:0008a4da  LAB_ram_0008a4da: add 0x1,r9
ram:0008a4dc  zxb r9
ram:0008a4de  LAB_ram_0008a4de: mov r9,r11
ram:0008a4e0  mov r28,r10
ram:0008a4e2  cmp r10,r11
ram:0008a4e4  bnc 0x0008a52e
ram:0008a4e6  mulhi 0x18,r9,r17
ram:0008a4ea  mov r17,r16
ram:0008a4ec  add r29,r16
ram:0008a4ee  ld.w 0x8[r16],r15
ram:0008a4f2  cmp r0,r15
ram:0008a4f4  be 0x0008a52a
ram:0008a4f6  mulhi 0x18,r9,r14
ram:0008a4fa  mov r14,r13
ram:0008a4fc  add r29,r13
ram:0008a4fe  ld.w 0x8[r13],r13
ram:0008a502  mov lp,r11
ram:0008a504  shl 0x2,r11
ram:0008a506  mov r11,r12
ram:0008a508  movea 0x0,sp,r17
ram:0008a50c  mov r12,r10
ram:0008a50e  add r17,r10
ram:0008a510  ld.bu 0x11[r13],r16
ram:0008a514  ld.h 0x0[r10],r15
ram:0008a518  movea -0x3e1,r0,r18
ram:0008a51c  and r18,r15
ram:0008a51e  andi 0x1f,r16,r14
ram:0008a522  shl 0x5,r14
ram:0008a524  or r14,r15
ram:0008a526  st.h r15,0x0[r10]
ram:0008a52a  LAB_ram_0008a52a: add 0x1,r9
ram:0008a52c  zxb r9
ram:0008a52e  LAB_ram_0008a52e: mov r9,r13
ram:0008a530  mov r28,r12
ram:0008a532  cmp r12,r13
ram:0008a534  bnc 0x0008a57e
ram:0008a536  mulhi 0x18,r9,r11
ram:0008a53a  mov r11,r10
ram:0008a53c  add r29,r10
ram:0008a53e  ld.w 0x8[r10],r17
ram:0008a542  cmp r0,r17
ram:0008a544  be 0x0008a57a
ram:0008a546  mulhi 0x18,r9,r16
ram:0008a54a  mov r16,r15
ram:0008a54c  add r29,r15
ram:0008a54e  ld.w 0x8[r15],r10
ram:0008a552  mov lp,r13
ram:0008a554  shl 0x2,r13
ram:0008a556  mov r13,r14
ram:0008a558  movea 0x0,sp,r11
ram:0008a55c  mov r14,r12
ram:0008a55e  add r11,r12
ram:0008a560  ld.bu 0x11[r10],r10
ram:0008a564  ld.b 0x1[r12],r17
ram:0008a568  movea 0x83,r0,r18
ram:0008a56c  and r18,r17
ram:0008a56e  andi 0x1f,r10,r16
ram:0008a572  shl 0x2,r16
ram:0008a574  or r16,r17
ram:0008a576  st.b r17,0x1[r12]
ram:0008a57a  LAB_ram_0008a57a: add 0x1,r9
ram:0008a57c  zxb r9
ram:0008a57e  LAB_ram_0008a57e: mov r9,r15
ram:0008a580  mov r28,r14
ram:0008a582  cmp r14,r15
ram:0008a584  bnc 0x0008a5d0
ram:0008a586  mulhi 0x18,r9,r13
ram:0008a58a  mov r13,r12
ram:0008a58c  add r29,r12
ram:0008a58e  ld.w 0x8[r12],r11
ram:0008a592  cmp r0,r11
ram:0008a594  be 0x0008a5cc
ram:0008a596  mulhi 0x18,r9,r10
ram:0008a59a  mov r10,r17
ram:0008a59c  add r29,r17
ram:0008a59e  ld.w 0x8[r17],r10
ram:0008a5a2  mov lp,r15
ram:0008a5a4  shl 0x2,r15
ram:0008a5a6  mov r15,r16
ram:0008a5a8  movea 0x0,sp,r13
ram:0008a5ac  mov r16,r14
ram:0008a5ae  add r13,r14
ram:0008a5b0  ld.bu 0x11[r10],r12
ram:0008a5b4  ld.w 0x0[r14],r11
ram:0008a5b8  mov 0xfff07fff,r18
ram:0008a5be  and r18,r11
ram:0008a5c0  andi 0x1f,r12,r10
ram:0008a5c4  shl 0xf,r10
ram:0008a5c6  or r10,r11
ram:0008a5c8  st.w r11,0x0[r14]
ram:0008a5cc  LAB_ram_0008a5cc: add 0x1,r9
ram:0008a5ce  zxb r9
ram:0008a5d0  LAB_ram_0008a5d0: mov r9,r17
ram:0008a5d2  mov r28,r16
ram:0008a5d4  cmp r16,r17
ram:0008a5d6  bnc 0x0008a620
ram:0008a5d8  mulhi 0x18,r9,r15
ram:0008a5dc  mov r15,r14
ram:0008a5de  add r29,r14
ram:0008a5e0  ld.w 0x8[r14],r13
ram:0008a5e4  cmp r0,r13
ram:0008a5e6  be 0x0008a61c
ram:0008a5e8  mulhi 0x18,r9,r12
ram:0008a5ec  mov r12,r11
ram:0008a5ee  add r29,r11
ram:0008a5f0  ld.w 0x8[r11],r11
ram:0008a5f4  mov lp,r17
ram:0008a5f6  shl 0x2,r17
ram:0008a5f8  mov r17,r10
ram:0008a5fa  movea 0x0,sp,r15
ram:0008a5fe  mov r10,r16
ram:0008a600  add r15,r16
ram:0008a602  ld.bu 0x11[r11],r14
ram:0008a606  ld.h 0x2[r16],r13
ram:0008a60a  movea -0x1f1,r0,r18
ram:0008a60e  and r18,r13
ram:0008a610  andi 0x1f,r14,r12
ram:0008a614  shl 0x4,r12
ram:0008a616  or r12,r13
ram:0008a618  st.h r13,0x2[r16]
ram:0008a61c  LAB_ram_0008a61c: add 0x1,r9
ram:0008a61e  zxb r9
ram:0008a620  LAB_ram_0008a620: mov r9,r11
ram:0008a622  mov r28,r10
ram:0008a624  cmp r10,r11
ram:0008a626  bnc 0x0008a670
ram:0008a628  mulhi 0x18,r9,r17
ram:0008a62c  mov r17,r16
ram:0008a62e  add r29,r16
ram:0008a630  ld.w 0x8[r16],r15
ram:0008a634  cmp r0,r15
ram:0008a636  be 0x0008a66c
ram:0008a638  mulhi 0x18,r9,r14
ram:0008a63c  mov r14,r13
ram:0008a63e  add r29,r13
ram:0008a640  ld.w 0x8[r13],r13
ram:0008a644  mov lp,r11
ram:0008a646  shl 0x2,r11
ram:0008a648  mov r11,r12
ram:0008a64a  movea 0x0,sp,r17
ram:0008a64e  mov r12,r10
ram:0008a650  add r17,r10
ram:0008a652  ld.bu 0x11[r13],r16
ram:0008a656  ld.b 0x3[r10],r15
ram:0008a65a  movea 0xc1,r0,r18
ram:0008a65e  and r18,r15
ram:0008a660  andi 0x1f,r16,r14
ram:0008a664  shl 0x1,r14
ram:0008a666  or r14,r15
ram:0008a668  st.b r15,0x3[r10]
ram:0008a66c  LAB_ram_0008a66c: add 0x1,r9
ram:0008a66e  zxb r9
ram:0008a670  LAB_ram_0008a670: add 0x1,lp
ram:0008a672  zxb lp
ram:0008a674  LAB_ram_0008a674: mov lp,r13
ram:0008a676  cmp 0x8,r13
ram:0008a678  bc 0x0008a67c
ram:0008a67a  br 0x0008a688
ram:0008a67c  LAB_ram_0008a67c: mov r9,r12
ram:0008a67e  mov r28,r11
ram:0008a680  cmp r11,r12
ram:0008a682  bnc 0x0008a688
ram:0008a684  jr 0x0008a490
ram:0008a688  LAB_ram_0008a688: movea 0x0,sp,r10
ram:0008a68c  mov r10,r7
ram:0008a68e  movea 0x304,r0,r6
ram:0008a692  movea 0x20,r0,r8
ram:0008a696  jarl 0x0006a736,lp
ram:0008a69a  ld.w 0x28[sp],lp
ram:0008a69e  ld.w 0x20[sp],r29
ram:0008a6a2  ld.w 0x24[sp],r28
ram:0008a6a6  addi 0x2c,sp,sp
ram:0008a6aa  jmp [lp]
*/
