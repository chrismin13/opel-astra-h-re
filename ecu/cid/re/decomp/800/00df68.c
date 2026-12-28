// vn_timers @ ram:0000df68  (874 bytes)

/* Every 10 ms: network timers; at 1 s left the receive timeouts stop, at 0 the network ends */

void vn_timers(int param_1)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  
  (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] & 0x7f;
  cVar1 = (&DAT_ram_000bbfc5)[param_1];
  while( true ) {
    cVar1 = cVar1 + -1;
    iVar3 = (int)cVar1;
    if (iVar3 < (char)(&DAT_ram_000bbfc4)[param_1]) break;
    if (*(short *)(&DAT_ram_01083898 + iVar3 * 2) != 0) {
      *(short *)(&DAT_ram_01083898 + iVar3 * 2) = *(short *)(&DAT_ram_01083898 + iVar3 * 2) + -1;
    }
    if (((&DAT_ram_010838b4)[iVar3] & 8) == 0) {
      if (((&DAT_ram_010838b4)[iVar3] & 2) != 0) {
        if (*(short *)(&DAT_ram_01083898 + iVar3 * 2) ==
            *(short *)((int)&PTR_DAT_ram_00640064_ram_000bbb24 + param_1 * 2)) {
          il_rx_timeout_disconnect(param_1,cVar1);
        }
        if (*(short *)(&DAT_ram_01083898 + iVar3 * 2) == 0) {
          il_tx_disconnect(param_1,cVar1);
          il_rx_disconnect(param_1,cVar1);
          can_global_irq_disable();
          (&DAT_ram_010838b4)[iVar3] = (&DAT_ram_010838b4)[iVar3] & 0xef;
          if (((&DAT_ram_010838b4)[iVar3] & 0x80) == 0) {
            (&DAT_ram_010838b4)[iVar3] = 0;
          }
          else {
            (&DAT_ram_01083895)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bbfc8 + iVar3)] =
                 (&DAT_ram_01083895)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bbfc8 + iVar3)] |
                 (&DAT_ram_000bbfd8)[iVar3];
            (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 8;
          }
          (&DAT_ram_010838b4)[iVar3] = (&DAT_ram_010838b4)[iVar3] & 0xfd;
          (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 4;
          can_global_irq_restore();
          vn_on_deactivated(param_1,iVar3 - (uint)(byte)(&DAT_ram_000bbfc4)[param_1] & 0xff);
        }
        else {
          (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] | 0x80;
        }
      }
    }
    else {
      if ((((&DAT_ram_010838b4)[iVar3] & 0x80) != 0) &&
         ((*(short *)(&DAT_ram_01083898 + iVar3 * 2) == 0 ||
          ((ushort)(byte)(&DAT_ram_000bc194)[param_1] < *(ushort *)(&DAT_ram_01083898 + iVar3 * 2)))
         )) {
        il_tx_connect(param_1,cVar1);
        vn_on_activated(param_1,iVar3 - (uint)(byte)(&DAT_ram_000bbfc4)[param_1] & 0xff);
        il_rx_timeout_connect(param_1,cVar1);
        can_global_irq_disable();
        (&DAT_ram_010838b4)[iVar3] = (&DAT_ram_010838b4)[iVar3] & 0x7f;
        (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 4;
        can_global_irq_restore();
      }
      (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] | 0x80;
    }
  }
  pbVar2 = &DAT_ram_01083868 + param_1 * 4;
  if (((&DAT_ram_01083869)[param_1 * 4] & 0x80) == 0) {
    *pbVar2 = *pbVar2 & 0xfd;
  }
  else {
    *pbVar2 = *pbVar2 | 2;
  }
  return;
}


/* ---- disassembly ----
ram:0000df68  add -0xc,sp
ram:0000df6a  st.w lp,0x8[sp]
ram:0000df6e  st.w r28,0x4[sp]
ram:0000df72  st.w r29,0x0[sp]
ram:0000df76  mov r6,r28
ram:0000df78  mov r28,r16
ram:0000df7a  shl 0x2,r16
ram:0000df7c  mov r16,r17
ram:0000df7e  mov 0x1083868,r14
ram:0000df84  mov r17,r15
ram:0000df86  add r14,r15
ram:0000df88  clr1 0x7,0x1[r15]
ram:0000df8c  addi 0x1,r28,r13
ram:0000df90  mov 0xbbfc4,r11
ram:0000df96  mov r13,r12
ram:0000df98  add r11,r12
ram:0000df9a  ld.b 0x0[r12],r10
ram:0000df9e  mov r10,r17
ram:0000dfa0  addi -0x1,r17,r16
ram:0000dfa4  mov r16,r15
ram:0000dfa6  sxb r15
ram:0000dfa8  mov r15,r29
ram:0000dfaa  jr 0x0000e278
ram:0000dfae  LAB_ram_0000dfae: mov r29,r13
ram:0000dfb0  shl 0x1,r13
ram:0000dfb2  mov r13,r14
ram:0000dfb4  mov 0x1083898,r11
ram:0000dfba  mov r14,r12
ram:0000dfbc  add r11,r12
ram:0000dfbe  ld.hu 0x0[r12],r10
ram:0000dfc2  cmp r0,r10
ram:0000dfc4  bnh 0x0000dfe0
ram:0000dfc6  mov r29,r16
ram:0000dfc8  shl 0x1,r16
ram:0000dfca  mov r16,r17
ram:0000dfcc  mov 0x1083898,r14
ram:0000dfd2  mov r17,r15
ram:0000dfd4  add r14,r15
ram:0000dfd6  ld.hu 0x0[r15],r13
ram:0000dfda  add -0x1,r13
ram:0000dfdc  st.h r13,0x0[r15]
ram:0000dfe0  LAB_ram_0000dfe0: mov 0x10838b4,r11
ram:0000dfe6  mov r29,r10
ram:0000dfe8  add r11,r10
ram:0000dfea  mov r10,r12
ram:0000dfec  ld.bu 0x0[r12],r16
ram:0000dff0  andi 0x8,r16,r17
ram:0000dff4  cmp r0,r17
ram:0000dff6  be 0x0000e0d8
ram:0000dff8  mov 0x10838b4,r14
ram:0000dffe  mov r29,r13
ram:0000e000  add r14,r13
ram:0000e002  mov r13,r15
ram:0000e004  ld.bu 0x0[r15],r11
ram:0000e008  andi 0x80,r11,r12
ram:0000e00c  cmp r0,r12
ram:0000e00e  be 0x0000e0c0
ram:0000e010  mov r29,r17
ram:0000e012  shl 0x1,r17
ram:0000e014  mov r17,r10
ram:0000e016  mov 0x1083898,r15
ram:0000e01c  mov r10,r16
ram:0000e01e  add r15,r16
ram:0000e020  ld.hu 0x0[r16],r14
ram:0000e024  cmp r0,r14
ram:0000e026  be 0x0000e04e
ram:0000e028  mov r29,r12
ram:0000e02a  shl 0x1,r12
ram:0000e02c  mov r12,r13
ram:0000e02e  mov 0x1083898,r10
ram:0000e034  mov r13,r11
ram:0000e036  add r10,r11
ram:0000e038  ld.hu 0x0[r11],r17
ram:0000e03c  mov 0xbc194,r15
ram:0000e042  mov r28,r16
ram:0000e044  add r15,r16
ram:0000e046  ld.bu 0x0[r16],r14
ram:0000e04a  cmp r14,r17
ram:0000e04c  bnh 0x0000e0c0
ram:0000e04e  LAB_ram_0000e04e: mov r28,r6
ram:0000e050  mov r29,r13
ram:0000e052  zxb r13
ram:0000e054  mov r13,r12
ram:0000e056  mov r12,r7
ram:0000e058  jarl 0x0001121e,lp
ram:0000e05c  mov r28,r6
ram:0000e05e  mov r29,r11
ram:0000e060  mov 0xbbfc4,r17
ram:0000e066  mov r28,r10
ram:0000e068  add r17,r10
ram:0000e06a  ld.bu 0x0[r10],r16
ram:0000e06e  mov r11,r15
ram:0000e070  sub r16,r15
ram:0000e072  mov r15,r14
ram:0000e074  zxb r14
ram:0000e076  mov r14,r13
ram:0000e078  mov r13,r7
ram:0000e07a  jarl 0x0002420e,lp
ram:0000e07e  mov r28,r6
ram:0000e080  mov r29,r12
ram:0000e082  zxb r12
ram:0000e084  mov r12,r11
ram:0000e086  mov r11,r7
ram:0000e088  jarl 0x00011438,lp
ram:0000e08c  jarl 0x0000a600,lp
ram:0000e090  mov 0x10838b4,r17
ram:0000e096  mov r29,r16
ram:0000e098  add r17,r16
ram:0000e09a  mov r16,r10
ram:0000e09c  ld.bu 0x0[r10],r15
ram:0000e0a0  andi 0x7f,r15,r15
ram:0000e0a4  st.b r15,0x0[r10]
ram:0000e0a8  mov r28,r13
ram:0000e0aa  shl 0x2,r13
ram:0000e0ac  mov r13,r14
ram:0000e0ae  mov 0x1083868,r11
ram:0000e0b4  mov r14,r12
ram:0000e0b6  add r11,r12
ram:0000e0b8  set1 0x2,0x2[r12]
ram:0000e0bc  jarl 0x0000a5ce,lp
ram:0000e0c0  LAB_ram_0000e0c0: mov r28,r17
ram:0000e0c2  shl 0x2,r17
ram:0000e0c4  mov r17,r10
ram:0000e0c6  mov 0x1083868,r15
ram:0000e0cc  mov r10,r16
ram:0000e0ce  add r15,r16
ram:0000e0d0  set1 0x7,0x1[r16]
ram:0000e0d4  jr 0x0000e274
ram:0000e0d8  LAB_ram_0000e0d8: mov 0x10838b4,r13
ram:0000e0de  mov r29,r12
ram:0000e0e0  add r13,r12
ram:0000e0e2  mov r12,r14
ram:0000e0e4  ld.bu 0x0[r14],r10
ram:0000e0e8  andi 0x2,r10,r11
ram:0000e0ec  cmp r0,r11
ram:0000e0ee  bne 0x0000e0f4
ram:0000e0f0  jr 0x0000e274
ram:0000e0f4  LAB_ram_0000e0f4: mov r29,r16
ram:0000e0f6  shl 0x1,r16
ram:0000e0f8  mov r16,r17
ram:0000e0fa  mov 0x1083898,r14
ram:0000e100  mov r17,r15
ram:0000e102  add r14,r15
ram:0000e104  ld.hu 0x0[r15],r13
ram:0000e108  mov r28,r11
ram:0000e10a  shl 0x1,r11
ram:0000e10c  mov r11,r12
ram:0000e10e  mov 0xbbb24,r17
ram:0000e114  mov r12,r10
ram:0000e116  add r17,r10
ram:0000e118  ld.hu 0x0[r10],r16
ram:0000e11c  cmp r16,r13
ram:0000e11e  bne 0x0000e144
ram:0000e120  mov 0x10838b4,r14
ram:0000e126  mov r29,r13
ram:0000e128  add r14,r13
ram:0000e12a  mov r13,r15
ram:0000e12c  ld.bu 0x0[r15],r11
ram:0000e130  andi 0x4,r11,r12
ram:0000e134  cmp r0,r12
ram:0000e136  mov r28,r6
ram:0000e138  mov r29,r10
ram:0000e13a  zxb r10
ram:0000e13c  mov r10,r17
ram:0000e13e  mov r17,r7
ram:0000e140  jarl 0x00011ba2,lp
ram:0000e144  LAB_ram_0000e144: mov r29,r15
ram:0000e146  shl 0x1,r15
ram:0000e148  mov r15,r16
ram:0000e14a  mov 0x1083898,r13
ram:0000e150  mov r16,r14
ram:0000e152  add r13,r14
ram:0000e154  ld.hu 0x0[r14],r12
ram:0000e158  cmp r0,r12
ram:0000e15a  be 0x0000e160
ram:0000e15c  jr 0x0000e260
ram:0000e160  LAB_ram_0000e160: mov r28,r6
ram:0000e162  mov r29,r11
ram:0000e164  zxb r11
ram:0000e166  mov r11,r10
ram:0000e168  mov r10,r7
ram:0000e16a  jarl 0x0001175a,lp
ram:0000e16e  mov r28,r6
ram:0000e170  mov r29,r17
ram:0000e172  zxb r17
ram:0000e174  mov r17,r16
ram:0000e176  mov r16,r7
ram:0000e178  jarl 0x000119ba,lp
ram:0000e17c  jarl 0x0000a600,lp
ram:0000e180  mov 0x10838b4,r14
ram:0000e186  mov r29,r13
ram:0000e188  add r14,r13
ram:0000e18a  mov r13,r15
ram:0000e18c  ld.bu 0x0[r15],r12
ram:0000e190  andi 0xef,r12,r12
ram:0000e194  st.b r12,0x0[r15]
ram:0000e198  mov 0x10838b4,r10
ram:0000e19e  mov r29,r17
ram:0000e1a0  add r10,r17
ram:0000e1a2  mov r17,r11
ram:0000e1a4  ld.bu 0x0[r11],r15
ram:0000e1a8  andi 0x80,r15,r16
ram:0000e1ac  cmp r0,r16
ram:0000e1ae  be 0x0000e1fc
ram:0000e1b0  mov 0xbbfd8,r13
ram:0000e1b6  mov r29,r12
ram:0000e1b8  add r13,r12
ram:0000e1ba  mov r12,r14
ram:0000e1bc  ld.bu 0x0[r14],r11
ram:0000e1c0  mov r11,r10
ram:0000e1c2  mov 0xbbfc8,r16
ram:0000e1c8  mov r29,r15
ram:0000e1ca  add r16,r15
ram:0000e1cc  mov r15,r17
ram:0000e1ce  ld.bu 0x0[r17],r13
ram:0000e1d2  mov 0x1083895,r12
ram:0000e1d8  mov r13,r14
ram:0000e1da  add r12,r14
ram:0000e1dc  ld.bu 0x0[r14],r11
ram:0000e1e0  or r10,r11
ram:0000e1e2  st.b r11,0x0[r14]
ram:0000e1e6  mov r28,r17
ram:0000e1e8  shl 0x2,r17
ram:0000e1ea  mov r17,r10
ram:0000e1ec  mov 0x1083868,r15
ram:0000e1f2  mov r10,r16
ram:0000e1f4  add r15,r16
ram:0000e1f6  set1 0x3,0x2[r16]
ram:0000e1fa  br 0x0000e20c
ram:0000e1fc  LAB_ram_0000e1fc: mov 0x10838b4,r13
ram:0000e202  mov r29,r12
ram:0000e204  add r13,r12
ram:0000e206  mov r12,r14
ram:0000e208  st.b r0,0x0[r14]
ram:0000e20c  LAB_ram_0000e20c: mov 0x10838b4,r10
ram:0000e212  mov r29,r17
ram:0000e214  add r10,r17
ram:0000e216  mov r17,r11
ram:0000e218  ld.bu 0x0[r11],r16
ram:0000e21c  andi 0xfd,r16,r16
ram:0000e220  st.b r16,0x0[r11]
ram:0000e224  mov r28,r14
ram:0000e226  shl 0x2,r14
ram:0000e228  mov r14,r15
ram:0000e22a  mov 0x1083868,r12
ram:0000e230  mov r15,r13
ram:0000e232  add r12,r13
ram:0000e234  set1 0x2,0x2[r13]
ram:0000e238  jarl 0x0000a5ce,lp
ram:0000e23c  mov r28,r6
ram:0000e23e  mov r29,r11
ram:0000e240  mov 0xbbfc4,r17
ram:0000e246  mov r28,r10
ram:0000e248  add r17,r10
ram:0000e24a  ld.bu 0x0[r10],r16
ram:0000e24e  mov r11,r15
ram:0000e250  sub r16,r15
ram:0000e252  mov r15,r14
ram:0000e254  zxb r14
ram:0000e256  mov r14,r13
ram:0000e258  mov r13,r7
ram:0000e25a  jarl 0x00024088,lp
ram:0000e25e  br 0x0000e274
ram:0000e260  LAB_ram_0000e260: mov r28,r11
ram:0000e262  shl 0x2,r11
ram:0000e264  mov r11,r12
ram:0000e266  mov 0x1083868,r17
ram:0000e26c  mov r12,r10
ram:0000e26e  add r17,r10
ram:0000e270  set1 0x7,0x1[r10]
ram:0000e274  LAB_ram_0000e274: add -0x1,r29
ram:0000e276  sxb r29
ram:0000e278  LAB_ram_0000e278: mov r29,r16
ram:0000e27a  mov 0xbbfc4,r14
ram:0000e280  mov r28,r15
ram:0000e282  add r14,r15
ram:0000e284  ld.b 0x0[r15],r13
ram:0000e288  mov r13,r12
ram:0000e28a  cmp r12,r16
ram:0000e28c  blt 0x0000e292
ram:0000e28e  jr 0x0000dfae
ram:0000e292  LAB_ram_0000e292: mov r28,r10
ram:0000e294  shl 0x2,r10
ram:0000e296  mov r10,r11
ram:0000e298  mov 0x1083868,r16
ram:0000e29e  mov r11,r17
ram:0000e2a0  add r16,r17
ram:0000e2a2  mov r28,r14
ram:0000e2a4  shl 0x2,r14
ram:0000e2a6  mov r14,r15
ram:0000e2a8  mov 0x1083868,r12
ram:0000e2ae  mov r15,r13
ram:0000e2b0  add r12,r13
ram:0000e2b2  tst1 0x7,0x1[r17]
ram:0000e2b6  be 0x0000e2be
ram:0000e2b8  set1 0x1,0x0[r13]
ram:0000e2bc  br 0x0000e2c2
ram:0000e2be  LAB_ram_0000e2be: clr1 0x1,0x0[r13]
ram:0000e2c2  LAB_ram_0000e2c2: ld.w 0x8[sp],lp
ram:0000e2c6  ld.w 0x0[sp],r29
ram:0000e2ca  ld.w 0x4[sp],r28
ram:0000e2ce  add 0xc,sp
ram:0000e2d0  jmp [lp]
*/
