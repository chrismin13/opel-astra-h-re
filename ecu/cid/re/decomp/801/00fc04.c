// vn_on_busoff @ ram:0000fc04  (200 bytes)

/* LS-CAN bus-off: state 7, retry after 2 s */

void vn_on_busoff(int param_1)

{
  can_global_irq_disable();
  (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] & 0xdf;
  il_tx_resend(param_1);
  can_offline(param_1);
  (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] | 0x20;
  if (((&DAT_ram_01083869)[param_1 * 4] & 0x10) == 0) {
    can_init_after_busoff(param_1,(&DAT_ram_000bc9c0)[param_1]);
  }
  else {
    can_init_after_busoff
              (param_1,*(undefined1 *)((int)&PTR_DAT_ram_00320101_ram_000bc9c2 + param_1));
  }
  *(undefined4 *)(&DAT_ram_01083870 + param_1 * 4) = 7;
  (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] | 4;
  can_global_irq_restore();
  can_log_busoff(param_1);
  return;
}


/* ---- disassembly ----
ram:0000fc04  add -0x8,sp
ram:0000fc06  st.w lp,0x4[sp]
ram:0000fc0a  st.w r29,0x0[sp]
ram:0000fc0e  mov r6,r29
ram:0000fc10  jarl 0x0000a600,lp
ram:0000fc14  mov r29,r16
ram:0000fc16  shl 0x2,r16
ram:0000fc18  mov r16,r17
ram:0000fc1a  mov 0x1083868,r14
ram:0000fc20  mov r17,r15
ram:0000fc22  add r14,r15
ram:0000fc24  clr1 0x5,0x2[r15]
ram:0000fc28  mov r29,r6
ram:0000fc2a  jarl 0x00012160,lp
ram:0000fc2e  mov r29,r6
ram:0000fc30  jarl 0x0000c26a,lp
ram:0000fc34  mov r29,r12
ram:0000fc36  shl 0x2,r12
ram:0000fc38  mov r12,r13
ram:0000fc3a  mov 0x1083868,r10
ram:0000fc40  mov r13,r11
ram:0000fc42  add r10,r11
ram:0000fc44  set1 0x5,0x0[r11]
ram:0000fc48  mov r29,r16
ram:0000fc4a  shl 0x2,r16
ram:0000fc4c  mov r16,r17
ram:0000fc4e  mov 0x1083868,r14
ram:0000fc54  mov r17,r15
ram:0000fc56  add r14,r15
ram:0000fc58  tst1 0x4,0x1[r15]
ram:0000fc5c  be 0x0000fc76
ram:0000fc5e  mov r29,r6
ram:0000fc60  mov 0xbc9c2,r12
ram:0000fc66  mov r29,r13
ram:0000fc68  add r12,r13
ram:0000fc6a  ld.bu 0x0[r13],r11
ram:0000fc6e  mov r11,r7
ram:0000fc70  jarl 0x0000c7fc,lp
ram:0000fc74  br 0x0000fc8c
ram:0000fc76  LAB_ram_0000fc76: mov r29,r6
ram:0000fc78  mov 0xbc9c0,r17
ram:0000fc7e  mov r29,r10
ram:0000fc80  add r17,r10
ram:0000fc82  ld.bu 0x0[r10],r16
ram:0000fc86  mov r16,r7
ram:0000fc88  jarl 0x0000c7fc,lp
ram:0000fc8c  LAB_ram_0000fc8c: mov r29,r14
ram:0000fc8e  shl 0x2,r14
ram:0000fc90  mov r14,r15
ram:0000fc92  mov 0x1083870,r12
ram:0000fc98  mov r15,r13
ram:0000fc9a  add r12,r13
ram:0000fc9c  mov 0x7,r11
ram:0000fc9e  st.w r11,0x0[r13]
ram:0000fca2  mov r29,r17
ram:0000fca4  shl 0x2,r17
ram:0000fca6  mov r17,r10
ram:0000fca8  mov 0x1083868,r15
ram:0000fcae  mov r10,r16
ram:0000fcb0  add r15,r16
ram:0000fcb2  set1 0x2,0x0[r16]
ram:0000fcb6  jarl 0x0000a5ce,lp
ram:0000fcba  mov r29,r6
ram:0000fcbc  jarl 0x00023e76,lp
ram:0000fcc0  ld.w 0x4[sp],lp
ram:0000fcc4  ld.w 0x0[sp],r29
ram:0000fcc8  add 0x8,sp
ram:0000fcca  jmp [lp]
*/
