// FUN_ram_0000a26c @ ram:0000a26c  (388 bytes)

void FUN_ram_0000a26c(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  
  if ((&DAT_ram_01003078)[param_1] == 0) {
    uVar1 = *(ushort *)PTR_DAT_ram_fffff102_ram_000c18f0;
    uVar2 = *(ushort *)((int)&PTR_LAB_ram_00008000_ram_000c18f4 + param_1 * 2);
    uVar5 = FUN_ram_0000a264();
    __disable_irq();
    *(ushort *)PTR_DAT_ram_fffff102_ram_000c18f0 =
         *(ushort *)PTR_DAT_ram_fffff102_ram_000c18f0 |
         *(ushort *)((int)&PTR_LAB_ram_00008000_ram_000c18f4 + param_1 * 2);
    if ((uVar5 & 0x20) == 0) {
      __enable_irq();
    }
    uVar3 = *(ushort *)PTR_DAT_ram_fffff104_ram_000c18f8;
    uVar4 = *(ushort *)(&DAT_ram_000c18fc + param_1 * 2);
    uVar5 = FUN_ram_0000a264();
    __disable_irq();
    *(ushort *)PTR_DAT_ram_fffff104_ram_000c18f8 =
         *(ushort *)PTR_DAT_ram_fffff104_ram_000c18f8 | *(ushort *)(&DAT_ram_000c18fc + param_1 * 2)
    ;
    if ((uVar5 & 0x20) == 0) {
      __enable_irq();
    }
    *(ushort *)(&DAT_ram_0100306e + param_1 * 4) = uVar2 & uVar1;
    *(ushort *)(&DAT_ram_01003070 + param_1 * 4) = uVar4 & uVar3;
  }
  (&DAT_ram_01003078)[param_1] = (&DAT_ram_01003078)[param_1] + 1;
  return;
}


/* ---- disassembly ----
ram:0000a26c  add -0x10,sp
ram:0000a26e  st.w lp,0xc[sp]
ram:0000a272  st.w r27,0x8[sp]
ram:0000a276  st.w r28,0x4[sp]
ram:0000a27a  st.w r29,0x0[sp]
ram:0000a27e  mov r6,r29
ram:0000a280  mov r29,r16
ram:0000a282  shl 0x2,r16
ram:0000a284  mov r16,r17
ram:0000a286  mov 0x1003078,r14
ram:0000a28c  mov r17,r15
ram:0000a28e  add r14,r15
ram:0000a290  ld.w 0x0[r15],r13
ram:0000a294  cmp r0,r13
ram:0000a296  be 0x0000a29c
ram:0000a298  jr 0x0000a3c0
ram:0000a29c  LAB_ram_0000a29c: movhi 0xc,r0,r12
ram:0000a2a0  ld.w 0x18f0[r12],r12
ram:0000a2a4  ld.hu 0x0[r12],r11
ram:0000a2a8  mov r29,r17
ram:0000a2aa  shl 0x1,r17
ram:0000a2ac  mov r17,r10
ram:0000a2ae  mov 0xc18f4,r15
ram:0000a2b4  mov r10,r16
ram:0000a2b6  add r15,r16
ram:0000a2b8  ld.hu 0x0[r16],r14
ram:0000a2bc  mov r14,r13
ram:0000a2be  and r11,r13
ram:0000a2c0  mov r13,r12
ram:0000a2c2  zxh r12
ram:0000a2c4  mov r12,r28
ram:0000a2c6  jarl 0x0000a264,lp
ram:0000a2ca  mov r10,r9
ram:0000a2cc  di
ram:0000a2d0  mov r29,r10
ram:0000a2d2  shl 0x1,r10
ram:0000a2d4  mov r10,r11
ram:0000a2d6  mov 0xc18f4,r16
ram:0000a2dc  mov r11,r17
ram:0000a2de  add r16,r17
ram:0000a2e0  ld.hu 0x0[r17],r15
ram:0000a2e4  mov r15,r14
ram:0000a2e6  movhi 0xc,r0,r13
ram:0000a2ea  ld.w 0x18f0[r13],r13
ram:0000a2ee  ld.hu 0x0[r13],r12
ram:0000a2f2  or r14,r12
ram:0000a2f4  st.h r12,0x0[r13]
ram:0000a2f8  andi 0x20,r9,r11
ram:0000a2fc  cmp r0,r11
ram:0000a2fe  bne 0x0000a304
ram:0000a300  ei
ram:0000a304  LAB_ram_0000a304: mov 0xc18f0,r17
ram:0000a30a  addi 0x8,r17,r10
ram:0000a30e  ld.w 0x0[r10],r16
ram:0000a312  ld.hu 0x0[r16],r15
ram:0000a316  mov 0xc18f0,r13
ram:0000a31c  addi 0x8,r13,r14
ram:0000a320  mov r29,r11
ram:0000a322  shl 0x1,r11
ram:0000a324  mov r11,r12
ram:0000a326  movea 0x4,r14,r17
ram:0000a32a  mov r12,r10
ram:0000a32c  add r17,r10
ram:0000a32e  ld.hu 0x0[r10],r16
ram:0000a332  mov r16,r14
ram:0000a334  and r15,r14
ram:0000a336  mov r14,r13
ram:0000a338  zxh r13
ram:0000a33a  mov r13,r27
ram:0000a33c  jarl 0x0000a264,lp
ram:0000a340  mov r10,r9
ram:0000a342  di
ram:0000a346  mov 0xc18f0,r11
ram:0000a34c  addi 0x8,r11,r12
ram:0000a350  mov r29,r17
ram:0000a352  shl 0x1,r17
ram:0000a354  mov r17,r10
ram:0000a356  movea 0x4,r12,r15
ram:0000a35a  mov r10,r16
ram:0000a35c  add r15,r16
ram:0000a35e  ld.hu 0x0[r16],r14
ram:0000a362  mov r14,r13
ram:0000a364  mov 0xc18f0,r11
ram:0000a36a  addi 0x8,r11,r12
ram:0000a36e  ld.w 0x0[r12],r10
ram:0000a372  ld.hu 0x0[r10],r17
ram:0000a376  or r13,r17
ram:0000a378  st.h r17,0x0[r10]
ram:0000a37c  andi 0x20,r9,r16
ram:0000a380  cmp r0,r16
ram:0000a382  bne 0x0000a388
ram:0000a384  ei
ram:0000a388  LAB_ram_0000a388: mov r29,r14
ram:0000a38a  shl 0x1,r14
ram:0000a38c  mov r14,r15
ram:0000a38e  mov r15,r12
ram:0000a390  shl 0x1,r12
ram:0000a392  mov r12,r13
ram:0000a394  mov 0x100306e,r10
ram:0000a39a  mov r13,r11
ram:0000a39c  add r10,r11
ram:0000a39e  st.h r28,0x0[r11]
ram:0000a3a2  mov 0x100306e,r16
ram:0000a3a8  addi 0x2,r16,r17
ram:0000a3ac  mov r29,r14
ram:0000a3ae  shl 0x1,r14
ram:0000a3b0  mov r14,r15
ram:0000a3b2  mov r15,r12
ram:0000a3b4  shl 0x1,r12
ram:0000a3b6  mov r12,r13
ram:0000a3b8  mov r13,r11
ram:0000a3ba  add r17,r11
ram:0000a3bc  st.h r27,0x0[r11]
ram:0000a3c0  LAB_ram_0000a3c0: mov r29,r17
ram:0000a3c2  shl 0x2,r17
ram:0000a3c4  mov r17,r10
ram:0000a3c6  mov 0x1003078,r15
ram:0000a3cc  mov r10,r16
ram:0000a3ce  add r15,r16
ram:0000a3d0  ld.w 0x0[r16],r14
ram:0000a3d4  add 0x1,r14
ram:0000a3d6  st.w r14,0x0[r16]
ram:0000a3da  ld.w 0xc[sp],lp
ram:0000a3de  ld.w 0x0[sp],r29
ram:0000a3e2  ld.w 0x4[sp],r28
ram:0000a3e6  ld.w 0x8[sp],r27
ram:0000a3ea  addi 0x10,sp,sp
ram:0000a3ee  jmp [lp]
*/
