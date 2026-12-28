// can_tx_done @ ram:0000b57c  (582 bytes)

/* (channel) Sets the confirmation flag, calls the confirmation function, sends the next queued
   frame */

void can_tx_done(uint param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  *(undefined1 *)((param_1 & 0xff) * 2 + DAT_ram_000bbf58 + 2) = 1;
  __enable_irq();
  uVar3 = (uint)(byte)(&DAT_ram_000bc890)[(short)param_1 * 0x98];
  bVar1 = (&DAT_ram_000bc893)[(short)param_1 * 0x98];
  uVar5 = uVar3;
  do {
    if ((int)(uint)bVar1 <= (int)uVar5) {
      if ((*(byte *)((param_1 & 0xff) * 2 + DAT_ram_000bbf58 + 2) & 1) != 0) {
        *(&PTR_DAT_ram_fffff150_ram_000bbf64)[param_1 * 3] =
             *(&PTR_DAT_ram_fffff150_ram_000bbf64)[param_1 * 3] | 0x80;
      }
      __disable_irq();
      return;
    }
    if (((*(byte *)(uVar5 * 0x20 + DAT_ram_000bbf4c + 0x15) & 2) == 0) &&
       ((&DAT_ram_01083852)[(uVar5 - uVar3) + param_1 * 2] != '\0')) {
      (&DAT_ram_01083852)[(uVar5 - uVar3) + param_1 * 2] = 0;
      uVar4 = (&DAT_ram_01083840)[(uVar5 - uVar3) + param_1 * 2];
      if (uVar4 == 0xffff) {
        return;
      }
      if (uVar4 != 0xfffe) {
        uVar2 = cpu_get_psw();
        __disable_irq();
        (&DAT_ram_010d497c)[(byte)(&DAT_ram_000bc220)[uVar4]] =
             (&DAT_ram_010d497c)[(byte)(&DAT_ram_000bc220)[uVar4]] | (&DAT_ram_000bc248)[uVar4];
        if ((uVar2 & 0x20) == 0) {
          __enable_irq();
        }
        if ((&PTR_tp89_sent_ram_000bc0f8)[uVar4] != (undefined *)0x0) {
          (*(code *)(&PTR_tp89_sent_ram_000bc0f8)[uVar4])(uVar4 & 0xffff);
        }
      }
      if (*(int *)(&DAT_ram_010d4974 + param_1 * 4) == 0) {
        (&DAT_ram_01083840)[(uVar5 - uVar3) + param_1 * 2] = 0xffff;
      }
      else {
        can_send_queued(param_1,uVar5);
      }
    }
    uVar5 = uVar5 + 1;
  } while( true );
}


/* ---- disassembly ----
ram:0000b57c  addi -0x18,sp,sp
ram:0000b580  st.w lp,0x14[sp]
ram:0000b584  st.w r25,0x10[sp]
ram:0000b588  st.w r26,0xc[sp]
ram:0000b58c  st.w r27,0x8[sp]
ram:0000b590  st.w r28,0x4[sp]
ram:0000b594  st.w r29,0x0[sp]
ram:0000b598  mov r6,r29
ram:0000b59a  movhi 0xc,r0,r17
ram:0000b59e  ld.w -0x40a8[r17],r17
ram:0000b5a2  mov r29,r16
ram:0000b5a4  zxb r16
ram:0000b5a6  mov r16,r14
ram:0000b5a8  shl 0x1,r14
ram:0000b5aa  mov r14,r15
ram:0000b5ac  movea 0x2,r17,r12
ram:0000b5b0  mov r15,r13
ram:0000b5b2  add r12,r13
ram:0000b5b4  mov 0x1,r11
ram:0000b5b6  st.b r11,0x0[r13]
ram:0000b5ba  ei
ram:0000b5be  mov r29,r10
ram:0000b5c0  sxh r10
ram:0000b5c2  mulhi 0x98,r10,r17
ram:0000b5c6  mov 0xbc890,r15
ram:0000b5cc  mov r17,r16
ram:0000b5ce  add r15,r16
ram:0000b5d0  ld.bu 0x0[r16],r26
ram:0000b5d4  mov r29,r14
ram:0000b5d6  sxh r14
ram:0000b5d8  mulhi 0x98,r14,r13
ram:0000b5dc  mov 0xbc890,r11
ram:0000b5e2  mov r13,r12
ram:0000b5e4  add r11,r12
ram:0000b5e6  ld.bu 0x3[r12],r25
ram:0000b5ea  mov r26,r28
ram:0000b5ec  jr 0x0000b756
ram:0000b5f0  LAB_ram_0000b5f0: mov r28,r17
ram:0000b5f2  shl 0x5,r17
ram:0000b5f4  mov r17,r10
ram:0000b5f6  movhi 0xc,r0,r15
ram:0000b5fa  ld.w -0x40b4[r15],r15
ram:0000b5fe  mov r10,r16
ram:0000b600  add r15,r16
ram:0000b602  ld.bu 0x15[r16],r13
ram:0000b606  andi 0x2,r13,r14
ram:0000b60a  cmp r0,r14
ram:0000b60c  be 0x0000b612
ram:0000b60e  jr 0x0000b754
ram:0000b612  LAB_ram_0000b612: mov r29,r11
ram:0000b614  shl 0x1,r11
ram:0000b616  mov r11,r12
ram:0000b618  mov r26,r10
ram:0000b61a  mov r28,r17
ram:0000b61c  sub r10,r17
ram:0000b61e  mov r17,r16
ram:0000b620  add r12,r16
ram:0000b622  mov 0x1083852,r14
ram:0000b628  mov r16,r15
ram:0000b62a  add r14,r15
ram:0000b62c  ld.bu 0x0[r15],r13
ram:0000b630  cmp r0,r13
ram:0000b632  bne 0x0000b638
ram:0000b634  jr 0x0000b754
ram:0000b638  LAB_ram_0000b638: mov r29,r11
ram:0000b63a  shl 0x1,r11
ram:0000b63c  mov r11,r12
ram:0000b63e  mov r26,r10
ram:0000b640  mov r28,r17
ram:0000b642  sub r10,r17
ram:0000b644  mov r17,r16
ram:0000b646  add r12,r16
ram:0000b648  mov 0x1083852,r14
ram:0000b64e  mov r16,r15
ram:0000b650  add r14,r15
ram:0000b652  st.b r0,0x0[r15]
ram:0000b656  mov r29,r12
ram:0000b658  shl 0x1,r12
ram:0000b65a  mov r12,r13
ram:0000b65c  mov r26,r11
ram:0000b65e  mov r28,r10
ram:0000b660  sub r11,r10
ram:0000b662  mov r10,r17
ram:0000b664  add r13,r17
ram:0000b666  mov r17,r15
ram:0000b668  shl 0x2,r15
ram:0000b66a  mov r15,r16
ram:0000b66c  mov 0x1083840,r13
ram:0000b672  mov r16,r14
ram:0000b674  add r13,r14
ram:0000b676  ld.w 0x0[r14],r27
ram:0000b67a  xori 0xffff,r27,r0
ram:0000b67e  bne 0x0000b684
ram:0000b680  jr 0x0000b7a4
ram:0000b684  LAB_ram_0000b684: xori 0xfffe,r27,r0
ram:0000b688  be 0x0000b70a
ram:0000b68a  jarl 0x0000a30c,lp
ram:0000b68e  mov r10,r9
ram:0000b690  di
ram:0000b694  mov 0xbc248,r11
ram:0000b69a  mov r27,r12
ram:0000b69c  add r11,r12
ram:0000b69e  ld.bu 0x0[r12],r10
ram:0000b6a2  mov r10,r17
ram:0000b6a4  mov 0xbc220,r15
ram:0000b6aa  mov r27,r16
ram:0000b6ac  add r15,r16
ram:0000b6ae  ld.bu 0x0[r16],r13
ram:0000b6b2  mov 0x10d497c,r12
ram:0000b6b8  mov r13,r14
ram:0000b6ba  add r12,r14
ram:0000b6bc  ld.bu 0x0[r14],r11
ram:0000b6c0  or r17,r11
ram:0000b6c2  st.b r11,0x0[r14]
ram:0000b6c6  andi 0x20,r9,r10
ram:0000b6ca  cmp r0,r10
ram:0000b6cc  bne 0x0000b6d2
ram:0000b6ce  ei
ram:0000b6d2  LAB_ram_0000b6d2: mov r27,r16
ram:0000b6d4  shl 0x2,r16
ram:0000b6d6  mov r16,r17
ram:0000b6d8  mov 0xbc0f8,r14
ram:0000b6de  mov r17,r15
ram:0000b6e0  add r14,r15
ram:0000b6e2  ld.w 0x0[r15],r13
ram:0000b6e6  cmp r0,r13
ram:0000b6e8  be 0x0000b70a
ram:0000b6ea  mov r27,r10
ram:0000b6ec  shl 0x2,r10
ram:0000b6ee  mov 0xbc0f8,r11
ram:0000b6f4  add r11,r10
ram:0000b6f6  mov r27,r12
ram:0000b6f8  zxh r12
ram:0000b6fa  mov r12,r11
ram:0000b6fc  mov r11,r6
ram:0000b6fe  ld.w 0x0[r10],r10
ram:0000b702  mov 0xb70a,lp
ram:0000b708  jmp [r10]
ram:0000b70a  LAB_ram_0000b70a: mov r29,r16
ram:0000b70c  shl 0x2,r16
ram:0000b70e  mov r16,r17
ram:0000b710  mov 0x10d4974,r14
ram:0000b716  mov r17,r15
ram:0000b718  add r14,r15
ram:0000b71a  ld.w 0x0[r15],r13
ram:0000b71e  cmp r0,r13
ram:0000b720  be 0x0000b72c
ram:0000b722  mov r29,r6
ram:0000b724  mov r28,r7
ram:0000b726  jarl 0x0000b7c2,lp
ram:0000b72a  br 0x0000b754
ram:0000b72c  LAB_ram_0000b72c: mov r29,r11
ram:0000b72e  shl 0x1,r11
ram:0000b730  mov r11,r12
ram:0000b732  mov r26,r10
ram:0000b734  mov r28,r17
ram:0000b736  sub r10,r17
ram:0000b738  mov r17,r16
ram:0000b73a  add r12,r16
ram:0000b73c  mov r16,r14
ram:0000b73e  shl 0x2,r14
ram:0000b740  mov r14,r15
ram:0000b742  mov 0x1083840,r12
ram:0000b748  mov r15,r13
ram:0000b74a  add r12,r13
ram:0000b74c  ori 0xffff,r0,r11
ram:0000b750  st.w r11,0x0[r13]
ram:0000b754  LAB_ram_0000b754: add 0x1,r28
ram:0000b756  LAB_ram_0000b756: mov r25,r10
ram:0000b758  cmp r10,r28
ram:0000b75a  bge 0x0000b760
ram:0000b75c  jr 0x0000b5f0
ram:0000b760  LAB_ram_0000b760: movhi 0xc,r0,r17
ram:0000b764  ld.w -0x40a8[r17],r17
ram:0000b768  mov r29,r16
ram:0000b76a  zxb r16
ram:0000b76c  mov r16,r14
ram:0000b76e  shl 0x1,r14
ram:0000b770  mov r14,r15
ram:0000b772  movea 0x2,r17,r12
ram:0000b776  mov r15,r13
ram:0000b778  add r12,r13
ram:0000b77a  ld.bu 0x0[r13],r10
ram:0000b77e  andi 0x1,r10,r11
ram:0000b782  cmp r0,r11
ram:0000b784  be 0x0000b7a0
ram:0000b786  mov r29,r16
ram:0000b788  mul 0xc,r16,r0
ram:0000b78c  mov r16,r17
ram:0000b78e  mov 0xbbf60,r14
ram:0000b794  mov r17,r15
ram:0000b796  add r14,r15
ram:0000b798  ld.w 0x4[r15],r13
ram:0000b79c  set1 0x7,0x0[r13]
ram:0000b7a0  LAB_ram_0000b7a0: di
ram:0000b7a4  LAB_ram_0000b7a4: ld.w 0x14[sp],lp
ram:0000b7a8  ld.w 0x0[sp],r29
ram:0000b7ac  ld.w 0x4[sp],r28
ram:0000b7b0  ld.w 0x8[sp],r27
ram:0000b7b4  ld.w 0xc[sp],r26
ram:0000b7b8  ld.w 0x10[sp],r25
ram:0000b7bc  addi 0x18,sp,sp
ram:0000b7c0  jmp [lp]
*/
