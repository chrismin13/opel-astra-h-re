// vn_process @ ram:0000e2d2  (1178 bytes)

/* Applies received and requested network changes */

void vn_process(int param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  
  if (((&DAT_ram_0108386a)[param_1 * 4] & 4) != 0) {
    (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] & 0xbf;
    (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] & 0x7f;
    can_global_irq_disable();
    (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] & 0xfb;
    can_global_irq_restore();
    cVar1 = (&DAT_ram_000bbfc5)[param_1];
    while( true ) {
      cVar1 = cVar1 + -1;
      iVar4 = (int)cVar1;
      if (iVar4 < (char)(&DAT_ram_000bbfc4)[param_1]) break;
      if (((&DAT_ram_010838b4)[iVar4] & 0x40) != 0) {
        (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] | 0x80;
        if (((&DAT_ram_010838b4)[iVar4] & 0x43) == 0x40) {
          can_global_irq_disable();
          (&DAT_ram_01083895)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bbfc8 + iVar4)] =
               (&DAT_ram_01083895)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bbfc8 + iVar4)] |
               (&DAT_ram_000bbfd8)[iVar4];
          (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 8;
          can_global_irq_restore();
          vn_stub(param_1,iVar4 - (uint)(byte)(&DAT_ram_000bbfc4)[param_1] & 0xff,0);
          if (*(short *)(&DAT_ram_01083878 + param_1 * 2) == 0) {
            (&DAT_ram_0108388e)[param_1] = (&DAT_ram_000bc188)[param_1 * 2] + '\x01';
            vn_send_wakeup(param_1);
          }
        }
        if ((((&DAT_ram_010838b4)[iVar4] & 2) != 0) && (((&DAT_ram_010838b4)[iVar4] & 1) != 0)) {
          il_tx_connect_remote(param_1,cVar1);
          vn_stub(param_1,iVar4 - (uint)(byte)(&DAT_ram_000bbfc4)[param_1] & 0xff,1);
        }
        can_global_irq_disable();
        (&DAT_ram_010838b4)[iVar4] = (&DAT_ram_010838b4)[iVar4] & 0xbe;
        can_global_irq_restore();
      }
      if (((&DAT_ram_010838b4)[iVar4] & 0x20) != 0) {
        if (((&DAT_ram_010838b4)[iVar4] & 0x10) == 0) {
          can_global_irq_disable();
          iVar2 = il_rx_connect(param_1,cVar1);
          if (iVar2 != -3) {
            (&DAT_ram_010838b4)[iVar4] = (&DAT_ram_010838b4)[iVar4] | 0x10;
          }
          can_global_irq_restore();
        }
        if (*(short *)(&DAT_ram_01083898 + iVar4 * 2) == 0) {
          il_tx_connect(param_1,cVar1);
          vn_on_activated(param_1,iVar4 - (uint)(byte)(&DAT_ram_000bbfc4)[param_1] & 0xff);
        }
        if ((*(ushort *)(&DAT_ram_01083898 + iVar4 * 2) <=
             *(ushort *)((int)&PTR_DAT_ram_00640064_ram_000bbb24 + param_1 * 2)) &&
           (((&DAT_ram_010838b4)[iVar4] & 8) == 0)) {
          il_rx_timeout_connect(param_1,cVar1);
        }
        can_global_irq_disable();
        (&DAT_ram_010838b4)[iVar4] = (&DAT_ram_010838b4)[iVar4] & 0xdf;
        (&DAT_ram_010838b4)[iVar4] = (&DAT_ram_010838b4)[iVar4] | 2;
        can_global_irq_restore();
        (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] | 0x80;
        if (((&DAT_ram_010838b4)[iVar4] & 8) == 0) {
          *(undefined2 *)(&DAT_ram_01083898 + iVar4 * 2) =
               *(undefined2 *)(&DAT_ram_000bbb20 + param_1 * 2);
        }
      }
      if ((((&DAT_ram_010838b4)[iVar4] & 0x84) != 0) && (((&DAT_ram_010838b4)[iVar4] & 8) == 0)) {
        (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] | 0x40;
      }
      if (((&DAT_ram_010838b4)[iVar4] & 10) != 0) {
        (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] | 0x80;
      }
    }
    if (((&DAT_ram_01083869)[param_1 * 4] & 0x40) == 0) {
      (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] & 0xfb;
    }
    else {
      (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] | 4;
    }
    pbVar3 = &DAT_ram_01083868 + param_1 * 4;
    if (((&DAT_ram_01083869)[param_1 * 4] & 0x80) == 0) {
      *pbVar3 = *pbVar3 & 0xfd;
    }
    else {
      *pbVar3 = *pbVar3 | 2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0000e2d2  add -0xc,sp
ram:0000e2d4  st.w lp,0x8[sp]
ram:0000e2d8  st.w r28,0x4[sp]
ram:0000e2dc  st.w r29,0x0[sp]
ram:0000e2e0  mov r6,r28
ram:0000e2e2  mov r28,r16
ram:0000e2e4  shl 0x2,r16
ram:0000e2e6  mov r16,r17
ram:0000e2e8  mov 0x1083868,r14
ram:0000e2ee  mov r17,r15
ram:0000e2f0  add r14,r15
ram:0000e2f2  tst1 0x2,0x2[r15]
ram:0000e2f6  bne 0x0000e2fc
ram:0000e2f8  jr 0x0000e75c
ram:0000e2fc  LAB_ram_0000e2fc: mov r28,r12
ram:0000e2fe  shl 0x2,r12
ram:0000e300  mov r12,r13
ram:0000e302  mov 0x1083868,r10
ram:0000e308  mov r13,r11
ram:0000e30a  add r10,r11
ram:0000e30c  clr1 0x6,0x1[r11]
ram:0000e310  mov r28,r16
ram:0000e312  shl 0x2,r16
ram:0000e314  mov r16,r17
ram:0000e316  mov 0x1083868,r14
ram:0000e31c  mov r17,r15
ram:0000e31e  add r14,r15
ram:0000e320  clr1 0x7,0x1[r15]
ram:0000e324  jarl 0x0000a600,lp
ram:0000e328  mov r28,r12
ram:0000e32a  shl 0x2,r12
ram:0000e32c  mov r12,r13
ram:0000e32e  mov 0x1083868,r10
ram:0000e334  mov r13,r11
ram:0000e336  add r10,r11
ram:0000e338  clr1 0x2,0x2[r11]
ram:0000e33c  jarl 0x0000a5ce,lp
ram:0000e340  addi 0x1,r28,r17
ram:0000e344  mov 0xbbfc4,r15
ram:0000e34a  mov r17,r16
ram:0000e34c  add r15,r16
ram:0000e34e  ld.b 0x0[r16],r14
ram:0000e352  mov r14,r13
ram:0000e354  addi -0x1,r13,r12
ram:0000e358  mov r12,r11
ram:0000e35a  sxb r11
ram:0000e35c  mov r11,r29
ram:0000e35e  jr 0x0000e6e2
ram:0000e362  LAB_ram_0000e362: mov 0x10838b4,r17
ram:0000e368  mov r29,r16
ram:0000e36a  add r17,r16
ram:0000e36c  mov r16,r10
ram:0000e36e  ld.bu 0x0[r10],r14
ram:0000e372  andi 0x40,r14,r15
ram:0000e376  cmp r0,r15
ram:0000e378  bne 0x0000e37e
ram:0000e37a  jr 0x0000e4ee
ram:0000e37e  LAB_ram_0000e37e: mov r28,r12
ram:0000e380  shl 0x2,r12
ram:0000e382  mov r12,r13
ram:0000e384  mov 0x1083868,r10
ram:0000e38a  mov r13,r11
ram:0000e38c  add r10,r11
ram:0000e38e  set1 0x7,0x1[r11]
ram:0000e392  mov 0x10838b4,r16
ram:0000e398  mov r29,r15
ram:0000e39a  add r16,r15
ram:0000e39c  mov r15,r17
ram:0000e39e  ld.bu 0x0[r17],r14
ram:0000e3a2  andi 0x43,r14,r13
ram:0000e3a6  addi -0x40,r13,r0
ram:0000e3aa  bne 0x0000e46c
ram:0000e3ac  jarl 0x0000a600,lp
ram:0000e3b0  mov 0xbbfd8,r11
ram:0000e3b6  mov r29,r10
ram:0000e3b8  add r11,r10
ram:0000e3ba  mov r10,r12
ram:0000e3bc  ld.bu 0x0[r12],r17
ram:0000e3c0  mov r17,r16
ram:0000e3c2  mov 0xbbfc8,r14
ram:0000e3c8  mov r29,r13
ram:0000e3ca  add r14,r13
ram:0000e3cc  mov r13,r15
ram:0000e3ce  ld.bu 0x0[r15],r11
ram:0000e3d2  mov 0x1083895,r10
ram:0000e3d8  mov r11,r12
ram:0000e3da  add r10,r12
ram:0000e3dc  ld.bu 0x0[r12],r17
ram:0000e3e0  or r16,r17
ram:0000e3e2  st.b r17,0x0[r12]
ram:0000e3e6  mov r28,r15
ram:0000e3e8  shl 0x2,r15
ram:0000e3ea  mov r15,r16
ram:0000e3ec  mov 0x1083868,r13
ram:0000e3f2  mov r16,r14
ram:0000e3f4  add r13,r14
ram:0000e3f6  set1 0x3,0x2[r14]
ram:0000e3fa  jarl 0x0000a5ce,lp
ram:0000e3fe  mov r28,r6
ram:0000e400  mov r29,r12
ram:0000e402  mov 0xbbfc4,r10
ram:0000e408  mov r28,r11
ram:0000e40a  add r10,r11
ram:0000e40c  ld.bu 0x0[r11],r17
ram:0000e410  mov r12,r16
ram:0000e412  sub r17,r16
ram:0000e414  mov r16,r15
ram:0000e416  zxb r15
ram:0000e418  mov r15,r14
ram:0000e41a  mov r14,r7
ram:0000e41c  mov 0x0,r8
ram:0000e41e  jarl 0x000242e0,lp
ram:0000e422  mov r28,r12
ram:0000e424  shl 0x1,r12
ram:0000e426  mov r12,r13
ram:0000e428  mov 0x1083878,r10
ram:0000e42e  mov r13,r11
ram:0000e430  add r10,r11
ram:0000e432  ld.hu 0x0[r11],r17
ram:0000e436  cmp r0,r17
ram:0000e438  bne 0x0000e46c
ram:0000e43a  mov 0x108388e,r15
ram:0000e440  mov r28,r16
ram:0000e442  add r15,r16
ram:0000e444  mov r28,r13
ram:0000e446  shl 0x1,r13
ram:0000e448  mov r13,r14
ram:0000e44a  mov 0xbc188,r11
ram:0000e450  mov r14,r12
ram:0000e452  add r11,r12
ram:0000e454  ld.bu 0x0[r12],r10
ram:0000e458  mov r10,r17
ram:0000e45a  addi 0x1,r17,r15
ram:0000e45e  mov r15,r14
ram:0000e460  zxb r14
ram:0000e462  st.b r14,0x0[r16]
ram:0000e466  mov r28,r6
ram:0000e468  jarl 0x0000d276,lp
ram:0000e46c  LAB_ram_0000e46c: mov 0x10838b4,r12
ram:0000e472  mov r29,r11
ram:0000e474  add r12,r11
ram:0000e476  mov r11,r13
ram:0000e478  ld.bu 0x0[r13],r17
ram:0000e47c  andi 0x2,r17,r10
ram:0000e480  cmp r0,r10
ram:0000e482  be 0x0000e4ce
ram:0000e484  mov 0x10838b4,r15
ram:0000e48a  mov r29,r14
ram:0000e48c  add r15,r14
ram:0000e48e  mov r14,r16
ram:0000e490  ld.bu 0x0[r16],r12
ram:0000e494  andi 0x1,r12,r13
ram:0000e498  cmp r0,r13
ram:0000e49a  be 0x0000e4ce
ram:0000e49c  mov r28,r6
ram:0000e49e  mov r29,r11
ram:0000e4a0  zxb r11
ram:0000e4a2  mov r11,r10
ram:0000e4a4  mov r10,r7
ram:0000e4a6  jarl 0x00011e34,lp
ram:0000e4aa  mov r28,r6
ram:0000e4ac  mov r29,r17
ram:0000e4ae  mov 0xbbfc4,r15
ram:0000e4b4  mov r28,r16
ram:0000e4b6  add r15,r16
ram:0000e4b8  ld.bu 0x0[r16],r14
ram:0000e4bc  mov r17,r13
ram:0000e4be  sub r14,r13
ram:0000e4c0  mov r13,r12
ram:0000e4c2  zxb r12
ram:0000e4c4  mov r12,r11
ram:0000e4c6  mov r11,r7
ram:0000e4c8  mov 0x1,r8
ram:0000e4ca  jarl 0x000242e0,lp
ram:0000e4ce  LAB_ram_0000e4ce: jarl 0x0000a600,lp
ram:0000e4d2  mov 0x10838b4,r17
ram:0000e4d8  mov r29,r16
ram:0000e4da  add r17,r16
ram:0000e4dc  mov r16,r10
ram:0000e4de  ld.bu 0x0[r10],r15
ram:0000e4e2  andi 0xbe,r15,r15
ram:0000e4e6  st.b r15,0x0[r10]
ram:0000e4ea  jarl 0x0000a5ce,lp
ram:0000e4ee  LAB_ram_0000e4ee: mov 0x10838b4,r13
ram:0000e4f4  mov r29,r12
ram:0000e4f6  add r13,r12
ram:0000e4f8  mov r12,r14
ram:0000e4fa  ld.bu 0x0[r14],r10
ram:0000e4fe  andi 0x20,r10,r11
ram:0000e502  cmp r0,r11
ram:0000e504  bne 0x0000e50a
ram:0000e506  jr 0x0000e66e
ram:0000e50a  LAB_ram_0000e50a: mov 0x10838b4,r16
ram:0000e510  mov r29,r15
ram:0000e512  add r16,r15
ram:0000e514  mov r15,r17
ram:0000e516  ld.bu 0x0[r17],r13
ram:0000e51a  andi 0x10,r13,r14
ram:0000e51e  cmp r0,r14
ram:0000e520  bne 0x0000e54e
ram:0000e522  jarl 0x0000a600,lp
ram:0000e526  mov r28,r6
ram:0000e528  mov r29,r12
ram:0000e52a  zxb r12
ram:0000e52c  mov r12,r11
ram:0000e52e  mov r11,r7
ram:0000e530  jarl 0x00011644,lp
ram:0000e534  cmp -0x3,r10
ram:0000e536  be 0x0000e54a
ram:0000e538  mov 0x10838b4,r17
ram:0000e53e  mov r29,r16
ram:0000e540  add r17,r16
ram:0000e542  mov r16,r10
ram:0000e544  mov r10,r15
ram:0000e546  set1 0x4,0x0[r15]
ram:0000e54a  LAB_ram_0000e54a: jarl 0x0000a5ce,lp
ram:0000e54e  LAB_ram_0000e54e: mov r29,r13
ram:0000e550  shl 0x1,r13
ram:0000e552  mov r13,r14
ram:0000e554  mov 0x1083898,r11
ram:0000e55a  mov r14,r12
ram:0000e55c  add r11,r12
ram:0000e55e  ld.hu 0x0[r12],r10
ram:0000e562  cmp r0,r10
ram:0000e564  bne 0x0000e596
ram:0000e566  mov r28,r6
ram:0000e568  mov r29,r17
ram:0000e56a  zxb r17
ram:0000e56c  mov r17,r16
ram:0000e56e  mov r16,r7
ram:0000e570  jarl 0x0001121e,lp
ram:0000e574  mov r28,r6
ram:0000e576  mov r29,r15
ram:0000e578  mov 0xbbfc4,r13
ram:0000e57e  mov r28,r14
ram:0000e580  add r13,r14
ram:0000e582  ld.bu 0x0[r14],r12
ram:0000e586  mov r15,r11
ram:0000e588  sub r12,r11
ram:0000e58a  mov r11,r10
ram:0000e58c  zxb r10
ram:0000e58e  mov r10,r17
ram:0000e590  mov r17,r7
ram:0000e592  jarl 0x0002420e,lp
ram:0000e596  LAB_ram_0000e596: mov r29,r15
ram:0000e598  shl 0x1,r15
ram:0000e59a  mov r15,r16
ram:0000e59c  mov 0x1083898,r13
ram:0000e5a2  mov r16,r14
ram:0000e5a4  add r13,r14
ram:0000e5a6  ld.hu 0x0[r14],r12
ram:0000e5aa  mov r28,r10
ram:0000e5ac  shl 0x1,r10
ram:0000e5ae  mov r10,r11
ram:0000e5b0  mov 0xbbb24,r16
ram:0000e5b6  mov r11,r17
ram:0000e5b8  add r16,r17
ram:0000e5ba  ld.hu 0x0[r17],r15
ram:0000e5be  cmp r15,r12
ram:0000e5c0  bh 0x0000e5e8
ram:0000e5c2  mov 0x10838b4,r13
ram:0000e5c8  mov r29,r12
ram:0000e5ca  add r13,r12
ram:0000e5cc  mov r12,r14
ram:0000e5ce  ld.bu 0x0[r14],r10
ram:0000e5d2  andi 0x8,r10,r11
ram:0000e5d6  cmp r0,r11
ram:0000e5d8  bne 0x0000e5e8
ram:0000e5da  mov r28,r6
ram:0000e5dc  mov r29,r17
ram:0000e5de  zxb r17
ram:0000e5e0  mov r17,r16
ram:0000e5e2  mov r16,r7
ram:0000e5e4  jarl 0x00011438,lp
ram:0000e5e8  LAB_ram_0000e5e8: jarl 0x0000a600,lp
ram:0000e5ec  mov 0x10838b4,r14
ram:0000e5f2  mov r29,r13
ram:0000e5f4  add r14,r13
ram:0000e5f6  mov r13,r15
ram:0000e5f8  ld.bu 0x0[r15],r12
ram:0000e5fc  andi 0xdf,r12,r12
ram:0000e600  st.b r12,0x0[r15]
ram:0000e604  mov 0x10838b4,r10
ram:0000e60a  mov r29,r17
ram:0000e60c  add r10,r17
ram:0000e60e  mov r17,r11
ram:0000e610  mov r11,r16
ram:0000e612  set1 0x1,0x0[r16]
ram:0000e616  jarl 0x0000a5ce,lp
ram:0000e61a  mov r28,r14
ram:0000e61c  shl 0x2,r14
ram:0000e61e  mov r14,r15
ram:0000e620  mov 0x1083868,r12
ram:0000e626  mov r15,r13
ram:0000e628  add r12,r13
ram:0000e62a  set1 0x7,0x1[r13]
ram:0000e62e  mov 0x10838b4,r10
ram:0000e634  mov r29,r17
ram:0000e636  add r10,r17
ram:0000e638  mov r17,r11
ram:0000e63a  ld.bu 0x0[r11],r15
ram:0000e63e  andi 0x8,r15,r16
ram:0000e642  cmp r0,r16
ram:0000e644  bne 0x0000e66e
ram:0000e646  mov r29,r13
ram:0000e648  shl 0x1,r13
ram:0000e64a  mov r13,r14
ram:0000e64c  mov 0x1083898,r11
ram:0000e652  mov r14,r12
ram:0000e654  add r11,r12
ram:0000e656  mov r28,r17
ram:0000e658  shl 0x1,r17
ram:0000e65a  mov r17,r10
ram:0000e65c  mov 0xbbb20,r15
ram:0000e662  mov r10,r16
ram:0000e664  add r15,r16
ram:0000e666  ld.hu 0x0[r16],r14
ram:0000e66a  st.h r14,0x0[r12]
ram:0000e66e  LAB_ram_0000e66e: mov 0x10838b4,r12
ram:0000e674  mov r29,r11
ram:0000e676  add r12,r11
ram:0000e678  mov r11,r13
ram:0000e67a  ld.bu 0x0[r13],r17
ram:0000e67e  andi 0x84,r17,r10
ram:0000e682  cmp r0,r10
ram:0000e684  be 0x0000e6b2
ram:0000e686  mov 0x10838b4,r15
ram:0000e68c  mov r29,r14
ram:0000e68e  add r15,r14
ram:0000e690  mov r14,r16
ram:0000e692  ld.bu 0x0[r16],r12
ram:0000e696  andi 0x8,r12,r13
ram:0000e69a  cmp r0,r13
ram:0000e69c  bne 0x0000e6b2
ram:0000e69e  mov r28,r10
ram:0000e6a0  shl 0x2,r10
ram:0000e6a2  mov r10,r11
ram:0000e6a4  mov 0x1083868,r16
ram:0000e6aa  mov r11,r17
ram:0000e6ac  add r16,r17
ram:0000e6ae  set1 0x6,0x1[r17]
ram:0000e6b2  LAB_ram_0000e6b2: mov 0x10838b4,r14
ram:0000e6b8  mov r29,r13
ram:0000e6ba  add r14,r13
ram:0000e6bc  mov r13,r15
ram:0000e6be  ld.bu 0x0[r15],r11
ram:0000e6c2  andi 0xa,r11,r12
ram:0000e6c6  cmp r0,r12
ram:0000e6c8  be 0x0000e6de
ram:0000e6ca  mov r28,r17
ram:0000e6cc  shl 0x2,r17
ram:0000e6ce  mov r17,r10
ram:0000e6d0  mov 0x1083868,r15
ram:0000e6d6  mov r10,r16
ram:0000e6d8  add r15,r16
ram:0000e6da  set1 0x7,0x1[r16]
ram:0000e6de  LAB_ram_0000e6de: add -0x1,r29
ram:0000e6e0  sxb r29
ram:0000e6e2  LAB_ram_0000e6e2: mov r29,r14
ram:0000e6e4  mov 0xbbfc4,r12
ram:0000e6ea  mov r28,r13
ram:0000e6ec  add r12,r13
ram:0000e6ee  ld.b 0x0[r13],r11
ram:0000e6f2  mov r11,r10
ram:0000e6f4  cmp r10,r14
ram:0000e6f6  blt 0x0000e6fc
ram:0000e6f8  jr 0x0000e362
ram:0000e6fc  LAB_ram_0000e6fc: mov r28,r16
ram:0000e6fe  shl 0x2,r16
ram:0000e700  mov r16,r17
ram:0000e702  mov 0x1083868,r14
ram:0000e708  mov r17,r15
ram:0000e70a  add r14,r15
ram:0000e70c  mov r28,r12
ram:0000e70e  shl 0x2,r12
ram:0000e710  mov r12,r13
ram:0000e712  mov 0x1083868,r10
ram:0000e718  mov r13,r11
ram:0000e71a  add r10,r11
ram:0000e71c  tst1 0x6,0x1[r15]
ram:0000e720  be 0x0000e728
ram:0000e722  set1 0x2,0x1[r11]
ram:0000e726  br 0x0000e72c
ram:0000e728  LAB_ram_0000e728: clr1 0x2,0x1[r11]
ram:0000e72c  LAB_ram_0000e72c: mov r28,r16
ram:0000e72e  shl 0x2,r16
ram:0000e730  mov r16,r17
ram:0000e732  mov 0x1083868,r14
ram:0000e738  mov r17,r15
ram:0000e73a  add r14,r15
ram:0000e73c  mov r28,r12
ram:0000e73e  shl 0x2,r12
ram:0000e740  mov r12,r13
ram:0000e742  mov 0x1083868,r10
ram:0000e748  mov r13,r11
ram:0000e74a  add r10,r11
ram:0000e74c  tst1 0x7,0x1[r15]
ram:0000e750  be 0x0000e758
ram:0000e752  set1 0x1,0x0[r11]
ram:0000e756  br 0x0000e75c
ram:0000e758  LAB_ram_0000e758: clr1 0x1,0x0[r11]
ram:0000e75c  LAB_ram_0000e75c: ld.w 0x8[sp],lp
ram:0000e760  ld.w 0x0[sp],r29
ram:0000e764  ld.w 0x4[sp],r28
ram:0000e768  add 0xc,sp
ram:0000e76a  jmp [lp]
*/
