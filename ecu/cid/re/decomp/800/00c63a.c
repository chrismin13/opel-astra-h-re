// can_cancel @ ram:0000c63a  (366 bytes)

/* (tx index) Takes a frame out of the queue */

void can_cancel(uint param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  param_1 = param_1 & 0xffff;
  bVar1 = (&DAT_ram_000bb9a8)[param_1];
  uVar3 = (uint)bVar1;
  uVar2 = cpu_get_psw();
  __disable_irq();
  if ((&DAT_ram_010d4b4b)[param_1] != '\0') {
    *(int *)(&DAT_ram_010d404c + uVar3 * 4) = *(int *)(&DAT_ram_010d404c + uVar3 * 4) + -1;
    (&DAT_ram_010d4b4b)[param_1] = 0;
    (*(code *)(&PTR_il_tx_cancelled_ram_000bba70)[(short)(ushort)bVar1 * 0x26])(param_1);
  }
  if ((&DAT_ram_01083840)[uVar3 * 2] == param_1) {
    (&DAT_ram_01083840)[uVar3 * 2] = 0xfffe;
    (*(code *)(&PTR_il_tx_cancelled_ram_000bba70)[(short)(ushort)bVar1 * 0x26])(param_1);
  }
  if ((&DAT_ram_01083844)[uVar3 * 2] == param_1) {
    (&DAT_ram_01083844)[uVar3 * 2] = 0xfffe;
    (*(code *)(&PTR_il_tx_cancelled_ram_000bba70)[(short)(ushort)bVar1 * 0x26])(param_1);
  }
  if ((uVar2 & 0x20) == 0) {
    __enable_irq();
  }
  return;
}


/* ---- disassembly ----
ram:0000c63a  add -0x10,sp
ram:0000c63c  st.w lp,0xc[sp]
ram:0000c640  st.w r27,0x8[sp]
ram:0000c644  st.w r28,0x4[sp]
ram:0000c648  st.w r29,0x0[sp]
ram:0000c64c  mov r6,r29
ram:0000c64e  zxh r29
ram:0000c650  mov 0xbb9a8,r16
ram:0000c656  mov r29,r17
ram:0000c658  add r16,r17
ram:0000c65a  ld.bu 0x0[r17],r28
ram:0000c65e  jarl 0x0000a30c,lp
ram:0000c662  mov r10,r27
ram:0000c664  di
ram:0000c668  mov 0x10d4b4b,r14
ram:0000c66e  mov r29,r15
ram:0000c670  add r14,r15
ram:0000c672  ld.bu 0x0[r15],r13
ram:0000c676  cmp r0,r13
ram:0000c678  be 0x0000c6c2
ram:0000c67a  mov r28,r11
ram:0000c67c  shl 0x2,r11
ram:0000c67e  mov r11,r12
ram:0000c680  mov 0x10d404c,r17
ram:0000c686  mov r12,r10
ram:0000c688  add r17,r10
ram:0000c68a  ld.w 0x0[r10],r16
ram:0000c68e  add -0x1,r16
ram:0000c690  st.w r16,0x0[r10]
ram:0000c694  mov 0x10d4b4b,r14
ram:0000c69a  mov r29,r15
ram:0000c69c  add r14,r15
ram:0000c69e  st.b r0,0x0[r15]
ram:0000c6a2  mov r28,r10
ram:0000c6a4  sxh r10
ram:0000c6a6  mulhi 0x98,r10,r10
ram:0000c6aa  mov 0xbb9e0,r11
ram:0000c6b0  add r11,r10
ram:0000c6b2  mov r29,r13
ram:0000c6b4  mov r13,r6
ram:0000c6b6  ld.w 0x90[r10],r12
ram:0000c6ba  mov 0xc6c2,lp
ram:0000c6c0  jmp [r12]
ram:0000c6c2  LAB_ram_0000c6c2: mov r28,r10
ram:0000c6c4  shl 0x1,r10
ram:0000c6c6  mov r10,r11
ram:0000c6c8  mov r11,r16
ram:0000c6ca  shl 0x2,r16
ram:0000c6cc  mov r16,r17
ram:0000c6ce  mov 0x1083840,r14
ram:0000c6d4  mov r17,r15
ram:0000c6d6  add r14,r15
ram:0000c6d8  mov r29,r13
ram:0000c6da  ld.w 0x0[r15],r12
ram:0000c6de  cmp r13,r12
ram:0000c6e0  bne 0x0000c720
ram:0000c6e2  mov r28,r10
ram:0000c6e4  shl 0x1,r10
ram:0000c6e6  mov r10,r11
ram:0000c6e8  mov r11,r16
ram:0000c6ea  shl 0x2,r16
ram:0000c6ec  mov r16,r17
ram:0000c6ee  mov 0x1083840,r14
ram:0000c6f4  mov r17,r15
ram:0000c6f6  add r14,r15
ram:0000c6f8  ori 0xfffe,r0,r13
ram:0000c6fc  st.w r13,0x0[r15]
ram:0000c700  mov r28,r10
ram:0000c702  sxh r10
ram:0000c704  mulhi 0x98,r10,r10
ram:0000c708  mov 0xbb9e0,r11
ram:0000c70e  add r11,r10
ram:0000c710  mov r29,r12
ram:0000c712  mov r12,r6
ram:0000c714  ld.w 0x90[r10],r11
ram:0000c718  mov 0xc720,lp
ram:0000c71e  jmp [r11]
ram:0000c720  LAB_ram_0000c720: mov 0x1083840,r17
ram:0000c726  addi 0x4,r17,r10
ram:0000c72a  mov r28,r15
ram:0000c72c  shl 0x1,r15
ram:0000c72e  mov r15,r16
ram:0000c730  mov r16,r13
ram:0000c732  shl 0x2,r13
ram:0000c734  mov r13,r14
ram:0000c736  mov r14,r12
ram:0000c738  add r10,r12
ram:0000c73a  mov r29,r11
ram:0000c73c  ld.w 0x0[r12],r10
ram:0000c740  cmp r11,r10
ram:0000c742  bne 0x0000c786
ram:0000c744  mov 0x1083840,r16
ram:0000c74a  addi 0x4,r16,r17
ram:0000c74e  mov r28,r14
ram:0000c750  shl 0x1,r14
ram:0000c752  mov r14,r15
ram:0000c754  mov r15,r12
ram:0000c756  shl 0x2,r12
ram:0000c758  mov r12,r13
ram:0000c75a  mov r13,r11
ram:0000c75c  add r17,r11
ram:0000c75e  ori 0xfffe,r0,r10
ram:0000c762  st.w r10,0x0[r11]
ram:0000c766  mov r28,r10
ram:0000c768  sxh r10
ram:0000c76a  mulhi 0x98,r10,r10
ram:0000c76e  mov 0xbb9e0,r11
ram:0000c774  add r11,r10
ram:0000c776  mov r29,r17
ram:0000c778  mov r17,r6
ram:0000c77a  ld.w 0x90[r10],r16
ram:0000c77e  mov 0xc786,lp
ram:0000c784  jmp [r16]
ram:0000c786  LAB_ram_0000c786: andi 0x20,r27,r15
ram:0000c78a  cmp r0,r15
ram:0000c78c  bne 0x0000c792
ram:0000c78e  ei
ram:0000c792  LAB_ram_0000c792: ld.w 0xc[sp],lp
ram:0000c796  ld.w 0x0[sp],r29
ram:0000c79a  ld.w 0x4[sp],r28
ram:0000c79e  ld.w 0x8[sp],r27
ram:0000c7a2  addi 0x10,sp,sp
ram:0000c7a6  jmp [lp]
*/
