// vn_task @ ram:0000e76c  (3258 bytes)

/* (channel) Every 10 ms: LS-CAN virtual network management (bus sleep, wake-up, 0x626 every 3 s,
   bus-off). Not ISO-TP, as gid_symbols.tsv says */

void vn_task(int param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  
  if (((&DAT_ram_01083869)[param_1 * 4] & 0x20) != 0) {
    return;
  }
  if (((&DAT_ram_01083868)[param_1 * 4] & 0x10) != 0) {
    vn_set_state(param_1,2);
  }
  if ((&DAT_ram_0108386b)[param_1 * 4] != '\0') {
    can_global_irq_disable();
    if (((&DAT_ram_0108386b)[param_1 * 4] & 1) != 0) {
      (&DAT_ram_0108386b)[param_1 * 4] = (&DAT_ram_0108386b)[param_1 * 4] & 0xfe;
      (&DAT_ram_0108388c)[param_1] = 0;
    }
    if (((&DAT_ram_0108386b)[param_1 * 4] & 2) != 0) {
      (&DAT_ram_0108386b)[param_1 * 4] = (&DAT_ram_0108386b)[param_1 * 4] & 0xfd;
      *(undefined2 *)(&DAT_ram_01083884 + param_1 * 2) =
           *(undefined2 *)(&DAT_ram_000bc9d8 + param_1 * 2);
    }
    can_global_irq_restore();
  }
  if (((&DAT_ram_0108386a)[param_1 * 4] & 0x10) != 0) {
    can_global_irq_disable();
    (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] & 0xef;
    *(undefined2 *)(&DAT_ram_01083884 + param_1 * 2) =
         *(undefined2 *)(&DAT_ram_000bc9d8 + param_1 * 2);
    if ((((&DAT_ram_01083868)[param_1 * 4] & 0x20) != 0) &&
       (*(int *)(&DAT_ram_01083870 + param_1 * 4) != 7)) {
      (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] & 0xdf;
      can_online(param_1);
    }
    can_global_irq_restore();
    if ((((&DAT_ram_01083868)[param_1 * 4] & 0x80) == 0) &&
       (((&DAT_ram_01083868)[param_1 * 4] & 0x40) == 0)) {
      (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 2;
      (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 1;
      (&DAT_ram_01083888)[param_1] = (&DAT_ram_000bd044)[param_1] + '\x01';
      if ((&DAT_ram_0108388e)[param_1] == '\0') {
        (&DAT_ram_0108388e)[param_1] = (&DAT_ram_000bd038)[param_1 * 2] + '\x01';
      }
    }
  }
  if (((&DAT_ram_0108386a)[param_1 * 4] & 0x20) != 0) {
    vn_send_wakeup(param_1);
  }
  if (((&DAT_ram_0108386a)[param_1 * 4] & 1) != 0) {
    vn_check_wakeup(param_1,1);
  }
  if (((&DAT_ram_0108386a)[param_1 * 4] & 2) != 0) {
    if ((&DAT_ram_01083888)[param_1] != '\0') {
      (&DAT_ram_01083888)[param_1] = (&DAT_ram_01083888)[param_1] + -1;
    }
    if ((&DAT_ram_01083888)[param_1] == '\0') {
      vn_check_wakeup(param_1,2);
    }
  }
  vn_process(param_1);
  can_global_irq_disable();
  if (*(short *)(&DAT_ram_01083878 + param_1 * 2) != 0) {
    *(short *)(&DAT_ram_01083878 + param_1 * 2) = *(short *)(&DAT_ram_01083878 + param_1 * 2) + -1;
  }
  if (*(short *)(&DAT_ram_01083884 + param_1 * 2) != 0) {
    *(short *)(&DAT_ram_01083884 + param_1 * 2) = *(short *)(&DAT_ram_01083884 + param_1 * 2) + -1;
  }
  if (*(short *)(&DAT_ram_0108387c + param_1 * 2) != 0) {
    *(short *)(&DAT_ram_0108387c + param_1 * 2) = *(short *)(&DAT_ram_0108387c + param_1 * 2) + -1;
  }
  can_global_irq_restore();
  uVar1 = *(uint *)(&DAT_ram_01083870 + param_1 * 4);
  if (uVar1 < 4) {
    if ((uVar1 < 2) || (uVar1 != 2)) goto LAB_ram_0000f282;
    if ((((&DAT_ram_01083868)[param_1 * 4] & 2) == 0) &&
       (((&DAT_ram_01083869)[param_1 * 4] & 4) == 0)) {
      can_global_irq_disable();
      if (*(short *)(&DAT_ram_01083884 + param_1 * 2) ==
          (short)(*(short *)(&DAT_ram_000bd038 + param_1 * 2) + 2)) {
        iVar2 = vn_sleep_confirm(param_1);
        if (iVar2 == 1) {
          (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] | 0x20;
          can_offline(param_1);
          can_init(param_1,(&DAT_ram_000bc9c0)[param_1]);
        }
        else {
          *(undefined2 *)(&DAT_ram_01083884 + param_1 * 2) =
               *(undefined2 *)(&DAT_ram_000bc9e0 + param_1 * 2);
        }
      }
      if (*(short *)(&DAT_ram_01083884 + param_1 * 2) == 0) {
        vn_set_state(param_1,1);
      }
      can_global_irq_restore();
      if ((&DAT_ram_0108388e)[param_1] != '\0') {
        (&DAT_ram_0108388e)[param_1] = (&DAT_ram_0108388e)[param_1] + -1;
      }
      goto LAB_ram_0000f282;
    }
    vn_set_state(param_1,4);
  }
  else if (4 < uVar1) {
    if (uVar1 == 5) {
      if (((&DAT_ram_01083869)[param_1 * 4] & 0x10) == 0) {
        ls_transceiver_normal(param_1);
        can_init(param_1,(&DAT_ram_000bc9c0)[param_1]);
        *(undefined4 *)(&DAT_ram_01083870 + param_1 * 4) = 6;
        (&DAT_ram_0108388c)[param_1] =
             *(undefined1 *)((int)&PTR_DAT_ram_00320032_ram_000bc9c8 + param_1 * 2);
      }
    }
    else if (uVar1 < 7) {
      if ((&DAT_ram_0108388c)[param_1] != '\0') {
        (&DAT_ram_0108388c)[param_1] = (&DAT_ram_0108388c)[param_1] + -1;
      }
      if ((&DAT_ram_0108388c)[param_1] == '\0') {
        (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] & 0xbf;
        (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 4;
        vn_process(param_1);
        if ((((&DAT_ram_01083868)[param_1 * 4] & 2) == 0) &&
           (((&DAT_ram_01083869)[param_1 * 4] & 4) == 0)) {
          vn_set_state(param_1,2);
        }
        else {
          vn_set_state(param_1,4);
        }
      }
    }
    else if (uVar1 == 7) {
      vn_timers(param_1);
      if ((((&DAT_ram_01083868)[param_1 * 4] & 2) == 0) &&
         (((&DAT_ram_01083869)[param_1 * 4] & 4) == 0)) {
        if ((((&DAT_ram_01083868)[param_1 * 4] & 4) != 0) &&
           ((&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] & 0xfb,
           *(ushort *)(&DAT_ram_01083884 + param_1 * 2) <
           *(ushort *)(&DAT_ram_000bc9dc + param_1 * 2))) {
          *(undefined2 *)(&DAT_ram_01083884 + param_1 * 2) =
               *(undefined2 *)(&DAT_ram_000bc9dc + param_1 * 2);
        }
        if (*(short *)(&DAT_ram_01083884 + param_1 * 2) == 0) {
          *(undefined2 *)(&DAT_ram_0108387c + param_1 * 2) = 0;
        }
      }
      if (*(short *)(&DAT_ram_0108387c + param_1 * 2) == 0) {
        if (((&DAT_ram_01083869)[param_1 * 4] & 0x10) == 0) {
          can_init(param_1,(&DAT_ram_000bc9c0)[param_1]);
          if (((&DAT_ram_01083868)[param_1 * 4] & 0x40) != 0) {
            *(undefined4 *)(&DAT_ram_01083870 + param_1 * 4) = 6;
            (&DAT_ram_0108388c)[param_1] =
                 *(undefined1 *)((int)&PTR_DAT_ram_00320032_ram_000bc9c8 + param_1 * 2);
            goto LAB_ram_0000f282;
          }
          can_global_irq_disable();
          (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 4;
          can_global_irq_restore();
          vn_process(param_1);
          if ((((&DAT_ram_01083868)[param_1 * 4] & 2) == 0) &&
             (((&DAT_ram_01083869)[param_1 * 4] & 4) == 0)) {
            vn_set_state(param_1,2);
            *(undefined2 *)(&DAT_ram_01083884 + param_1 * 2) =
                 *(undefined2 *)(&DAT_ram_000bc9d8 + param_1 * 2);
          }
          else {
            vn_set_state(param_1,4);
          }
        }
        else {
          can_init(param_1,*(undefined1 *)((int)&PTR_DAT_ram_00320101_ram_000bc9c2 + param_1));
          (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] | 0x40;
          *(undefined4 *)(&DAT_ram_01083870 + param_1 * 4) = 5;
        }
        (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] & 0xdf;
        can_online(param_1);
        *(undefined2 *)(&DAT_ram_0108387c + param_1 * 2) =
             *(undefined2 *)(&DAT_ram_000bd040 + param_1 * 2);
        can_log_busoff_end(param_1);
      }
    }
    goto LAB_ram_0000f282;
  }
  vn_timers(param_1);
  if ((&DAT_ram_0108388c)[param_1] == '\0') {
    if (*(short *)(&DAT_ram_01083880 + param_1 * 2) != 0) {
      *(short *)(&DAT_ram_01083880 + param_1 * 2) = *(short *)(&DAT_ram_01083880 + param_1 * 2) + -1
      ;
    }
    if ((&DAT_ram_0108388e)[param_1] != '\0') {
      (&DAT_ram_0108388e)[param_1] = (&DAT_ram_0108388e)[param_1] + -1;
    }
    if (((((&DAT_ram_0108386a)[param_1 * 4] & 0x40) == 0) &&
        (((&DAT_ram_0108386a)[param_1 * 4] & 8) != 0)) && ((&DAT_ram_0108388e)[param_1] == '\0')) {
      if (*(short *)(&DAT_ram_01083878 + param_1 * 2) == 0) {
        (&DAT_ram_0108388e)[param_1] = (&DAT_ram_000bd038)[param_1 * 2];
        vn_send_wakeup(param_1);
      }
      else {
        (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] | 1;
        (&DAT_ram_0108388c)[param_1] =
             *(undefined1 *)((int)&PTR_DAT_ram_00320032_ram_000bc9ec + param_1 * 2);
      }
    }
    else if ((((&DAT_ram_01083869)[param_1 * 4] & 4) != 0) &&
            (*(short *)(&DAT_ram_01083880 + param_1 * 2) == 0)) {
      (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] | 1;
      (&DAT_ram_0108388c)[param_1] =
           *(undefined1 *)((int)&PTR_DAT_ram_00320032_ram_000bc9ec + param_1 * 2);
      *(undefined2 *)(&DAT_ram_01083880 + param_1 * 2) =
           *(undefined2 *)((int)&PTR_DAT_ram_012c012c_ram_000bd03c + param_1 * 2);
    }
  }
  else {
    cVar3 = (&DAT_ram_0108388c)[param_1] + -1;
    (&DAT_ram_0108388c)[param_1] = cVar3;
    if (cVar3 == '\0') {
      can_global_irq_disable();
      vn_retry_after_error(param_1);
      can_global_irq_restore();
    }
  }
  if (((((&DAT_ram_01083868)[param_1 * 4] & 2) == 0) &&
      (((&DAT_ram_01083869)[param_1 * 4] & 4) == 0)) &&
     (vn_set_state(param_1,2),
     *(ushort *)(&DAT_ram_01083884 + param_1 * 2) < *(ushort *)(&DAT_ram_000bc9dc + param_1 * 2))) {
    *(undefined2 *)(&DAT_ram_01083884 + param_1 * 2) =
         *(undefined2 *)(&DAT_ram_000bc9dc + param_1 * 2);
  }
LAB_ram_0000f282:
  if (((&DAT_ram_0108386a)[param_1 * 4] & 0x40) == 0) {
    if (((&DAT_ram_01083869)[param_1 * 4] & 1) != 0) {
      (&DAT_ram_0108386b)[param_1 * 4] = (&DAT_ram_0108386b)[param_1 * 4] & 0xfe;
      (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] & 0xfe;
      iVar2 = can_transmit((&DAT_ram_000bc9f6)[param_1]);
      if (iVar2 != 1) {
        (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] | 1;
      }
    }
  }
  else if ((int)(uint)*(ushort *)(&DAT_ram_01083878 + param_1 * 2) <
           (int)((uint)*(ushort *)(&DAT_ram_000bc9e4 + param_1 * 2) -
                (uint)*(ushort *)(&DAT_ram_000bc9cc + param_1 * 2))) {
    il_tx_resend(param_1);
    can_offline(param_1);
    can_init(param_1,(&DAT_ram_000bc9c0)[param_1]);
    ls_transceiver_normal(param_1);
    (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] & 0xbf;
    (&DAT_ram_0108388a)[param_1] = (&DAT_ram_0108388a)[param_1] + '\x01';
    if ((byte)(&DAT_ram_0108388a)[param_1] < 3) {
      (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] | 0x20;
      *(undefined2 *)(&DAT_ram_01083878 + param_1 * 2) = 0;
      (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 0x20;
    }
    else {
      (&DAT_ram_0108388a)[param_1] = 0;
      (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] & 0xdf;
      can_online(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0000e76c  add -0x8,sp
ram:0000e76e  st.w lp,0x4[sp]
ram:0000e772  st.w r29,0x0[sp]
ram:0000e776  mov r6,r29
ram:0000e778  mov r29,r16
ram:0000e77a  shl 0x2,r16
ram:0000e77c  mov r16,r17
ram:0000e77e  mov 0x1083868,r14
ram:0000e784  mov r17,r15
ram:0000e786  add r14,r15
ram:0000e788  tst1 0x5,0x1[r15]
ram:0000e78c  be 0x0000e792
ram:0000e78e  jr 0x0000f41a
ram:0000e792  LAB_ram_0000e792: mov r29,r12
ram:0000e794  shl 0x2,r12
ram:0000e796  mov r12,r13
ram:0000e798  mov 0x1083868,r10
ram:0000e79e  mov r13,r11
ram:0000e7a0  add r10,r11
ram:0000e7a2  tst1 0x4,0x0[r11]
ram:0000e7a6  be 0x0000e7b0
ram:0000e7a8  mov r29,r6
ram:0000e7aa  mov 0x2,r7
ram:0000e7ac  jarl 0x0000cd70,lp
ram:0000e7b0  LAB_ram_0000e7b0: mov r29,r16
ram:0000e7b2  shl 0x2,r16
ram:0000e7b4  mov r16,r17
ram:0000e7b6  mov 0x1083868,r14
ram:0000e7bc  mov r17,r15
ram:0000e7be  add r14,r15
ram:0000e7c0  addi 0x3,r15,r13
ram:0000e7c4  ld.bu 0x0[r13],r12
ram:0000e7c8  cmp r0,r12
ram:0000e7ca  be 0x0000e85e
ram:0000e7cc  jarl 0x0000a600,lp
ram:0000e7d0  mov r29,r10
ram:0000e7d2  shl 0x2,r10
ram:0000e7d4  mov r10,r11
ram:0000e7d6  mov 0x1083868,r16
ram:0000e7dc  mov r11,r17
ram:0000e7de  add r16,r17
ram:0000e7e0  tst1 0x0,0x3[r17]
ram:0000e7e4  be 0x0000e808
ram:0000e7e6  mov r29,r14
ram:0000e7e8  shl 0x2,r14
ram:0000e7ea  mov r14,r15
ram:0000e7ec  mov 0x1083868,r12
ram:0000e7f2  mov r15,r13
ram:0000e7f4  add r12,r13
ram:0000e7f6  clr1 0x0,0x3[r13]
ram:0000e7fa  mov 0x108388c,r10
ram:0000e800  mov r29,r11
ram:0000e802  add r10,r11
ram:0000e804  st.b r0,0x0[r11]
ram:0000e808  LAB_ram_0000e808: mov r29,r16
ram:0000e80a  shl 0x2,r16
ram:0000e80c  mov r16,r17
ram:0000e80e  mov 0x1083868,r14
ram:0000e814  mov r17,r15
ram:0000e816  add r14,r15
ram:0000e818  tst1 0x1,0x3[r15]
ram:0000e81c  be 0x0000e85a
ram:0000e81e  mov r29,r12
ram:0000e820  shl 0x2,r12
ram:0000e822  mov r12,r13
ram:0000e824  mov 0x1083868,r10
ram:0000e82a  mov r13,r11
ram:0000e82c  add r10,r11
ram:0000e82e  clr1 0x1,0x3[r11]
ram:0000e832  mov r29,r16
ram:0000e834  shl 0x1,r16
ram:0000e836  mov r16,r17
ram:0000e838  mov 0x1083884,r14
ram:0000e83e  mov r17,r15
ram:0000e840  add r14,r15
ram:0000e842  mov r29,r12
ram:0000e844  shl 0x1,r12
ram:0000e846  mov r12,r13
ram:0000e848  mov 0xbc9d8,r10
ram:0000e84e  mov r13,r11
ram:0000e850  add r10,r11
ram:0000e852  ld.hu 0x0[r11],r17
ram:0000e856  st.h r17,0x0[r15]
ram:0000e85a  LAB_ram_0000e85a: jarl 0x0000a5ce,lp
ram:0000e85e  LAB_ram_0000e85e: mov r29,r15
ram:0000e860  shl 0x2,r15
ram:0000e862  mov r15,r16
ram:0000e864  mov 0x1083868,r13
ram:0000e86a  mov r16,r14
ram:0000e86c  add r13,r14
ram:0000e86e  tst1 0x4,0x2[r14]
ram:0000e872  bne 0x0000e878
ram:0000e874  jr 0x0000e9ba
ram:0000e878  LAB_ram_0000e878: jarl 0x0000a600,lp
ram:0000e87c  mov r29,r11
ram:0000e87e  shl 0x2,r11
ram:0000e880  mov r11,r12
ram:0000e882  mov 0x1083868,r17
ram:0000e888  mov r12,r10
ram:0000e88a  add r17,r10
ram:0000e88c  clr1 0x4,0x2[r10]
ram:0000e890  mov r29,r15
ram:0000e892  shl 0x1,r15
ram:0000e894  mov r15,r16
ram:0000e896  mov 0x1083884,r13
ram:0000e89c  mov r16,r14
ram:0000e89e  add r13,r14
ram:0000e8a0  mov r29,r11
ram:0000e8a2  shl 0x1,r11
ram:0000e8a4  mov r11,r12
ram:0000e8a6  mov 0xbc9d8,r17
ram:0000e8ac  mov r12,r10
ram:0000e8ae  add r17,r10
ram:0000e8b0  ld.hu 0x0[r10],r16
ram:0000e8b4  st.h r16,0x0[r14]
ram:0000e8b8  mov r29,r14
ram:0000e8ba  shl 0x2,r14
ram:0000e8bc  mov r14,r15
ram:0000e8be  mov 0x1083868,r12
ram:0000e8c4  mov r15,r13
ram:0000e8c6  add r12,r13
ram:0000e8c8  tst1 0x5,0x0[r13]
ram:0000e8cc  be 0x0000e900
ram:0000e8ce  mov r29,r10
ram:0000e8d0  shl 0x2,r10
ram:0000e8d2  mov r10,r11
ram:0000e8d4  mov 0x1083870,r16
ram:0000e8da  mov r11,r17
ram:0000e8dc  add r16,r17
ram:0000e8de  ld.w 0x0[r17],r15
ram:0000e8e2  cmp 0x7,r15
ram:0000e8e4  be 0x0000e900
ram:0000e8e6  mov r29,r13
ram:0000e8e8  shl 0x2,r13
ram:0000e8ea  mov r13,r14
ram:0000e8ec  mov 0x1083868,r11
ram:0000e8f2  mov r14,r12
ram:0000e8f4  add r11,r12
ram:0000e8f6  clr1 0x5,0x0[r12]
ram:0000e8fa  mov r29,r6
ram:0000e8fc  jarl 0x0000c254,lp
ram:0000e900  LAB_ram_0000e900: jarl 0x0000a5ce,lp
ram:0000e904  mov r29,r17
ram:0000e906  shl 0x2,r17
ram:0000e908  mov r17,r10
ram:0000e90a  mov 0x1083868,r15
ram:0000e910  mov r10,r16
ram:0000e912  add r15,r16
ram:0000e914  tst1 0x7,0x0[r16]
ram:0000e918  bne 0x0000e9ba
ram:0000e91a  mov r29,r13
ram:0000e91c  shl 0x2,r13
ram:0000e91e  mov r13,r14
ram:0000e920  mov 0x1083868,r11
ram:0000e926  mov r14,r12
ram:0000e928  add r11,r12
ram:0000e92a  tst1 0x6,0x0[r12]
ram:0000e92e  bne 0x0000e9ba
ram:0000e930  mov r29,r17
ram:0000e932  shl 0x2,r17
ram:0000e934  mov r17,r10
ram:0000e936  mov 0x1083868,r15
ram:0000e93c  mov r10,r16
ram:0000e93e  add r15,r16
ram:0000e940  set1 0x1,0x2[r16]
ram:0000e944  mov r29,r13
ram:0000e946  shl 0x2,r13
ram:0000e948  mov r13,r14
ram:0000e94a  mov 0x1083868,r11
ram:0000e950  mov r14,r12
ram:0000e952  add r11,r12
ram:0000e954  set1 0x0,0x2[r12]
ram:0000e958  mov 0x1083888,r17
ram:0000e95e  mov r29,r10
ram:0000e960  add r17,r10
ram:0000e962  mov 0xbd044,r15
ram:0000e968  mov r29,r16
ram:0000e96a  add r15,r16
ram:0000e96c  ld.bu 0x0[r16],r14
ram:0000e970  addi 0x1,r14,r13
ram:0000e974  mov r13,r12
ram:0000e976  zxb r12
ram:0000e978  st.b r12,0x0[r10]
ram:0000e97c  mov 0x108388e,r10
ram:0000e982  mov r29,r11
ram:0000e984  add r10,r11
ram:0000e986  ld.bu 0x0[r11],r17
ram:0000e98a  cmp r0,r17
ram:0000e98c  bne 0x0000e9ba
ram:0000e98e  mov 0x108388e,r15
ram:0000e994  mov r29,r16
ram:0000e996  add r15,r16
ram:0000e998  mov r29,r13
ram:0000e99a  shl 0x1,r13
ram:0000e99c  mov r13,r14
ram:0000e99e  mov 0xbd038,r11
ram:0000e9a4  mov r14,r12
ram:0000e9a6  add r11,r12
ram:0000e9a8  ld.bu 0x0[r12],r10
ram:0000e9ac  mov r10,r17
ram:0000e9ae  addi 0x1,r17,r15
ram:0000e9b2  mov r15,r14
ram:0000e9b4  zxb r14
ram:0000e9b6  st.b r14,0x0[r16]
ram:0000e9ba  LAB_ram_0000e9ba: mov r29,r12
ram:0000e9bc  shl 0x2,r12
ram:0000e9be  mov r12,r13
ram:0000e9c0  mov 0x1083868,r10
ram:0000e9c6  mov r13,r11
ram:0000e9c8  add r10,r11
ram:0000e9ca  tst1 0x5,0x2[r11]
ram:0000e9ce  be 0x0000e9d6
ram:0000e9d0  mov r29,r6
ram:0000e9d2  jarl 0x0000d276,lp
ram:0000e9d6  LAB_ram_0000e9d6: mov r29,r16
ram:0000e9d8  shl 0x2,r16
ram:0000e9da  mov r16,r17
ram:0000e9dc  mov 0x1083868,r14
ram:0000e9e2  mov r17,r15
ram:0000e9e4  add r14,r15
ram:0000e9e6  tst1 0x0,0x2[r15]
ram:0000e9ea  be 0x0000e9f4
ram:0000e9ec  mov r29,r6
ram:0000e9ee  mov 0x1,r7
ram:0000e9f0  jarl 0x0000c98e,lp
ram:0000e9f4  LAB_ram_0000e9f4: mov r29,r12
ram:0000e9f6  shl 0x2,r12
ram:0000e9f8  mov r12,r13
ram:0000e9fa  mov 0x1083868,r10
ram:0000ea00  mov r13,r11
ram:0000ea02  add r10,r11
ram:0000ea04  tst1 0x1,0x2[r11]
ram:0000ea08  be 0x0000ea4a
ram:0000ea0a  mov 0x1083888,r16
ram:0000ea10  mov r29,r17
ram:0000ea12  add r16,r17
ram:0000ea14  ld.bu 0x0[r17],r15
ram:0000ea18  cmp r0,r15
ram:0000ea1a  be 0x0000ea30
ram:0000ea1c  mov 0x1083888,r13
ram:0000ea22  mov r29,r14
ram:0000ea24  add r13,r14
ram:0000ea26  ld.bu 0x0[r14],r12
ram:0000ea2a  add -0x1,r12
ram:0000ea2c  st.b r12,0x0[r14]
ram:0000ea30  LAB_ram_0000ea30: mov 0x1083888,r10
ram:0000ea36  mov r29,r11
ram:0000ea38  add r10,r11
ram:0000ea3a  ld.bu 0x0[r11],r17
ram:0000ea3e  cmp r0,r17
ram:0000ea40  bne 0x0000ea4a
ram:0000ea42  mov r29,r6
ram:0000ea44  mov 0x2,r7
ram:0000ea46  jarl 0x0000c98e,lp
ram:0000ea4a  LAB_ram_0000ea4a: mov r29,r6
ram:0000ea4c  jarl 0x0000e2d2,lp
ram:0000ea50  jarl 0x0000a600,lp
ram:0000ea54  mov r29,r15
ram:0000ea56  shl 0x1,r15
ram:0000ea58  mov r15,r16
ram:0000ea5a  mov 0x1083878,r13
ram:0000ea60  mov r16,r14
ram:0000ea62  add r13,r14
ram:0000ea64  ld.hu 0x0[r14],r12
ram:0000ea68  cmp r0,r12
ram:0000ea6a  be 0x0000ea86
ram:0000ea6c  mov r29,r10
ram:0000ea6e  shl 0x1,r10
ram:0000ea70  mov r10,r11
ram:0000ea72  mov 0x1083878,r16
ram:0000ea78  mov r11,r17
ram:0000ea7a  add r16,r17
ram:0000ea7c  ld.hu 0x0[r17],r15
ram:0000ea80  add -0x1,r15
ram:0000ea82  st.h r15,0x0[r17]
ram:0000ea86  LAB_ram_0000ea86: mov r29,r13
ram:0000ea88  shl 0x1,r13
ram:0000ea8a  mov r13,r14
ram:0000ea8c  mov 0x1083884,r11
ram:0000ea92  mov r14,r12
ram:0000ea94  add r11,r12
ram:0000ea96  ld.hu 0x0[r12],r10
ram:0000ea9a  cmp r0,r10
ram:0000ea9c  be 0x0000eab8
ram:0000ea9e  mov r29,r16
ram:0000eaa0  shl 0x1,r16
ram:0000eaa2  mov r16,r17
ram:0000eaa4  mov 0x1083884,r14
ram:0000eaaa  mov r17,r15
ram:0000eaac  add r14,r15
ram:0000eaae  ld.hu 0x0[r15],r13
ram:0000eab2  add -0x1,r13
ram:0000eab4  st.h r13,0x0[r15]
ram:0000eab8  LAB_ram_0000eab8: mov r29,r11
ram:0000eaba  shl 0x1,r11
ram:0000eabc  mov r11,r12
ram:0000eabe  mov 0x108387c,r17
ram:0000eac4  mov r12,r10
ram:0000eac6  add r17,r10
ram:0000eac8  ld.hu 0x0[r10],r16
ram:0000eacc  cmp r0,r16
ram:0000eace  be 0x0000eaea
ram:0000ead0  mov r29,r14
ram:0000ead2  shl 0x1,r14
ram:0000ead4  mov r14,r15
ram:0000ead6  mov 0x108387c,r12
ram:0000eadc  mov r15,r13
ram:0000eade  add r12,r13
ram:0000eae0  ld.hu 0x0[r13],r11
ram:0000eae4  add -0x1,r11
ram:0000eae6  st.h r11,0x0[r13]
ram:0000eaea  LAB_ram_0000eaea: jarl 0x0000a5ce,lp
ram:0000eaee  mov r29,r17
ram:0000eaf0  shl 0x2,r17
ram:0000eaf2  mov r17,r10
ram:0000eaf4  mov 0x1083870,r15
ram:0000eafa  mov r10,r16
ram:0000eafc  add r15,r16
ram:0000eafe  ld.w 0x0[r16],r10
ram:0000eb02  cmp 0x4,r10
ram:0000eb04  bnc 0x0000eb16
ram:0000eb06  cmp 0x2,r10
ram:0000eb08  bnc 0x0000eb0e
ram:0000eb0a  jr 0x0000f282
ram:0000eb0e  LAB_ram_0000eb0e: be 0x0000eb14
ram:0000eb10  jr 0x0000f282
ram:0000eb14  LAB_ram_0000eb14: br 0x0000eb36
ram:0000eb16  LAB_ram_0000eb16: cmp 0x5,r10
ram:0000eb18  bnc 0x0000eb1e
ram:0000eb1a  jr 0x0000ec5e
ram:0000eb1e  LAB_ram_0000eb1e: bne 0x0000eb24
ram:0000eb20  jr 0x0000eedc
ram:0000eb24  LAB_ram_0000eb24: cmp 0x7,r10
ram:0000eb26  bnc 0x0000eb2c
ram:0000eb28  jr 0x0000ef4e
ram:0000eb2c  LAB_ram_0000eb2c: bne 0x0000eb32
ram:0000eb2e  jr 0x0000effc
ram:0000eb32  LAB_ram_0000eb32: jr 0x0000f282
ram:0000eb36  LAB_ram_0000eb36: mov r29,r13
ram:0000eb38  shl 0x2,r13
ram:0000eb3a  mov r13,r14
ram:0000eb3c  mov 0x1083868,r11
ram:0000eb42  mov r14,r12
ram:0000eb44  add r11,r12
ram:0000eb46  tst1 0x1,0x0[r12]
ram:0000eb4a  be 0x0000eb50
ram:0000eb4c  jr 0x0000ec56
ram:0000eb50  LAB_ram_0000eb50: mov r29,r17
ram:0000eb52  shl 0x2,r17
ram:0000eb54  mov r17,r10
ram:0000eb56  mov 0x1083868,r15
ram:0000eb5c  mov r10,r16
ram:0000eb5e  add r15,r16
ram:0000eb60  tst1 0x2,0x1[r16]
ram:0000eb64  bne 0x0000ec56
ram:0000eb66  jarl 0x0000a600,lp
ram:0000eb6a  mov r29,r13
ram:0000eb6c  shl 0x1,r13
ram:0000eb6e  mov r13,r14
ram:0000eb70  mov 0x1083884,r11
ram:0000eb76  mov r14,r12
ram:0000eb78  add r11,r12
ram:0000eb7a  ld.hu 0x0[r12],r10
ram:0000eb7e  mov r29,r16
ram:0000eb80  shl 0x1,r16
ram:0000eb82  mov r16,r17
ram:0000eb84  mov 0xbd038,r14
ram:0000eb8a  mov r17,r15
ram:0000eb8c  add r14,r15
ram:0000eb8e  ld.hu 0x0[r15],r13
ram:0000eb92  addi 0x2,r13,r12
ram:0000eb96  mov r12,r11
ram:0000eb98  zxh r11
ram:0000eb9a  mov r11,r17
ram:0000eb9c  cmp r17,r10
ram:0000eb9e  bne 0x0000ec04
ram:0000eba0  mov r29,r6
ram:0000eba2  jarl 0x000242f4,lp
ram:0000eba6  cmp 0x1,r10
ram:0000eba8  bne 0x0000ebdc
ram:0000ebaa  mov r29,r15
ram:0000ebac  shl 0x2,r15
ram:0000ebae  mov r15,r16
ram:0000ebb0  mov 0x1083868,r13
ram:0000ebb6  mov r16,r14
ram:0000ebb8  add r13,r14
ram:0000ebba  set1 0x5,0x0[r14]
ram:0000ebbe  mov r29,r6
ram:0000ebc0  jarl 0x0000c26a,lp
ram:0000ebc4  mov r29,r6
ram:0000ebc6  mov 0xbc9c0,r11
ram:0000ebcc  mov r29,r12
ram:0000ebce  add r11,r12
ram:0000ebd0  ld.bu 0x0[r12],r10
ram:0000ebd4  mov r10,r7
ram:0000ebd6  jarl 0x0000a8ba,lp
ram:0000ebda  br 0x0000ec04
ram:0000ebdc  LAB_ram_0000ebdc: mov r29,r16
ram:0000ebde  shl 0x1,r16
ram:0000ebe0  mov r16,r17
ram:0000ebe2  mov 0x1083884,r14
ram:0000ebe8  mov r17,r15
ram:0000ebea  add r14,r15
ram:0000ebec  mov r29,r12
ram:0000ebee  shl 0x1,r12
ram:0000ebf0  mov r12,r13
ram:0000ebf2  mov 0xbc9e0,r10
ram:0000ebf8  mov r13,r11
ram:0000ebfa  add r10,r11
ram:0000ebfc  ld.hu 0x0[r11],r17
ram:0000ec00  st.h r17,0x0[r15]
ram:0000ec04  LAB_ram_0000ec04: mov r29,r15
ram:0000ec06  shl 0x1,r15
ram:0000ec08  mov r15,r16
ram:0000ec0a  mov 0x1083884,r13
ram:0000ec10  mov r16,r14
ram:0000ec12  add r13,r14
ram:0000ec14  ld.hu 0x0[r14],r12
ram:0000ec18  cmp r0,r12
ram:0000ec1a  bne 0x0000ec24
ram:0000ec1c  mov r29,r6
ram:0000ec1e  mov 0x1,r7
ram:0000ec20  jarl 0x0000cd70,lp
ram:0000ec24  LAB_ram_0000ec24: jarl 0x0000a5ce,lp
ram:0000ec28  mov 0x108388e,r10
ram:0000ec2e  mov r29,r11
ram:0000ec30  add r10,r11
ram:0000ec32  ld.bu 0x0[r11],r17
ram:0000ec36  cmp r0,r17
ram:0000ec38  bne 0x0000ec3e
ram:0000ec3a  jr 0x0000f282
ram:0000ec3e  LAB_ram_0000ec3e: mov 0x108388e,r15
ram:0000ec44  mov r29,r16
ram:0000ec46  add r15,r16
ram:0000ec48  ld.bu 0x0[r16],r14
ram:0000ec4c  add -0x1,r14
ram:0000ec4e  st.b r14,0x0[r16]
ram:0000ec52  jr 0x0000f282
ram:0000ec56  LAB_ram_0000ec56: mov r29,r6
ram:0000ec58  mov 0x4,r7
ram:0000ec5a  jarl 0x0000cd70,lp
ram:0000ec5e  LAB_ram_0000ec5e: mov r29,r6
ram:0000ec60  jarl 0x0000df68,lp
ram:0000ec64  mov 0x108388c,r12
ram:0000ec6a  mov r29,r13
ram:0000ec6c  add r12,r13
ram:0000ec6e  ld.bu 0x0[r13],r11
ram:0000ec72  cmp r0,r11
ram:0000ec74  be 0x0000eca8
ram:0000ec76  mov 0x108388c,r17
ram:0000ec7c  mov r29,r10
ram:0000ec7e  add r17,r10
ram:0000ec80  ld.bu 0x0[r10],r11
ram:0000ec84  add -0x1,r11
ram:0000ec86  zxb r11
ram:0000ec88  st.b r11,0x0[r10]
ram:0000ec8c  mov r11,r16
ram:0000ec8e  cmp r0,r16
ram:0000ec90  be 0x0000ec96
ram:0000ec92  jr 0x0000ee44
ram:0000ec96  LAB_ram_0000ec96: jarl 0x0000a600,lp
ram:0000ec9a  mov r29,r6
ram:0000ec9c  jarl 0x0000d6f6,lp
ram:0000eca0  jarl 0x0000a5ce,lp
ram:0000eca4  jr 0x0000ee44
ram:0000eca8  LAB_ram_0000eca8: mov r29,r14
ram:0000ecaa  shl 0x1,r14
ram:0000ecac  mov r14,r15
ram:0000ecae  mov 0x1083880,r12
ram:0000ecb4  mov r15,r13
ram:0000ecb6  add r12,r13
ram:0000ecb8  ld.hu 0x0[r13],r11
ram:0000ecbc  cmp r0,r11
ram:0000ecbe  be 0x0000ecda
ram:0000ecc0  mov r29,r17
ram:0000ecc2  shl 0x1,r17
ram:0000ecc4  mov r17,r10
ram:0000ecc6  mov 0x1083880,r15
ram:0000eccc  mov r10,r16
ram:0000ecce  add r15,r16
ram:0000ecd0  ld.hu 0x0[r16],r14
ram:0000ecd4  add -0x1,r14
ram:0000ecd6  st.h r14,0x0[r16]
ram:0000ecda  LAB_ram_0000ecda: mov 0x108388e,r12
ram:0000ece0  mov r29,r13
ram:0000ece2  add r12,r13
ram:0000ece4  ld.bu 0x0[r13],r11
ram:0000ece8  cmp r0,r11
ram:0000ecea  be 0x0000ed00
ram:0000ecec  mov 0x108388e,r17
ram:0000ecf2  mov r29,r10
ram:0000ecf4  add r17,r10
ram:0000ecf6  ld.bu 0x0[r10],r16
ram:0000ecfa  add -0x1,r16
ram:0000ecfc  st.b r16,0x0[r10]
ram:0000ed00  LAB_ram_0000ed00: mov r29,r14
ram:0000ed02  shl 0x2,r14
ram:0000ed04  mov r14,r15
ram:0000ed06  mov 0x1083868,r12
ram:0000ed0c  mov r15,r13
ram:0000ed0e  add r12,r13
ram:0000ed10  tst1 0x6,0x2[r13]
ram:0000ed14  bne 0x0000edb8
ram:0000ed16  mov r29,r10
ram:0000ed18  shl 0x2,r10
ram:0000ed1a  mov r10,r11
ram:0000ed1c  mov 0x1083868,r16
ram:0000ed22  mov r11,r17
ram:0000ed24  add r16,r17
ram:0000ed26  tst1 0x3,0x2[r17]
ram:0000ed2a  be 0x0000edb8
ram:0000ed2c  mov 0x108388e,r14
ram:0000ed32  mov r29,r15
ram:0000ed34  add r14,r15
ram:0000ed36  ld.bu 0x0[r15],r13
ram:0000ed3a  cmp r0,r13
ram:0000ed3c  bne 0x0000edb8
ram:0000ed3e  mov r29,r11
ram:0000ed40  shl 0x1,r11
ram:0000ed42  mov r11,r12
ram:0000ed44  mov 0x1083878,r17
ram:0000ed4a  mov r12,r10
ram:0000ed4c  add r17,r10
ram:0000ed4e  ld.hu 0x0[r10],r16
ram:0000ed52  cmp r0,r16
ram:0000ed54  be 0x0000ed8e
ram:0000ed56  mov r29,r14
ram:0000ed58  shl 0x2,r14
ram:0000ed5a  mov r14,r15
ram:0000ed5c  mov 0x1083868,r12
ram:0000ed62  mov r15,r13
ram:0000ed64  add r12,r13
ram:0000ed66  set1 0x0,0x1[r13]
ram:0000ed6a  mov 0x108388c,r10
ram:0000ed70  mov r29,r11
ram:0000ed72  add r10,r11
ram:0000ed74  mov r29,r16
ram:0000ed76  shl 0x1,r16
ram:0000ed78  mov r16,r17
ram:0000ed7a  mov 0xbc9ec,r14
ram:0000ed80  mov r17,r15
ram:0000ed82  add r14,r15
ram:0000ed84  ld.bu 0x0[r15],r13
ram:0000ed88  st.b r13,0x0[r11]
ram:0000ed8c  br 0x0000ee44
ram:0000ed8e  LAB_ram_0000ed8e: mov 0x108388e,r11
ram:0000ed94  mov r29,r12
ram:0000ed96  add r11,r12
ram:0000ed98  mov r29,r17
ram:0000ed9a  shl 0x1,r17
ram:0000ed9c  mov r17,r10
ram:0000ed9e  mov 0xbd038,r15
ram:0000eda4  mov r10,r16
ram:0000eda6  add r15,r16
ram:0000eda8  ld.bu 0x0[r16],r14
ram:0000edac  st.b r14,0x0[r12]
ram:0000edb0  mov r29,r6
ram:0000edb2  jarl 0x0000d276,lp
ram:0000edb6  br 0x0000ee44
ram:0000edb8  LAB_ram_0000edb8: mov r29,r12
ram:0000edba  shl 0x2,r12
ram:0000edbc  mov r12,r13
ram:0000edbe  mov 0x1083868,r10
ram:0000edc4  mov r13,r11
ram:0000edc6  add r10,r11
ram:0000edc8  tst1 0x2,0x1[r11]
ram:0000edcc  be 0x0000ee44
ram:0000edce  mov r29,r16
ram:0000edd0  shl 0x1,r16
ram:0000edd2  mov r16,r17
ram:0000edd4  mov 0x1083880,r14
ram:0000edda  mov r17,r15
ram:0000eddc  add r14,r15
ram:0000edde  ld.hu 0x0[r15],r13
ram:0000ede2  cmp r0,r13
ram:0000ede4  bne 0x0000ee44
ram:0000ede6  mov r29,r11
ram:0000ede8  shl 0x2,r11
ram:0000edea  mov r11,r12
ram:0000edec  mov 0x1083868,r17
ram:0000edf2  mov r12,r10
ram:0000edf4  add r17,r10
ram:0000edf6  set1 0x0,0x1[r10]
ram:0000edfa  mov 0x108388c,r15
ram:0000ee00  mov r29,r16
ram:0000ee02  add r15,r16
ram:0000ee04  mov r29,r13
ram:0000ee06  shl 0x1,r13
ram:0000ee08  mov r13,r14
ram:0000ee0a  mov 0xbc9ec,r11
ram:0000ee10  mov r14,r12
ram:0000ee12  add r11,r12
ram:0000ee14  ld.bu 0x0[r12],r10
ram:0000ee18  st.b r10,0x0[r16]
ram:0000ee1c  mov r29,r16
ram:0000ee1e  shl 0x1,r16
ram:0000ee20  mov r16,r17
ram:0000ee22  mov 0x1083880,r14
ram:0000ee28  mov r17,r15
ram:0000ee2a  add r14,r15
ram:0000ee2c  mov r29,r12
ram:0000ee2e  shl 0x1,r12
ram:0000ee30  mov r12,r13
ram:0000ee32  mov 0xbd03c,r10
ram:0000ee38  mov r13,r11
ram:0000ee3a  add r10,r11
ram:0000ee3c  ld.hu 0x0[r11],r17
ram:0000ee40  st.h r17,0x0[r15]
ram:0000ee44  LAB_ram_0000ee44: mov r29,r15
ram:0000ee46  shl 0x2,r15
ram:0000ee48  mov r15,r16
ram:0000ee4a  mov 0x1083868,r13
ram:0000ee50  mov r16,r14
ram:0000ee52  add r13,r14
ram:0000ee54  tst1 0x1,0x0[r14]
ram:0000ee58  be 0x0000ee5e
ram:0000ee5a  jr 0x0000f282
ram:0000ee5e  LAB_ram_0000ee5e: mov r29,r11
ram:0000ee60  shl 0x2,r11
ram:0000ee62  mov r11,r12
ram:0000ee64  mov 0x1083868,r17
ram:0000ee6a  mov r12,r10
ram:0000ee6c  add r17,r10
ram:0000ee6e  tst1 0x2,0x1[r10]
ram:0000ee72  be 0x0000ee78
ram:0000ee74  jr 0x0000f282
ram:0000ee78  LAB_ram_0000ee78: mov r29,r6
ram:0000ee7a  mov 0x2,r7
ram:0000ee7c  jarl 0x0000cd70,lp
ram:0000ee80  mov r29,r15
ram:0000ee82  shl 0x1,r15
ram:0000ee84  mov r15,r16
ram:0000ee86  mov 0x1083884,r13
ram:0000ee8c  mov r16,r14
ram:0000ee8e  add r13,r14
ram:0000ee90  ld.hu 0x0[r14],r12
ram:0000ee94  mov r29,r10
ram:0000ee96  shl 0x1,r10
ram:0000ee98  mov r10,r11
ram:0000ee9a  mov 0xbc9dc,r16
ram:0000eea0  mov r11,r17
ram:0000eea2  add r16,r17
ram:0000eea4  ld.hu 0x0[r17],r15
ram:0000eea8  cmp r15,r12
ram:0000eeaa  bc 0x0000eeb0
ram:0000eeac  jr 0x0000f282
ram:0000eeb0  LAB_ram_0000eeb0: mov r29,r13
ram:0000eeb2  shl 0x1,r13
ram:0000eeb4  mov r13,r14
ram:0000eeb6  mov 0x1083884,r11
ram:0000eebc  mov r14,r12
ram:0000eebe  add r11,r12
ram:0000eec0  mov r29,r17
ram:0000eec2  shl 0x1,r17
ram:0000eec4  mov r17,r10
ram:0000eec6  mov 0xbc9dc,r15
ram:0000eecc  mov r10,r16
ram:0000eece  add r15,r16
ram:0000eed0  ld.hu 0x0[r16],r14
ram:0000eed4  st.h r14,0x0[r12]
ram:0000eed8  jr 0x0000f282
ram:0000eedc  LAB_ram_0000eedc: mov r29,r12
ram:0000eede  shl 0x2,r12
ram:0000eee0  mov r12,r13
ram:0000eee2  mov 0x1083868,r10
ram:0000eee8  mov r13,r11
ram:0000eeea  add r10,r11
ram:0000eeec  tst1 0x4,0x1[r11]
ram:0000eef0  be 0x0000eef6
ram:0000eef2  jr 0x0000f282
ram:0000eef6  LAB_ram_0000eef6: mov r29,r6
ram:0000eef8  jarl 0x00023f0c,lp
ram:0000eefc  mov r29,r6
ram:0000eefe  mov 0xbc9c0,r16
ram:0000ef04  mov r29,r17
ram:0000ef06  add r16,r17
ram:0000ef08  ld.bu 0x0[r17],r15
ram:0000ef0c  mov r15,r7
ram:0000ef0e  jarl 0x0000a8ba,lp
ram:0000ef12  mov r29,r13
ram:0000ef14  shl 0x2,r13
ram:0000ef16  mov r13,r14
ram:0000ef18  mov 0x1083870,r11
ram:0000ef1e  mov r14,r12
ram:0000ef20  add r11,r12
ram:0000ef22  mov 0x6,r10
ram:0000ef24  st.w r10,0x0[r12]
ram:0000ef28  mov 0x108388c,r16
ram:0000ef2e  mov r29,r17
ram:0000ef30  add r16,r17
ram:0000ef32  mov r29,r14
ram:0000ef34  shl 0x1,r14
ram:0000ef36  mov r14,r15
ram:0000ef38  mov 0xbc9c8,r12
ram:0000ef3e  mov r15,r13
ram:0000ef40  add r12,r13
ram:0000ef42  ld.bu 0x0[r13],r11
ram:0000ef46  st.b r11,0x0[r17]
ram:0000ef4a  jr 0x0000f282
ram:0000ef4e  LAB_ram_0000ef4e: mov 0x108388c,r17
ram:0000ef54  mov r29,r10
ram:0000ef56  add r17,r10
ram:0000ef58  ld.bu 0x0[r10],r16
ram:0000ef5c  cmp r0,r16
ram:0000ef5e  be 0x0000ef74
ram:0000ef60  mov 0x108388c,r14
ram:0000ef66  mov r29,r15
ram:0000ef68  add r14,r15
ram:0000ef6a  ld.bu 0x0[r15],r13
ram:0000ef6e  add -0x1,r13
ram:0000ef70  st.b r13,0x0[r15]
ram:0000ef74  LAB_ram_0000ef74: mov 0x108388c,r11
ram:0000ef7a  mov r29,r12
ram:0000ef7c  add r11,r12
ram:0000ef7e  ld.bu 0x0[r12],r10
ram:0000ef82  cmp r0,r10
ram:0000ef84  be 0x0000ef8a
ram:0000ef86  jr 0x0000f282
ram:0000ef8a  LAB_ram_0000ef8a: mov r29,r16
ram:0000ef8c  shl 0x2,r16
ram:0000ef8e  mov r16,r17
ram:0000ef90  mov 0x1083868,r14
ram:0000ef96  mov r17,r15
ram:0000ef98  add r14,r15
ram:0000ef9a  clr1 0x6,0x0[r15]
ram:0000ef9e  mov r29,r12
ram:0000efa0  shl 0x2,r12
ram:0000efa2  mov r12,r13
ram:0000efa4  mov 0x1083868,r10
ram:0000efaa  mov r13,r11
ram:0000efac  add r10,r11
ram:0000efae  set1 0x2,0x2[r11]
ram:0000efb2  mov r29,r6
ram:0000efb4  jarl 0x0000e2d2,lp
ram:0000efb8  mov r29,r16
ram:0000efba  shl 0x2,r16
ram:0000efbc  mov r16,r17
ram:0000efbe  mov 0x1083868,r14
ram:0000efc4  mov r17,r15
ram:0000efc6  add r14,r15
ram:0000efc8  tst1 0x1,0x0[r15]
ram:0000efcc  bne 0x0000efe4
ram:0000efce  mov r29,r12
ram:0000efd0  shl 0x2,r12
ram:0000efd2  mov r12,r13
ram:0000efd4  mov 0x1083868,r10
ram:0000efda  mov r13,r11
ram:0000efdc  add r10,r11
ram:0000efde  tst1 0x2,0x1[r11]
ram:0000efe2  be 0x0000eff0
ram:0000efe4  LAB_ram_0000efe4: mov r29,r6
ram:0000efe6  mov 0x4,r7
ram:0000efe8  jarl 0x0000cd70,lp
ram:0000efec  jr 0x0000f282
ram:0000eff0  LAB_ram_0000eff0: mov r29,r6
ram:0000eff2  mov 0x2,r7
ram:0000eff4  jarl 0x0000cd70,lp
ram:0000eff8  jr 0x0000f282
ram:0000effc  LAB_ram_0000effc: mov r29,r6
ram:0000effe  jarl 0x0000df68,lp
ram:0000f002  mov r29,r16
ram:0000f004  shl 0x2,r16
ram:0000f006  mov r16,r17
ram:0000f008  mov 0x1083868,r14
ram:0000f00e  mov r17,r15
ram:0000f010  add r14,r15
ram:0000f012  tst1 0x1,0x0[r15]
ram:0000f016  bne 0x0000f0d8
ram:0000f018  mov r29,r12
ram:0000f01a  shl 0x2,r12
ram:0000f01c  mov r12,r13
ram:0000f01e  mov 0x1083868,r10
ram:0000f024  mov r13,r11
ram:0000f026  add r10,r11
ram:0000f028  tst1 0x2,0x1[r11]
ram:0000f02c  bne 0x0000f0d8
ram:0000f02e  mov r29,r16
ram:0000f030  shl 0x2,r16
ram:0000f032  mov r16,r17
ram:0000f034  mov 0x1083868,r14
ram:0000f03a  mov r17,r15
ram:0000f03c  add r14,r15
ram:0000f03e  tst1 0x2,0x0[r15]
ram:0000f042  be 0x0000f0ac
ram:0000f044  mov r29,r12
ram:0000f046  shl 0x2,r12
ram:0000f048  mov r12,r13
ram:0000f04a  mov 0x1083868,r10
ram:0000f050  mov r13,r11
ram:0000f052  add r10,r11
ram:0000f054  clr1 0x2,0x0[r11]
ram:0000f058  mov r29,r16
ram:0000f05a  shl 0x1,r16
ram:0000f05c  mov r16,r17
ram:0000f05e  mov 0x1083884,r14
ram:0000f064  mov r17,r15
ram:0000f066  add r14,r15
ram:0000f068  ld.hu 0x0[r15],r13
ram:0000f06c  mov r29,r11
ram:0000f06e  shl 0x1,r11
ram:0000f070  mov r11,r12
ram:0000f072  mov 0xbc9dc,r17
ram:0000f078  mov r12,r10
ram:0000f07a  add r17,r10
ram:0000f07c  ld.hu 0x0[r10],r16
ram:0000f080  cmp r16,r13
ram:0000f082  bnc 0x0000f0ac
ram:0000f084  mov r29,r14
ram:0000f086  shl 0x1,r14
ram:0000f088  mov r14,r15
ram:0000f08a  mov 0x1083884,r12
ram:0000f090  mov r15,r13
ram:0000f092  add r12,r13
ram:0000f094  mov r29,r10
ram:0000f096  shl 0x1,r10
ram:0000f098  mov r10,r11
ram:0000f09a  mov 0xbc9dc,r16
ram:0000f0a0  mov r11,r17
ram:0000f0a2  add r16,r17
ram:0000f0a4  ld.hu 0x0[r17],r15
ram:0000f0a8  st.h r15,0x0[r13]
ram:0000f0ac  LAB_ram_0000f0ac: mov r29,r13
ram:0000f0ae  shl 0x1,r13
ram:0000f0b0  mov r13,r14
ram:0000f0b2  mov 0x1083884,r11
ram:0000f0b8  mov r14,r12
ram:0000f0ba  add r11,r12
ram:0000f0bc  ld.hu 0x0[r12],r10
ram:0000f0c0  cmp r0,r10
ram:0000f0c2  bne 0x0000f0d8
ram:0000f0c4  mov r29,r16
ram:0000f0c6  shl 0x1,r16
ram:0000f0c8  mov r16,r17
ram:0000f0ca  mov 0x108387c,r14
ram:0000f0d0  mov r17,r15
ram:0000f0d2  add r14,r15
ram:0000f0d4  st.h r0,0x0[r15]
ram:0000f0d8  LAB_ram_0000f0d8: mov r29,r12
ram:0000f0da  shl 0x1,r12
ram:0000f0dc  mov r12,r13
ram:0000f0de  mov 0x108387c,r10
ram:0000f0e4  mov r13,r11
ram:0000f0e6  add r10,r11
ram:0000f0e8  ld.hu 0x0[r11],r17
ram:0000f0ec  cmp r0,r17
ram:0000f0ee  be 0x0000f0f4
ram:0000f0f0  jr 0x0000f282
ram:0000f0f4  LAB_ram_0000f0f4: mov r29,r15
ram:0000f0f6  shl 0x2,r15
ram:0000f0f8  mov r15,r16
ram:0000f0fa  mov 0x1083868,r13
ram:0000f100  mov r16,r14
ram:0000f102  add r13,r14
ram:0000f104  tst1 0x4,0x1[r14]
ram:0000f108  be 0x0000f14c
ram:0000f10a  mov r29,r6
ram:0000f10c  mov 0xbc9c2,r11
ram:0000f112  mov r29,r12
ram:0000f114  add r11,r12
ram:0000f116  ld.bu 0x0[r12],r10
ram:0000f11a  mov r10,r7
ram:0000f11c  jarl 0x0000a8ba,lp
ram:0000f120  mov r29,r16
ram:0000f122  shl 0x2,r16
ram:0000f124  mov r16,r17
ram:0000f126  mov 0x1083868,r14
ram:0000f12c  mov r17,r15
ram:0000f12e  add r14,r15
ram:0000f130  set1 0x6,0x0[r15]
ram:0000f134  mov r29,r12
ram:0000f136  shl 0x2,r12
ram:0000f138  mov r12,r13
ram:0000f13a  mov 0x1083870,r10
ram:0000f140  mov r13,r11
ram:0000f142  add r10,r11
ram:0000f144  mov 0x5,r17
ram:0000f146  st.w r17,0x0[r11]
ram:0000f14a  br 0x0000f23a
ram:0000f14c  LAB_ram_0000f14c: mov r29,r6
ram:0000f14e  mov 0xbc9c0,r15
ram:0000f154  mov r29,r16
ram:0000f156  add r15,r16
ram:0000f158  ld.bu 0x0[r16],r14
ram:0000f15c  mov r14,r7
ram:0000f15e  jarl 0x0000a8ba,lp
ram:0000f162  mov r29,r12
ram:0000f164  shl 0x2,r12
ram:0000f166  mov r12,r13
ram:0000f168  mov 0x1083868,r10
ram:0000f16e  mov r13,r11
ram:0000f170  add r10,r11
ram:0000f172  tst1 0x6,0x0[r11]
ram:0000f176  be 0x0000f1b2
ram:0000f178  mov r29,r16
ram:0000f17a  shl 0x2,r16
ram:0000f17c  mov r16,r17
ram:0000f17e  mov 0x1083870,r14
ram:0000f184  mov r17,r15
ram:0000f186  add r14,r15
ram:0000f188  mov 0x6,r13
ram:0000f18a  st.w r13,0x0[r15]
ram:0000f18e  mov 0x108388c,r11
ram:0000f194  mov r29,r12
ram:0000f196  add r11,r12
ram:0000f198  mov r29,r17
ram:0000f19a  shl 0x1,r17
ram:0000f19c  mov r17,r10
ram:0000f19e  mov 0xbc9c8,r15
ram:0000f1a4  mov r10,r16
ram:0000f1a6  add r15,r16
ram:0000f1a8  ld.bu 0x0[r16],r14
ram:0000f1ac  st.b r14,0x0[r12]
ram:0000f1b0  br 0x0000f282
ram:0000f1b2  LAB_ram_0000f1b2: jarl 0x0000a600,lp
ram:0000f1b6  mov r29,r12
ram:0000f1b8  shl 0x2,r12
ram:0000f1ba  mov r12,r13
ram:0000f1bc  mov 0x1083868,r10
ram:0000f1c2  mov r13,r11
ram:0000f1c4  add r10,r11
ram:0000f1c6  set1 0x2,0x2[r11]
ram:0000f1ca  jarl 0x0000a5ce,lp
ram:0000f1ce  mov r29,r6
ram:0000f1d0  jarl 0x0000e2d2,lp
ram:0000f1d4  mov r29,r16
ram:0000f1d6  shl 0x2,r16
ram:0000f1d8  mov r16,r17
ram:0000f1da  mov 0x1083868,r14
ram:0000f1e0  mov r17,r15
ram:0000f1e2  add r14,r15
ram:0000f1e4  tst1 0x1,0x0[r15]
ram:0000f1e8  bne 0x0000f200
ram:0000f1ea  mov r29,r12
ram:0000f1ec  shl 0x2,r12
ram:0000f1ee  mov r12,r13
ram:0000f1f0  mov 0x1083868,r10
ram:0000f1f6  mov r13,r11
ram:0000f1f8  add r10,r11
ram:0000f1fa  tst1 0x2,0x1[r11]
ram:0000f1fe  be 0x0000f20a
ram:0000f200  LAB_ram_0000f200: mov r29,r6
ram:0000f202  mov 0x4,r7
ram:0000f204  jarl 0x0000cd70,lp
ram:0000f208  br 0x0000f23a
ram:0000f20a  LAB_ram_0000f20a: mov r29,r6
ram:0000f20c  mov 0x2,r7
ram:0000f20e  jarl 0x0000cd70,lp
ram:0000f212  mov r29,r16
ram:0000f214  shl 0x1,r16
ram:0000f216  mov r16,r17
ram:0000f218  mov 0x1083884,r14
ram:0000f21e  mov r17,r15
ram:0000f220  add r14,r15
ram:0000f222  mov r29,r12
ram:0000f224  shl 0x1,r12
ram:0000f226  mov r12,r13
ram:0000f228  mov 0xbc9d8,r10
ram:0000f22e  mov r13,r11
ram:0000f230  add r10,r11
ram:0000f232  ld.hu 0x0[r11],r17
ram:0000f236  st.h r17,0x0[r15]
ram:0000f23a  LAB_ram_0000f23a: mov r29,r15
ram:0000f23c  shl 0x2,r15
ram:0000f23e  mov r15,r16
ram:0000f240  mov 0x1083868,r13
ram:0000f246  mov r16,r14
ram:0000f248  add r13,r14
ram:0000f24a  clr1 0x5,0x0[r14]
ram:0000f24e  mov r29,r6
ram:0000f250  jarl 0x0000c254,lp
ram:0000f254  mov r29,r11
ram:0000f256  shl 0x1,r11
ram:0000f258  mov r11,r12
ram:0000f25a  mov 0x108387c,r17
ram:0000f260  mov r12,r10
ram:0000f262  add r17,r10
ram:0000f264  mov r29,r15
ram:0000f266  shl 0x1,r15
ram:0000f268  mov r15,r16
ram:0000f26a  mov 0xbd040,r13
ram:0000f270  mov r16,r14
ram:0000f272  add r13,r14
ram:0000f274  ld.hu 0x0[r14],r12
ram:0000f278  st.h r12,0x0[r10]
ram:0000f27c  mov r29,r6
ram:0000f27e  jarl 0x00023ed0,lp
ram:0000f282  LAB_ram_0000f282: mov r29,r10
ram:0000f284  shl 0x2,r10
ram:0000f286  mov r10,r11
ram:0000f288  mov 0x1083868,r16
ram:0000f28e  mov r11,r17
ram:0000f290  add r16,r17
ram:0000f292  tst1 0x6,0x2[r17]
ram:0000f296  bne 0x0000f29c
ram:0000f298  jr 0x0000f3ae
ram:0000f29c  LAB_ram_0000f29c: mov r29,r14
ram:0000f29e  shl 0x1,r14
ram:0000f2a0  mov r14,r15
ram:0000f2a2  mov 0x1083878,r12
ram:0000f2a8  mov r15,r13
ram:0000f2aa  add r12,r13
ram:0000f2ac  ld.hu 0x0[r13],r11
ram:0000f2b0  mov r29,r17
ram:0000f2b2  shl 0x1,r17
ram:0000f2b4  mov r17,r10
ram:0000f2b6  mov 0xbc9e4,r15
ram:0000f2bc  mov r10,r16
ram:0000f2be  add r15,r16
ram:0000f2c0  ld.hu 0x0[r16],r14
ram:0000f2c4  mov r29,r12
ram:0000f2c6  shl 0x1,r12
ram:0000f2c8  mov r12,r13
ram:0000f2ca  mov 0xbc9cc,r17
ram:0000f2d0  mov r13,r10
ram:0000f2d2  add r17,r10
ram:0000f2d4  ld.hu 0x0[r10],r16
ram:0000f2d8  mov r14,r15
ram:0000f2da  sub r16,r15
ram:0000f2dc  cmp r15,r11
ram:0000f2de  blt 0x0000f2e4
ram:0000f2e0  jr 0x0000f41a
ram:0000f2e4  LAB_ram_0000f2e4: mov r29,r6
ram:0000f2e6  jarl 0x00012160,lp
ram:0000f2ea  mov r29,r6
ram:0000f2ec  jarl 0x0000c26a,lp
ram:0000f2f0  mov r29,r6
ram:0000f2f2  mov 0xbc9c0,r13
ram:0000f2f8  mov r29,r14
ram:0000f2fa  add r13,r14
ram:0000f2fc  ld.bu 0x0[r14],r12
ram:0000f300  mov r12,r7
ram:0000f302  jarl 0x0000a8ba,lp
ram:0000f306  mov r29,r6
ram:0000f308  jarl 0x00023f0c,lp
ram:0000f30c  mov r29,r10
ram:0000f30e  shl 0x2,r10
ram:0000f310  mov r10,r11
ram:0000f312  mov 0x1083868,r16
ram:0000f318  mov r11,r17
ram:0000f31a  add r16,r17
ram:0000f31c  clr1 0x6,0x2[r17]
ram:0000f320  mov 0x108388a,r14
ram:0000f326  mov r29,r15
ram:0000f328  add r14,r15
ram:0000f32a  ld.bu 0x0[r15],r13
ram:0000f32e  add 0x1,r13
ram:0000f330  st.b r13,0x0[r15]
ram:0000f334  mov 0x108388a,r11
ram:0000f33a  mov r29,r12
ram:0000f33c  add r11,r12
ram:0000f33e  ld.bu 0x0[r12],r10
ram:0000f342  cmp 0x3,r10
ram:0000f344  bc 0x0000f370
ram:0000f346  mov 0x108388a,r16
ram:0000f34c  mov r29,r17
ram:0000f34e  add r16,r17
ram:0000f350  st.b r0,0x0[r17]
ram:0000f354  mov r29,r14
ram:0000f356  shl 0x2,r14
ram:0000f358  mov r14,r15
ram:0000f35a  mov 0x1083868,r12
ram:0000f360  mov r15,r13
ram:0000f362  add r12,r13
ram:0000f364  clr1 0x5,0x0[r13]
ram:0000f368  mov r29,r6
ram:0000f36a  jarl 0x0000c254,lp
ram:0000f36e  br 0x0000f41a
ram:0000f370  LAB_ram_0000f370: mov r29,r10
ram:0000f372  shl 0x2,r10
ram:0000f374  mov r10,r11
ram:0000f376  mov 0x1083868,r16
ram:0000f37c  mov r11,r17
ram:0000f37e  add r16,r17
ram:0000f380  set1 0x5,0x0[r17]
ram:0000f384  mov r29,r14
ram:0000f386  shl 0x1,r14
ram:0000f388  mov r14,r15
ram:0000f38a  mov 0x1083878,r12
ram:0000f390  mov r15,r13
ram:0000f392  add r12,r13
ram:0000f394  st.h r0,0x0[r13]
ram:0000f398  mov r29,r10
ram:0000f39a  shl 0x2,r10
ram:0000f39c  mov r10,r11
ram:0000f39e  mov 0x1083868,r16
ram:0000f3a4  mov r11,r17
ram:0000f3a6  add r16,r17
ram:0000f3a8  set1 0x5,0x2[r17]
ram:0000f3ac  br 0x0000f41a
ram:0000f3ae  LAB_ram_0000f3ae: mov r29,r14
ram:0000f3b0  shl 0x2,r14
ram:0000f3b2  mov r14,r15
ram:0000f3b4  mov 0x1083868,r12
ram:0000f3ba  mov r15,r13
ram:0000f3bc  add r12,r13
ram:0000f3be  tst1 0x0,0x1[r13]
ram:0000f3c2  be 0x0000f41a
ram:0000f3c4  mov r29,r10
ram:0000f3c6  shl 0x2,r10
ram:0000f3c8  mov r10,r11
ram:0000f3ca  mov 0x1083868,r16
ram:0000f3d0  mov r11,r17
ram:0000f3d2  add r16,r17
ram:0000f3d4  clr1 0x0,0x3[r17]
ram:0000f3d8  mov r29,r14
ram:0000f3da  shl 0x2,r14
ram:0000f3dc  mov r14,r15
ram:0000f3de  mov 0x1083868,r12
ram:0000f3e4  mov r15,r13
ram:0000f3e6  add r12,r13
ram:0000f3e8  clr1 0x0,0x1[r13]
ram:0000f3ec  mov 0xbc9f6,r10
ram:0000f3f2  mov r29,r11
ram:0000f3f4  add r10,r11
ram:0000f3f6  ld.bu 0x0[r11],r17
ram:0000f3fa  mov r17,r16
ram:0000f3fc  mov r16,r6
ram:0000f3fe  jarl 0x0000b08e,lp
ram:0000f402  cmp 0x1,r10
ram:0000f404  be 0x0000f41a
ram:0000f406  mov r29,r14
ram:0000f408  shl 0x2,r14
ram:0000f40a  mov r14,r15
ram:0000f40c  mov 0x1083868,r12
ram:0000f412  mov r15,r13
ram:0000f414  add r12,r13
ram:0000f416  set1 0x0,0x1[r13]
ram:0000f41a  LAB_ram_0000f41a: ld.w 0x4[sp],lp
ram:0000f41e  ld.w 0x0[sp],r29
ram:0000f422  add 0x8,sp
ram:0000f424  jmp [lp]
*/
