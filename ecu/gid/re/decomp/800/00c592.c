// FUN_ram_0000c592 @ ram:0000c592  (366 bytes)

void FUN_ram_0000c592(uint param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  param_1 = param_1 & 0xffff;
  bVar1 = (&DAT_ram_000c1310)[param_1];
  uVar3 = (uint)bVar1;
  uVar2 = FUN_ram_0000a264();
  __disable_irq();
  if ((&DAT_ram_01045937)[param_1] != '\0') {
    *(int *)(&DAT_ram_01044e80 + uVar3 * 4) = *(int *)(&DAT_ram_01044e80 + uVar3 * 4) + -1;
    (&DAT_ram_01045937)[param_1] = 0;
    (*(code *)(&PTR_FUN_ram_00011094_ram_000c13d8)[(short)(ushort)bVar1 * 0x26])(param_1);
  }
  if ((&DAT_ram_01003054)[uVar3 * 2] == param_1) {
    (&DAT_ram_01003054)[uVar3 * 2] = 0xfffe;
    (*(code *)(&PTR_FUN_ram_00011094_ram_000c13d8)[(short)(ushort)bVar1 * 0x26])(param_1);
  }
  if ((&DAT_ram_01003058)[uVar3 * 2] == param_1) {
    (&DAT_ram_01003058)[uVar3 * 2] = 0xfffe;
    (*(code *)(&PTR_FUN_ram_00011094_ram_000c13d8)[(short)(ushort)bVar1 * 0x26])(param_1);
  }
  if ((uVar2 & 0x20) == 0) {
    __enable_irq();
  }
  return;
}


/* ---- disassembly ----
ram:0000c592  add -0x10,sp
ram:0000c594  st.w lp,0xc[sp]
ram:0000c598  st.w r27,0x8[sp]
ram:0000c59c  st.w r28,0x4[sp]
ram:0000c5a0  st.w r29,0x0[sp]
ram:0000c5a4  mov r6,r29
ram:0000c5a6  zxh r29
ram:0000c5a8  mov 0xc1310,r16
ram:0000c5ae  mov r29,r17
ram:0000c5b0  add r16,r17
ram:0000c5b2  ld.bu 0x0[r17],r28
ram:0000c5b6  jarl 0x0000a264,lp
ram:0000c5ba  mov r10,r27
ram:0000c5bc  di
ram:0000c5c0  mov 0x1045937,r14
ram:0000c5c6  mov r29,r15
ram:0000c5c8  add r14,r15
ram:0000c5ca  ld.bu 0x0[r15],r13
ram:0000c5ce  cmp r0,r13
ram:0000c5d0  be 0x0000c61a
ram:0000c5d2  mov r28,r11
ram:0000c5d4  shl 0x2,r11
ram:0000c5d6  mov r11,r12
ram:0000c5d8  mov 0x1044e80,r17
ram:0000c5de  mov r12,r10
ram:0000c5e0  add r17,r10
ram:0000c5e2  ld.w 0x0[r10],r16
ram:0000c5e6  add -0x1,r16
ram:0000c5e8  st.w r16,0x0[r10]
ram:0000c5ec  mov 0x1045937,r14
ram:0000c5f2  mov r29,r15
ram:0000c5f4  add r14,r15
ram:0000c5f6  st.b r0,0x0[r15]
ram:0000c5fa  mov r28,r10
ram:0000c5fc  sxh r10
ram:0000c5fe  mulhi 0x98,r10,r10
ram:0000c602  mov 0xc1348,r11
ram:0000c608  add r11,r10
ram:0000c60a  mov r29,r13
ram:0000c60c  mov r13,r6
ram:0000c60e  ld.w 0x90[r10],r12
ram:0000c612  mov 0xc61a,lp
ram:0000c618  jmp [r12]
ram:0000c61a  LAB_ram_0000c61a: mov r28,r10
ram:0000c61c  shl 0x1,r10
ram:0000c61e  mov r10,r11
ram:0000c620  mov r11,r16
ram:0000c622  shl 0x2,r16
ram:0000c624  mov r16,r17
ram:0000c626  mov 0x1003054,r14
ram:0000c62c  mov r17,r15
ram:0000c62e  add r14,r15
ram:0000c630  mov r29,r13
ram:0000c632  ld.w 0x0[r15],r12
ram:0000c636  cmp r13,r12
ram:0000c638  bne 0x0000c678
ram:0000c63a  mov r28,r10
ram:0000c63c  shl 0x1,r10
ram:0000c63e  mov r10,r11
ram:0000c640  mov r11,r16
ram:0000c642  shl 0x2,r16
ram:0000c644  mov r16,r17
ram:0000c646  mov 0x1003054,r14
ram:0000c64c  mov r17,r15
ram:0000c64e  add r14,r15
ram:0000c650  ori 0xfffe,r0,r13
ram:0000c654  st.w r13,0x0[r15]
ram:0000c658  mov r28,r10
ram:0000c65a  sxh r10
ram:0000c65c  mulhi 0x98,r10,r10
ram:0000c660  mov 0xc1348,r11
ram:0000c666  add r11,r10
ram:0000c668  mov r29,r12
ram:0000c66a  mov r12,r6
ram:0000c66c  ld.w 0x90[r10],r11
ram:0000c670  mov 0xc678,lp
ram:0000c676  jmp [r11]
ram:0000c678  LAB_ram_0000c678: mov 0x1003054,r17
ram:0000c67e  addi 0x4,r17,r10
ram:0000c682  mov r28,r15
ram:0000c684  shl 0x1,r15
ram:0000c686  mov r15,r16
ram:0000c688  mov r16,r13
ram:0000c68a  shl 0x2,r13
ram:0000c68c  mov r13,r14
ram:0000c68e  mov r14,r12
ram:0000c690  add r10,r12
ram:0000c692  mov r29,r11
ram:0000c694  ld.w 0x0[r12],r10
ram:0000c698  cmp r11,r10
ram:0000c69a  bne 0x0000c6de
ram:0000c69c  mov 0x1003054,r16
ram:0000c6a2  addi 0x4,r16,r17
ram:0000c6a6  mov r28,r14
ram:0000c6a8  shl 0x1,r14
ram:0000c6aa  mov r14,r15
ram:0000c6ac  mov r15,r12
ram:0000c6ae  shl 0x2,r12
ram:0000c6b0  mov r12,r13
ram:0000c6b2  mov r13,r11
ram:0000c6b4  add r17,r11
ram:0000c6b6  ori 0xfffe,r0,r10
ram:0000c6ba  st.w r10,0x0[r11]
ram:0000c6be  mov r28,r10
ram:0000c6c0  sxh r10
ram:0000c6c2  mulhi 0x98,r10,r10
ram:0000c6c6  mov 0xc1348,r11
ram:0000c6cc  add r11,r10
ram:0000c6ce  mov r29,r17
ram:0000c6d0  mov r17,r6
ram:0000c6d2  ld.w 0x90[r10],r16
ram:0000c6d6  mov 0xc6de,lp
ram:0000c6dc  jmp [r16]
ram:0000c6de  LAB_ram_0000c6de: andi 0x20,r27,r15
ram:0000c6e2  cmp r0,r15
ram:0000c6e4  bne 0x0000c6ea
ram:0000c6e6  ei
ram:0000c6ea  LAB_ram_0000c6ea: ld.w 0xc[sp],lp
ram:0000c6ee  ld.w 0x0[sp],r29
ram:0000c6f2  ld.w 0x4[sp],r28
ram:0000c6f6  ld.w 0x8[sp],r27
ram:0000c6fa  addi 0x10,sp,sp
ram:0000c6fe  jmp [lp]
*/
