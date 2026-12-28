// vn_set_state @ ram:0000cd70  (1286 bytes)

/* (channel, state) LS-CAN bus state: 1 sleep, 2 awake without networks, 3 communication off
   (diagnosis), 4 normal, 5 high speed starting, 6 high speed settling, 7 bus-off */

void vn_set_state(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  
  if (*(uint *)(&DAT_ram_01083870 + param_1 * 4) == param_2) {
    return;
  }
  can_global_irq_disable();
  (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] & 0xf7;
  (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] & 0x7f;
  if (param_2 < 3) {
    if (param_2 == 1) {
      if (((&DAT_ram_01083868)[param_1 * 4] & 0x20) == 0) {
        can_offline(param_1);
        (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] | 0x20;
      }
      if (((&DAT_ram_01083868)[param_1 * 4] & 0x10) == 0) {
        il_tx_stop(param_1);
        il_rx_stop(param_1);
        ls_transceiver_sleep(param_1);
        (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] | 0x20;
        can_global_irq_restore();
        can_global_irq_disable();
        bVar1 = (&DAT_ram_01083869)[param_1 * 4];
        iVar2 = can_sleep(param_1);
        if (iVar2 == 0 || (bVar1 & 0x20) == 0) {
          vn_wake_controller(param_1);
          can_global_irq_restore();
          il_tx_start(param_1);
          il_rx_start(param_1);
          return;
        }
        (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] | 0x10;
        *(undefined2 *)(&DAT_ram_0108387c + param_1 * 2) = 0;
        (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] & 0xfb;
        (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] & 0xdf;
        (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] & 0xbf;
        (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] & 0xfe;
        (&DAT_ram_0108388c)[param_1] = 0;
        (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] & 0xf7;
        (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] & 0xef;
        vn_on_sleep(param_1);
      }
      goto LAB_ram_0000d248;
    }
    if (param_2 != 2) goto LAB_ram_0000d248;
    vn_wake_controller(param_1);
    if (*(int *)(&DAT_ram_01083870 + param_1 * 4) != 1) {
      (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] & 0xdf;
      (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] & 0xbf;
      (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] & 0xf7;
      (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] & 0xfe;
      (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] & 0xef;
      (&DAT_ram_0108388e)[param_1] = 0;
      (&DAT_ram_0108388c)[param_1] = 0;
      *(undefined2 *)(&DAT_ram_01083880 + param_1 * 2) = 0;
      il_clear_timeout_flags(param_1);
    }
    (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] | 8;
    can_global_irq_restore();
    il_tx_start(param_1);
    il_rx_start(param_1);
    can_global_irq_disable();
    if (((&DAT_ram_01083868)[param_1 * 4] & 0x10) != 0) {
      (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] & 0xef;
      can_wakeup_app(param_1);
    }
LAB_ram_0000d084:
    if (((&DAT_ram_01083868)[param_1 * 4] & 0x20) != 0) {
      (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] & 0xdf;
      can_online(param_1);
    }
  }
  else {
    if (param_2 < 4) {
      (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] | 0x80;
    }
    else {
      if (param_2 == 4) goto LAB_ram_0000d084;
      if (param_2 != 5) goto LAB_ram_0000d248;
    }
    if (((&DAT_ram_01083868)[param_1 * 4] & 0x10) != 0) {
      can_global_irq_restore();
      return;
    }
    *(undefined2 *)(&DAT_ram_01083880 + param_1 * 2) = 0;
    (&DAT_ram_0108388c)[param_1] = 0;
    (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] & 0xfe;
    (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] & 0xf7;
    (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] & 0xdf;
    (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] & 0xbf;
    (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] & 0xdf;
    if (param_2 == 5) {
      can_offline(param_1);
      can_init(param_1,*(undefined1 *)((int)&PTR_DAT_ram_00320101_ram_000bc9c2 + param_1));
      ls_transceiver_high_speed(param_1);
      (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] | 0x10;
      (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] | 0x40;
    }
    else if (param_2 == 3) {
      vn_all_off(param_1);
      can_offline(param_1);
      if (((&DAT_ram_01083869)[param_1 * 4] & 0x10) != 0) {
        can_init(param_1,(&DAT_ram_000bc9c0)[param_1]);
      }
      ls_transceiver_normal(param_1);
      (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] & 0xef;
      (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] & 0xbf;
    }
    (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] & 0xdf;
    can_online(param_1);
  }
LAB_ram_0000d248:
  *(uint *)(&DAT_ram_01083870 + param_1 * 4) = param_2;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0000cd70  add -0x10,sp
ram:0000cd72  st.w lp,0xc[sp]
ram:0000cd76  st.w r27,0x8[sp]
ram:0000cd7a  st.w r28,0x4[sp]
ram:0000cd7e  st.w r29,0x0[sp]
ram:0000cd82  mov r6,r29
ram:0000cd84  mov r7,r28
ram:0000cd86  mov r29,r16
ram:0000cd88  shl 0x2,r16
ram:0000cd8a  mov r16,r17
ram:0000cd8c  mov 0x1083870,r14
ram:0000cd92  mov r17,r15
ram:0000cd94  add r14,r15
ram:0000cd96  ld.w 0x0[r15],r13
ram:0000cd9a  cmp r28,r13
ram:0000cd9c  bne 0x0000cda2
ram:0000cd9e  jr 0x0000d260
ram:0000cda2  LAB_ram_0000cda2: jarl 0x0000a600,lp
ram:0000cda6  mov r29,r11
ram:0000cda8  shl 0x2,r11
ram:0000cdaa  mov r11,r12
ram:0000cdac  mov 0x1083868,r17
ram:0000cdb2  mov r12,r10
ram:0000cdb4  add r17,r10
ram:0000cdb6  clr1 0x3,0x0[r10]
ram:0000cdba  mov r29,r15
ram:0000cdbc  shl 0x2,r15
ram:0000cdbe  mov r15,r16
ram:0000cdc0  mov 0x1083868,r13
ram:0000cdc6  mov r16,r14
ram:0000cdc8  add r13,r14
ram:0000cdca  clr1 0x7,0x0[r14]
ram:0000cdce  mov r28,r10
ram:0000cdd0  cmp 0x3,r10
ram:0000cdd2  bnc 0x0000cde4
ram:0000cdd4  cmp 0x1,r10
ram:0000cdd6  be 0x0000cdfe
ram:0000cdd8  cmp 0x2,r10
ram:0000cdda  bne 0x0000cde0
ram:0000cddc  jr 0x0000cf74
ram:0000cde0  LAB_ram_0000cde0: jr 0x0000d248
ram:0000cde4  LAB_ram_0000cde4: cmp 0x4,r10
ram:0000cde6  bnc 0x0000cdec
ram:0000cde8  jr 0x0000d0bc
ram:0000cdec  LAB_ram_0000cdec: bne 0x0000cdf2
ram:0000cdee  jr 0x0000d084
ram:0000cdf2  LAB_ram_0000cdf2: cmp 0x5,r10
ram:0000cdf4  bne 0x0000cdfa
ram:0000cdf6  jr 0x0000d0d0
ram:0000cdfa  LAB_ram_0000cdfa: jr 0x0000d248
ram:0000cdfe  LAB_ram_0000cdfe: mov r29,r11
ram:0000ce00  shl 0x2,r11
ram:0000ce02  mov r11,r12
ram:0000ce04  mov 0x1083868,r17
ram:0000ce0a  mov r12,r10
ram:0000ce0c  add r17,r10
ram:0000ce0e  tst1 0x5,0x0[r10]
ram:0000ce12  bne 0x0000ce2e
ram:0000ce14  mov r29,r6
ram:0000ce16  jarl 0x0000c26a,lp
ram:0000ce1a  mov r29,r15
ram:0000ce1c  shl 0x2,r15
ram:0000ce1e  mov r15,r16
ram:0000ce20  mov 0x1083868,r13
ram:0000ce26  mov r16,r14
ram:0000ce28  add r13,r14
ram:0000ce2a  set1 0x5,0x0[r14]
ram:0000ce2e  LAB_ram_0000ce2e: mov r29,r11
ram:0000ce30  shl 0x2,r11
ram:0000ce32  mov r11,r12
ram:0000ce34  mov 0x1083868,r17
ram:0000ce3a  mov r12,r10
ram:0000ce3c  add r17,r10
ram:0000ce3e  tst1 0x4,0x0[r10]
ram:0000ce42  be 0x0000ce48
ram:0000ce44  jr 0x0000d248
ram:0000ce48  LAB_ram_0000ce48: mov r29,r6
ram:0000ce4a  jarl 0x000109e8,lp
ram:0000ce4e  mov r29,r6
ram:0000ce50  jarl 0x00010950,lp
ram:0000ce54  mov r29,r6
ram:0000ce56  jarl 0x00023f54,lp
ram:0000ce5a  mov r29,r15
ram:0000ce5c  shl 0x2,r15
ram:0000ce5e  mov r15,r16
ram:0000ce60  mov 0x1083868,r13
ram:0000ce66  mov r16,r14
ram:0000ce68  add r13,r14
ram:0000ce6a  set1 0x5,0x1[r14]
ram:0000ce6e  jarl 0x0000a5ce,lp
ram:0000ce72  jarl 0x0000a600,lp
ram:0000ce76  mov 0x0,r27
ram:0000ce78  mov r29,r11
ram:0000ce7a  shl 0x2,r11
ram:0000ce7c  mov r11,r12
ram:0000ce7e  mov 0x1083868,r17
ram:0000ce84  mov r12,r10
ram:0000ce86  add r17,r10
ram:0000ce88  tst1 0x5,0x1[r10]
ram:0000ce8c  bne 0x0000ce90
ram:0000ce8e  mov 0x1,r27
ram:0000ce90  LAB_ram_0000ce90: mov r29,r6
ram:0000ce92  jarl 0x0000c2be,lp
ram:0000ce96  cmp r0,r10
ram:0000ce98  bne 0x0000ce9c
ram:0000ce9a  mov 0x1,r27
ram:0000ce9c  LAB_ram_0000ce9c: mov r27,r16
ram:0000ce9e  cmp r0,r16
ram:0000cea0  be 0x0000cebc
ram:0000cea2  mov r29,r6
ram:0000cea4  jarl 0x0000cce0,lp
ram:0000cea8  jarl 0x0000a5ce,lp
ram:0000ceac  mov r29,r6
ram:0000ceae  jarl 0x00010798,lp
ram:0000ceb2  mov r29,r6
ram:0000ceb4  jarl 0x0001040a,lp
ram:0000ceb8  jr 0x0000d260
ram:0000cebc  LAB_ram_0000cebc: mov r29,r14
ram:0000cebe  shl 0x2,r14
ram:0000cec0  mov r14,r15
ram:0000cec2  mov 0x1083868,r12
ram:0000cec8  mov r15,r13
ram:0000ceca  add r12,r13
ram:0000cecc  set1 0x4,0x0[r13]
ram:0000ced0  mov r29,r10
ram:0000ced2  shl 0x1,r10
ram:0000ced4  mov r10,r11
ram:0000ced6  mov 0x108387c,r16
ram:0000cedc  mov r11,r17
ram:0000cede  add r16,r17
ram:0000cee0  st.h r0,0x0[r17]
ram:0000cee4  mov r29,r14
ram:0000cee6  shl 0x2,r14
ram:0000cee8  mov r14,r15
ram:0000ceea  mov 0x1083868,r12
ram:0000cef0  mov r15,r13
ram:0000cef2  add r12,r13
ram:0000cef4  clr1 0x2,0x0[r13]
ram:0000cef8  mov r29,r10
ram:0000cefa  shl 0x2,r10
ram:0000cefc  mov r10,r11
ram:0000cefe  mov 0x1083868,r16
ram:0000cf04  mov r11,r17
ram:0000cf06  add r16,r17
ram:0000cf08  clr1 0x5,0x2[r17]
ram:0000cf0c  mov r29,r14
ram:0000cf0e  shl 0x2,r14
ram:0000cf10  mov r14,r15
ram:0000cf12  mov 0x1083868,r12
ram:0000cf18  mov r15,r13
ram:0000cf1a  add r12,r13
ram:0000cf1c  clr1 0x6,0x2[r13]
ram:0000cf20  mov r29,r10
ram:0000cf22  shl 0x2,r10
ram:0000cf24  mov r10,r11
ram:0000cf26  mov 0x1083868,r16
ram:0000cf2c  mov r11,r17
ram:0000cf2e  add r16,r17
ram:0000cf30  clr1 0x0,0x1[r17]
ram:0000cf34  mov 0x108388c,r14
ram:0000cf3a  mov r29,r15
ram:0000cf3c  add r14,r15
ram:0000cf3e  st.b r0,0x0[r15]
ram:0000cf42  mov r29,r12
ram:0000cf44  shl 0x2,r12
ram:0000cf46  mov r12,r13
ram:0000cf48  mov 0x1083868,r10
ram:0000cf4e  mov r13,r11
ram:0000cf50  add r10,r11
ram:0000cf52  clr1 0x3,0x2[r11]
ram:0000cf56  mov r29,r16
ram:0000cf58  shl 0x2,r16
ram:0000cf5a  mov r16,r17
ram:0000cf5c  mov 0x1083868,r14
ram:0000cf62  mov r17,r15
ram:0000cf64  add r14,r15
ram:0000cf66  clr1 0x4,0x1[r15]
ram:0000cf6a  mov r29,r6
ram:0000cf6c  jarl 0x0002400a,lp
ram:0000cf70  jr 0x0000d248
ram:0000cf74  LAB_ram_0000cf74: mov r29,r6
ram:0000cf76  jarl 0x0000cce0,lp
ram:0000cf7a  mov r29,r12
ram:0000cf7c  shl 0x2,r12
ram:0000cf7e  mov r12,r13
ram:0000cf80  mov 0x1083870,r10
ram:0000cf86  mov r13,r11
ram:0000cf88  add r10,r11
ram:0000cf8a  ld.w 0x0[r11],r17
ram:0000cf8e  cmp 0x1,r17
ram:0000cf90  be 0x0000d02c
ram:0000cf92  mov r29,r15
ram:0000cf94  shl 0x2,r15
ram:0000cf96  mov r15,r16
ram:0000cf98  mov 0x1083868,r13
ram:0000cf9e  mov r16,r14
ram:0000cfa0  add r13,r14
ram:0000cfa2  clr1 0x5,0x2[r14]
ram:0000cfa6  mov r29,r11
ram:0000cfa8  shl 0x2,r11
ram:0000cfaa  mov r11,r12
ram:0000cfac  mov 0x1083868,r17
ram:0000cfb2  mov r12,r10
ram:0000cfb4  add r17,r10
ram:0000cfb6  clr1 0x6,0x2[r10]
ram:0000cfba  mov r29,r15
ram:0000cfbc  shl 0x2,r15
ram:0000cfbe  mov r15,r16
ram:0000cfc0  mov 0x1083868,r13
ram:0000cfc6  mov r16,r14
ram:0000cfc8  add r13,r14
ram:0000cfca  clr1 0x3,0x2[r14]
ram:0000cfce  mov r29,r11
ram:0000cfd0  shl 0x2,r11
ram:0000cfd2  mov r11,r12
ram:0000cfd4  mov 0x1083868,r17
ram:0000cfda  mov r12,r10
ram:0000cfdc  add r17,r10
ram:0000cfde  clr1 0x0,0x1[r10]
ram:0000cfe2  mov r29,r15
ram:0000cfe4  shl 0x2,r15
ram:0000cfe6  mov r15,r16
ram:0000cfe8  mov 0x1083868,r13
ram:0000cfee  mov r16,r14
ram:0000cff0  add r13,r14
ram:0000cff2  clr1 0x4,0x1[r14]
ram:0000cff6  mov 0x108388e,r11
ram:0000cffc  mov r29,r12
ram:0000cffe  add r11,r12
ram:0000d000  st.b r0,0x0[r12]
ram:0000d004  mov 0x108388c,r17
ram:0000d00a  mov r29,r10
ram:0000d00c  add r17,r10
ram:0000d00e  st.b r0,0x0[r10]
ram:0000d012  mov r29,r15
ram:0000d014  shl 0x1,r15
ram:0000d016  mov r15,r16
ram:0000d018  mov 0x1083880,r13
ram:0000d01e  mov r16,r14
ram:0000d020  add r13,r14
ram:0000d022  st.h r0,0x0[r14]
ram:0000d026  mov r29,r6
ram:0000d028  jarl 0x000122ec,lp
ram:0000d02c  LAB_ram_0000d02c: mov r29,r11
ram:0000d02e  shl 0x2,r11
ram:0000d030  mov r11,r12
ram:0000d032  mov 0x1083868,r17
ram:0000d038  mov r12,r10
ram:0000d03a  add r17,r10
ram:0000d03c  set1 0x3,0x0[r10]
ram:0000d040  jarl 0x0000a5ce,lp
ram:0000d044  mov r29,r6
ram:0000d046  jarl 0x00010798,lp
ram:0000d04a  mov r29,r6
ram:0000d04c  jarl 0x0001040a,lp
ram:0000d050  jarl 0x0000a600,lp
ram:0000d054  mov r29,r15
ram:0000d056  shl 0x2,r15
ram:0000d058  mov r15,r16
ram:0000d05a  mov 0x1083868,r13
ram:0000d060  mov r16,r14
ram:0000d062  add r13,r14
ram:0000d064  tst1 0x4,0x0[r14]
ram:0000d068  be 0x0000d084
ram:0000d06a  mov r29,r11
ram:0000d06c  shl 0x2,r11
ram:0000d06e  mov r11,r12
ram:0000d070  mov 0x1083868,r17
ram:0000d076  mov r12,r10
ram:0000d078  add r17,r10
ram:0000d07a  clr1 0x4,0x0[r10]
ram:0000d07e  mov r29,r6
ram:0000d080  jarl 0x0002404c,lp
ram:0000d084  LAB_ram_0000d084: mov r29,r15
ram:0000d086  shl 0x2,r15
ram:0000d088  mov r15,r16
ram:0000d08a  mov 0x1083868,r13
ram:0000d090  mov r16,r14
ram:0000d092  add r13,r14
ram:0000d094  tst1 0x5,0x0[r14]
ram:0000d098  bne 0x0000d09e
ram:0000d09a  jr 0x0000d248
ram:0000d09e  LAB_ram_0000d09e: mov r29,r11
ram:0000d0a0  shl 0x2,r11
ram:0000d0a2  mov r11,r12
ram:0000d0a4  mov 0x1083868,r17
ram:0000d0aa  mov r12,r10
ram:0000d0ac  add r17,r10
ram:0000d0ae  clr1 0x5,0x0[r10]
ram:0000d0b2  mov r29,r6
ram:0000d0b4  jarl 0x0000c254,lp
ram:0000d0b8  jr 0x0000d248
ram:0000d0bc  LAB_ram_0000d0bc: mov r29,r15
ram:0000d0be  shl 0x2,r15
ram:0000d0c0  mov r15,r16
ram:0000d0c2  mov 0x1083868,r13
ram:0000d0c8  mov r16,r14
ram:0000d0ca  add r13,r14
ram:0000d0cc  set1 0x7,0x0[r14]
ram:0000d0d0  LAB_ram_0000d0d0: mov r29,r11
ram:0000d0d2  shl 0x2,r11
ram:0000d0d4  mov r11,r12
ram:0000d0d6  mov 0x1083868,r17
ram:0000d0dc  mov r12,r10
ram:0000d0de  add r17,r10
ram:0000d0e0  tst1 0x4,0x0[r10]
ram:0000d0e4  be 0x0000d0ee
ram:0000d0e6  jarl 0x0000a5ce,lp
ram:0000d0ea  jr 0x0000d260
ram:0000d0ee  LAB_ram_0000d0ee: mov r29,r15
ram:0000d0f0  shl 0x1,r15
ram:0000d0f2  mov r15,r16
ram:0000d0f4  mov 0x1083880,r13
ram:0000d0fa  mov r16,r14
ram:0000d0fc  add r13,r14
ram:0000d0fe  st.h r0,0x0[r14]
ram:0000d102  mov 0x108388c,r11
ram:0000d108  mov r29,r12
ram:0000d10a  add r11,r12
ram:0000d10c  st.b r0,0x0[r12]
ram:0000d110  mov r29,r17
ram:0000d112  shl 0x2,r17
ram:0000d114  mov r17,r10
ram:0000d116  mov 0x1083868,r15
ram:0000d11c  mov r10,r16
ram:0000d11e  add r15,r16
ram:0000d120  clr1 0x0,0x1[r16]
ram:0000d124  mov r29,r13
ram:0000d126  shl 0x2,r13
ram:0000d128  mov r13,r14
ram:0000d12a  mov 0x1083868,r11
ram:0000d130  mov r14,r12
ram:0000d132  add r11,r12
ram:0000d134  clr1 0x3,0x2[r12]
ram:0000d138  mov r29,r17
ram:0000d13a  shl 0x2,r17
ram:0000d13c  mov r17,r10
ram:0000d13e  mov 0x1083868,r15
ram:0000d144  mov r10,r16
ram:0000d146  add r15,r16
ram:0000d148  clr1 0x5,0x1[r16]
ram:0000d14c  mov r29,r13
ram:0000d14e  shl 0x2,r13
ram:0000d150  mov r13,r14
ram:0000d152  mov 0x1083868,r11
ram:0000d158  mov r14,r12
ram:0000d15a  add r11,r12
ram:0000d15c  clr1 0x6,0x2[r12]
ram:0000d160  mov r29,r17
ram:0000d162  shl 0x2,r17
ram:0000d164  mov r17,r10
ram:0000d166  mov 0x1083868,r15
ram:0000d16c  mov r10,r16
ram:0000d16e  add r15,r16
ram:0000d170  clr1 0x5,0x2[r16]
ram:0000d174  cmp 0x5,r28
ram:0000d176  bne 0x0000d1c4
ram:0000d178  mov r29,r6
ram:0000d17a  jarl 0x0000c26a,lp
ram:0000d17e  mov r29,r6
ram:0000d180  mov 0xbc9c2,r13
ram:0000d186  mov r29,r14
ram:0000d188  add r13,r14
ram:0000d18a  ld.bu 0x0[r14],r12
ram:0000d18e  mov r12,r7
ram:0000d190  jarl 0x0000a8ba,lp
ram:0000d194  mov r29,r6
ram:0000d196  jarl 0x00023f9e,lp
ram:0000d19a  mov r29,r10
ram:0000d19c  shl 0x2,r10
ram:0000d19e  mov r10,r11
ram:0000d1a0  mov 0x1083868,r16
ram:0000d1a6  mov r11,r17
ram:0000d1a8  add r16,r17
ram:0000d1aa  set1 0x4,0x1[r17]
ram:0000d1ae  mov r29,r14
ram:0000d1b0  shl 0x2,r14
ram:0000d1b2  mov r14,r15
ram:0000d1b4  mov 0x1083868,r12
ram:0000d1ba  mov r15,r13
ram:0000d1bc  add r12,r13
ram:0000d1be  set1 0x6,0x0[r13]
ram:0000d1c2  br 0x0000d22e
ram:0000d1c4  LAB_ram_0000d1c4: cmp 0x3,r28
ram:0000d1c6  bne 0x0000d22e
ram:0000d1c8  mov r29,r6
ram:0000d1ca  jarl 0x0000c81a,lp
ram:0000d1ce  mov r29,r6
ram:0000d1d0  jarl 0x0000c26a,lp
ram:0000d1d4  mov r29,r10
ram:0000d1d6  shl 0x2,r10
ram:0000d1d8  mov r10,r11
ram:0000d1da  mov 0x1083868,r16
ram:0000d1e0  mov r11,r17
ram:0000d1e2  add r16,r17
ram:0000d1e4  tst1 0x4,0x1[r17]
ram:0000d1e8  be 0x0000d200
ram:0000d1ea  mov r29,r6
ram:0000d1ec  mov 0xbc9c0,r14
ram:0000d1f2  mov r29,r15
ram:0000d1f4  add r14,r15
ram:0000d1f6  ld.bu 0x0[r15],r13
ram:0000d1fa  mov r13,r7
ram:0000d1fc  jarl 0x0000a8ba,lp
ram:0000d200  LAB_ram_0000d200: mov r29,r6
ram:0000d202  jarl 0x00023f0c,lp
ram:0000d206  mov r29,r11
ram:0000d208  shl 0x2,r11
ram:0000d20a  mov r11,r12
ram:0000d20c  mov 0x1083868,r17
ram:0000d212  mov r12,r10
ram:0000d214  add r17,r10
ram:0000d216  clr1 0x4,0x1[r10]
ram:0000d21a  mov r29,r15
ram:0000d21c  shl 0x2,r15
ram:0000d21e  mov r15,r16
ram:0000d220  mov 0x1083868,r13
ram:0000d226  mov r16,r14
ram:0000d228  add r13,r14
ram:0000d22a  clr1 0x6,0x0[r14]
ram:0000d22e  LAB_ram_0000d22e: mov r29,r11
ram:0000d230  shl 0x2,r11
ram:0000d232  mov r11,r12
ram:0000d234  mov 0x1083868,r17
ram:0000d23a  mov r12,r10
ram:0000d23c  add r17,r10
ram:0000d23e  clr1 0x5,0x0[r10]
ram:0000d242  mov r29,r6
ram:0000d244  jarl 0x0000c254,lp
ram:0000d248  LAB_ram_0000d248: mov r29,r15
ram:0000d24a  shl 0x2,r15
ram:0000d24c  mov r15,r16
ram:0000d24e  mov 0x1083870,r13
ram:0000d254  mov r16,r14
ram:0000d256  add r13,r14
ram:0000d258  st.w r28,0x0[r14]
ram:0000d25c  jarl 0x0000a5ce,lp
ram:0000d260  LAB_ram_0000d260: ld.w 0xc[sp],lp
ram:0000d264  ld.w 0x0[sp],r29
ram:0000d268  ld.w 0x4[sp],r28
ram:0000d26c  ld.w 0x8[sp],r27
ram:0000d270  addi 0x10,sp,sp
ram:0000d274  jmp [lp]
*/
