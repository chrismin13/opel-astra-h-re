// can_send_queued @ ram:0000b7c2  (376 bytes)

/* Sends the waiting frame with the highest table index (= lowest identifier) */

void can_send_queued(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  
  sVar4 = (short)param_1;
  uVar5 = (uint)*(ushort *)(&DAT_ram_000bc8b8 + sVar4 * 0x98);
  do {
    uVar1 = uVar5;
    uVar5 = uVar1 - 1;
    if ((int)uVar5 < (int)(uint)*(ushort *)(&PTR_DAT_ram_001d0000_ram_000bc8b0 + sVar4 * 0x26)) {
      (&DAT_ram_01083840)[(param_2 - (uint)(byte)(&DAT_ram_000bc890)[sVar4 * 0x98]) + param_1 * 2] =
           0xffff;
      return;
    }
  } while ((&DAT_ram_010d5472)[uVar1] == '\0');
  uVar2 = cpu_get_psw();
  __disable_irq();
  if (0 < *(int *)(&DAT_ram_010d4974 + param_1 * 4)) {
    *(int *)(&DAT_ram_010d4974 + param_1 * 4) = *(int *)(&DAT_ram_010d4974 + param_1 * 4) + -1;
  }
  (&DAT_ram_010d5472)[uVar1] = 0;
  (&DAT_ram_01083840)[(param_2 - (uint)(byte)(&DAT_ram_000bc890)[sVar4 * 0x98]) + param_1 * 2] =
       uVar5;
  if ((uVar2 & 0x20) == 0) {
    __enable_irq();
  }
  iVar3 = can_copy_and_start(param_1,param_2,uVar5);
  if (iVar3 == 3) {
    (*(code *)(&PTR_il_tx_cancelled_ram_000bc920)[sVar4 * 0x26])(uVar5 & 0xffff);
  }
  return;
}


/* ---- disassembly ----
ram:0000b7c2  add -0x10,sp
ram:0000b7c4  st.w lp,0xc[sp]
ram:0000b7c8  st.w r27,0x8[sp]
ram:0000b7cc  st.w r28,0x4[sp]
ram:0000b7d0  st.w r29,0x0[sp]
ram:0000b7d4  mov r6,r29
ram:0000b7d6  mov r7,r27
ram:0000b7d8  mov r29,r17
ram:0000b7da  sxh r17
ram:0000b7dc  mulhi 0x98,r17,r16
ram:0000b7e0  mov 0xbc890,r14
ram:0000b7e6  mov r16,r15
ram:0000b7e8  add r14,r15
ram:0000b7ea  ld.hu 0x28[r15],r13
ram:0000b7ee  addi -0x1,r13,r28
ram:0000b7f2  br 0x0000b8ce
ram:0000b7f4  LAB_ram_0000b7f4: mov 0x10d5473,r11
ram:0000b7fa  mov r28,r12
ram:0000b7fc  add r11,r12
ram:0000b7fe  ld.bu 0x0[r12],r10
ram:0000b802  cmp r0,r10
ram:0000b804  be 0x0000b8cc
ram:0000b806  jarl 0x0000a30c,lp
ram:0000b80a  mov r10,r9
ram:0000b80c  di
ram:0000b810  mov r29,r16
ram:0000b812  shl 0x2,r16
ram:0000b814  mov r16,r17
ram:0000b816  mov 0x10d4974,r14
ram:0000b81c  mov r17,r15
ram:0000b81e  add r14,r15
ram:0000b820  ld.w 0x0[r15],r13
ram:0000b824  cmp r0,r13
ram:0000b826  ble 0x0000b842
ram:0000b828  mov r29,r11
ram:0000b82a  shl 0x2,r11
ram:0000b82c  mov r11,r12
ram:0000b82e  mov 0x10d4974,r17
ram:0000b834  mov r12,r10
ram:0000b836  add r17,r10
ram:0000b838  ld.w 0x0[r10],r16
ram:0000b83c  add -0x1,r16
ram:0000b83e  st.w r16,0x0[r10]
ram:0000b842  LAB_ram_0000b842: mov 0x10d5473,r14
ram:0000b848  mov r28,r15
ram:0000b84a  add r14,r15
ram:0000b84c  st.b r0,0x0[r15]
ram:0000b850  mov r29,r12
ram:0000b852  shl 0x1,r12
ram:0000b854  mov r12,r13
ram:0000b856  mov r29,r11
ram:0000b858  sxh r11
ram:0000b85a  mulhi 0x98,r11,r10
ram:0000b85e  mov 0xbc890,r16
ram:0000b864  mov r10,r17
ram:0000b866  add r16,r17
ram:0000b868  ld.bu 0x0[r17],r15
ram:0000b86c  mov r27,r14
ram:0000b86e  sub r15,r14
ram:0000b870  mov r14,r12
ram:0000b872  add r13,r12
ram:0000b874  mov r12,r10
ram:0000b876  shl 0x2,r10
ram:0000b878  mov r10,r11
ram:0000b87a  mov 0x1083840,r16
ram:0000b880  mov r11,r17
ram:0000b882  add r16,r17
ram:0000b884  st.w r28,0x0[r17]
ram:0000b888  andi 0x20,r9,r15
ram:0000b88c  cmp r0,r15
ram:0000b88e  bne 0x0000b894
ram:0000b890  ei
ram:0000b894  LAB_ram_0000b894: mov r29,r6
ram:0000b896  mov r27,r7
ram:0000b898  mov r28,r8
ram:0000b89a  jarl 0x0000b23a,lp
ram:0000b89e  mov r10,r14
ram:0000b8a0  cmp 0x3,r14
ram:0000b8a2  be 0x0000b8a6
ram:0000b8a4  br 0x0000b924
ram:0000b8a6  LAB_ram_0000b8a6: mov r29,r10
ram:0000b8a8  sxh r10
ram:0000b8aa  mulhi 0x98,r10,r10
ram:0000b8ae  mov 0xbc890,r11
ram:0000b8b4  add r11,r10
ram:0000b8b6  mov r28,r13
ram:0000b8b8  zxh r13
ram:0000b8ba  mov r13,r12
ram:0000b8bc  mov r12,r6
ram:0000b8be  ld.w 0x90[r10],r11
ram:0000b8c2  mov 0xb8ca,lp
ram:0000b8c8  jmp [r11]
ram:0000b8ca  br 0x0000b924
ram:0000b8cc  LAB_ram_0000b8cc: add -0x1,r28
ram:0000b8ce  LAB_ram_0000b8ce: mov r29,r10
ram:0000b8d0  sxh r10
ram:0000b8d2  mulhi 0x98,r10,r17
ram:0000b8d6  mov 0xbc890,r15
ram:0000b8dc  mov r17,r16
ram:0000b8de  add r15,r16
ram:0000b8e0  ld.hu 0x20[r16],r14
ram:0000b8e4  cmp r14,r28
ram:0000b8e6  bge 0x0000b7f4
ram:0000b8e8  mov r29,r12
ram:0000b8ea  shl 0x1,r12
ram:0000b8ec  mov r12,r13
ram:0000b8ee  mov r29,r11
ram:0000b8f0  sxh r11
ram:0000b8f2  mulhi 0x98,r11,r10
ram:0000b8f6  mov 0xbc890,r16
ram:0000b8fc  mov r10,r17
ram:0000b8fe  add r16,r17
ram:0000b900  ld.bu 0x0[r17],r15
ram:0000b904  mov r27,r14
ram:0000b906  sub r15,r14
ram:0000b908  mov r14,r12
ram:0000b90a  add r13,r12
ram:0000b90c  mov r12,r10
ram:0000b90e  shl 0x2,r10
ram:0000b910  mov r10,r11
ram:0000b912  mov 0x1083840,r16
ram:0000b918  mov r11,r17
ram:0000b91a  add r16,r17
ram:0000b91c  ori 0xffff,r0,r15
ram:0000b920  st.w r15,0x0[r17]
ram:0000b924  LAB_ram_0000b924: ld.w 0xc[sp],lp
ram:0000b928  ld.w 0x0[sp],r29
ram:0000b92c  ld.w 0x4[sp],r28
ram:0000b930  ld.w 0x8[sp],r27
ram:0000b934  addi 0x10,sp,sp
ram:0000b938  jmp [lp]
*/
