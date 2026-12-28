// vn_activate @ ram:0000f426  (904 bytes)

/* (channel, network) Starts a network: 0 ok, 1 already, 2 not allowed, -1 high-speed mode, -3
   communication off */

undefined4 vn_activate(int param_1,char param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)(byte)(param_2 + (&DAT_ram_000bce74)[param_1]);
  if (((&DAT_ram_010838b4)[uVar2] & 0xc) == 0) {
    if ((*(int *)(&DAT_ram_01083870 + param_1 * 4) == 3) && (uVar2 != 0)) {
      uVar1 = 0xfffffffd;
    }
    else if (((&DAT_ram_01083868)[param_1 * 4] & 0x40) == 0) {
      if (((&DAT_ram_000bce60)[uVar2] & 8) == 0) {
        if (((&DAT_ram_000bce60)[uVar2] & 4) == 0) {
          uVar1 = 2;
        }
        else {
          can_global_irq_disable();
          if (((&DAT_ram_010838b4)[uVar2] & 0x80) == 0) {
            vn_wake_controller(param_1);
            if (*(ushort *)(&DAT_ram_01083898 + uVar2 * 2) <
                *(ushort *)(&DAT_ram_000bc9e8 + param_1 * 2)) {
              if (*(short *)(&DAT_ram_01083878 + param_1 * 2) == 0) {
                (&DAT_ram_0108388e)[param_1] = (&DAT_ram_000bd038)[param_1 * 2] + '\x01';
                vn_send_wakeup(param_1);
              }
              if (((&DAT_ram_01083869)[param_1 * 4] & 4) == 0) {
                *(undefined2 *)(&DAT_ram_01083880 + param_1 * 2) =
                     *(undefined2 *)((int)&PTR_DAT_ram_012c012c_ram_000bd03c + param_1 * 2);
              }
              if (((&DAT_ram_010838b4)[uVar2] & 0x20) == 0) {
                (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 8;
                (&DAT_ram_01083895)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bce78 + uVar2)] =
                     (&DAT_ram_01083895)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bce78 + uVar2)]
                     | (&DAT_ram_000bce88)[uVar2];
              }
            }
            else if ((int)(uint)*(ushort *)(&DAT_ram_01083898 + uVar2 * 2) <
                     (int)((uint)*(ushort *)(&DAT_ram_000bc9d0 + param_1 * 2) -
                          (uint)*(ushort *)((int)&PTR_DAT_ram_012c012c_ram_000bd03c + param_1 * 2)))
            {
              *(undefined2 *)(&DAT_ram_01083880 + param_1 * 2) = 0;
            }
          }
          (&DAT_ram_010838b4)[uVar2] = (&DAT_ram_010838b4)[uVar2] | 0x84;
          (&DAT_ram_01083892)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bce78 + uVar2)] =
               (&DAT_ram_01083892)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bce78 + uVar2)] |
               (&DAT_ram_000bce88)[uVar2];
          (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 4;
          can_global_irq_restore();
          uVar1 = 0;
        }
      }
      else {
        vn_wake_controller(param_1);
        can_global_irq_disable();
        (&DAT_ram_010838b4)[uVar2] = (&DAT_ram_010838b4)[uVar2] | 0x28;
        if (((&DAT_ram_010838b4)[uVar2] & 2) == 0) {
          *(ushort *)(&DAT_ram_01083898 + uVar2 * 2) = (byte)(&DAT_ram_000bd044)[param_1] + 1;
          (&DAT_ram_010838b4)[uVar2] = (&DAT_ram_010838b4)[uVar2] | 0x80;
        }
        else if (*(ushort *)(&DAT_ram_01083898 + uVar2 * 2) <=
                 *(ushort *)((int)&PTR_DAT_ram_00640064_ram_000bc9d4 + param_1 * 2)) {
          il_rx_timeout_connect(param_1,uVar2);
        }
        (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 4;
        can_global_irq_restore();
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0000f426  add -0xc,sp
ram:0000f428  st.w lp,0x8[sp]
ram:0000f42c  st.w r28,0x4[sp]
ram:0000f430  st.w r29,0x0[sp]
ram:0000f434  mov r6,r28
ram:0000f436  mov r7,r29
ram:0000f438  zxb r29
ram:0000f43a  mov 0xbce74,r16
ram:0000f440  mov r28,r17
ram:0000f442  add r16,r17
ram:0000f444  ld.bu 0x0[r17],r15
ram:0000f448  mov r29,r14
ram:0000f44a  mov r14,r13
ram:0000f44c  add r15,r13
ram:0000f44e  mov r13,r12
ram:0000f450  zxb r12
ram:0000f452  mov r12,r7
ram:0000f454  mov r7,r29
ram:0000f456  mov 0x10838b4,r10
ram:0000f45c  mov r29,r11
ram:0000f45e  add r10,r11
ram:0000f460  ld.bu 0x0[r11],r16
ram:0000f464  andi 0xc,r16,r17
ram:0000f468  cmp r0,r17
ram:0000f46a  be 0x0000f472
ram:0000f46c  mov 0x1,r11
ram:0000f46e  jr 0x0000f79c
ram:0000f472  LAB_ram_0000f472: mov r28,r14
ram:0000f474  shl 0x2,r14
ram:0000f476  mov r14,r15
ram:0000f478  mov 0x1083870,r12
ram:0000f47e  mov r15,r13
ram:0000f480  add r12,r13
ram:0000f482  ld.w 0x0[r13],r11
ram:0000f486  cmp 0x3,r11
ram:0000f488  bne 0x0000f496
ram:0000f48a  mov r29,r10
ram:0000f48c  cmp r0,r10
ram:0000f48e  be 0x0000f496
ram:0000f490  mov -0x3,r11
ram:0000f492  jr 0x0000f79c
ram:0000f496  LAB_ram_0000f496: mov r28,r16
ram:0000f498  shl 0x2,r16
ram:0000f49a  mov r16,r17
ram:0000f49c  mov 0x1083868,r14
ram:0000f4a2  mov r17,r15
ram:0000f4a4  add r14,r15
ram:0000f4a6  tst1 0x6,0x0[r15]
ram:0000f4aa  be 0x0000f4b2
ram:0000f4ac  mov -0x1,r11
ram:0000f4ae  jr 0x0000f79c
ram:0000f4b2  LAB_ram_0000f4b2: mov 0xbce60,r12
ram:0000f4b8  mov r29,r13
ram:0000f4ba  add r12,r13
ram:0000f4bc  ld.bu 0x0[r13],r10
ram:0000f4c0  andi 0x8,r10,r11
ram:0000f4c4  cmp r0,r11
ram:0000f4c6  be 0x0000f58e
ram:0000f4c8  mov r28,r6
ram:0000f4ca  jarl 0x0000cce0,lp
ram:0000f4ce  jarl 0x0000a600,lp
ram:0000f4d2  mov 0x10838b4,r16
ram:0000f4d8  mov r29,r17
ram:0000f4da  add r16,r17
ram:0000f4dc  ld.bu 0x0[r17],r15
ram:0000f4e0  ori 0x28,r15,r15
ram:0000f4e4  st.b r15,0x0[r17]
ram:0000f4e8  mov 0x10838b4,r13
ram:0000f4ee  mov r29,r14
ram:0000f4f0  add r13,r14
ram:0000f4f2  ld.bu 0x0[r14],r11
ram:0000f4f6  andi 0x2,r11,r12
ram:0000f4fa  cmp r0,r12
ram:0000f4fc  bne 0x0000f53a
ram:0000f4fe  mov r29,r17
ram:0000f500  shl 0x1,r17
ram:0000f502  mov r17,r10
ram:0000f504  mov 0x1083898,r15
ram:0000f50a  mov r10,r16
ram:0000f50c  add r15,r16
ram:0000f50e  mov 0xbd044,r13
ram:0000f514  mov r28,r14
ram:0000f516  add r13,r14
ram:0000f518  ld.bu 0x0[r14],r12
ram:0000f51c  addi 0x1,r12,r11
ram:0000f520  mov r11,r10
ram:0000f522  zxh r10
ram:0000f524  st.h r10,0x0[r16]
ram:0000f528  mov 0x10838b4,r16
ram:0000f52e  mov r29,r17
ram:0000f530  add r16,r17
ram:0000f532  mov r17,r15
ram:0000f534  set1 0x7,0x0[r15]
ram:0000f538  br 0x0000f570
ram:0000f53a  LAB_ram_0000f53a: mov r29,r13
ram:0000f53c  shl 0x1,r13
ram:0000f53e  mov r13,r14
ram:0000f540  mov 0x1083898,r11
ram:0000f546  mov r14,r12
ram:0000f548  add r11,r12
ram:0000f54a  ld.hu 0x0[r12],r10
ram:0000f54e  mov r28,r16
ram:0000f550  shl 0x1,r16
ram:0000f552  mov r16,r17
ram:0000f554  mov 0xbc9d4,r14
ram:0000f55a  mov r17,r15
ram:0000f55c  add r14,r15
ram:0000f55e  ld.hu 0x0[r15],r13
ram:0000f562  cmp r13,r10
ram:0000f564  bh 0x0000f570
ram:0000f566  mov r28,r6
ram:0000f568  mov r29,r12
ram:0000f56a  mov r12,r7
ram:0000f56c  jarl 0x00011438,lp
ram:0000f570  LAB_ram_0000f570: mov r28,r10
ram:0000f572  shl 0x2,r10
ram:0000f574  mov r10,r11
ram:0000f576  mov 0x1083868,r16
ram:0000f57c  mov r11,r17
ram:0000f57e  add r16,r17
ram:0000f580  set1 0x2,0x2[r17]
ram:0000f584  jarl 0x0000a5ce,lp
ram:0000f588  mov 0x0,r11
ram:0000f58a  jr 0x0000f79c
ram:0000f58e  LAB_ram_0000f58e: mov 0xbce60,r14
ram:0000f594  mov r29,r15
ram:0000f596  add r14,r15
ram:0000f598  ld.bu 0x0[r15],r12
ram:0000f59c  andi 0x4,r12,r13
ram:0000f5a0  cmp r0,r13
ram:0000f5a2  bne 0x0000f5a8
ram:0000f5a4  jr 0x0000f79a
ram:0000f5a8  LAB_ram_0000f5a8: jarl 0x0000a600,lp
ram:0000f5ac  mov 0x10838b4,r10
ram:0000f5b2  mov r29,r11
ram:0000f5b4  add r10,r11
ram:0000f5b6  ld.bu 0x0[r11],r16
ram:0000f5ba  andi 0x80,r16,r17
ram:0000f5be  cmp r0,r17
ram:0000f5c0  be 0x0000f5c6
ram:0000f5c2  jr 0x0000f736
ram:0000f5c6  LAB_ram_0000f5c6: mov r28,r6
ram:0000f5c8  jarl 0x0000cce0,lp
ram:0000f5cc  mov r29,r14
ram:0000f5ce  shl 0x1,r14
ram:0000f5d0  mov r14,r15
ram:0000f5d2  mov 0x1083898,r12
ram:0000f5d8  mov r15,r13
ram:0000f5da  add r12,r13
ram:0000f5dc  ld.hu 0x0[r13],r11
ram:0000f5e0  mov r28,r17
ram:0000f5e2  shl 0x1,r17
ram:0000f5e4  mov r17,r10
ram:0000f5e6  mov 0xbc9e8,r15
ram:0000f5ec  mov r10,r16
ram:0000f5ee  add r15,r16
ram:0000f5f0  ld.hu 0x0[r16],r14
ram:0000f5f4  cmp r14,r11
ram:0000f5f6  bnc 0x0000f6de
ram:0000f5f8  mov r28,r12
ram:0000f5fa  shl 0x1,r12
ram:0000f5fc  mov r12,r13
ram:0000f5fe  mov 0x1083878,r10
ram:0000f604  mov r13,r11
ram:0000f606  add r10,r11
ram:0000f608  ld.hu 0x0[r11],r17
ram:0000f60c  cmp r0,r17
ram:0000f60e  bne 0x0000f642
ram:0000f610  mov 0x108388e,r15
ram:0000f616  mov r28,r16
ram:0000f618  add r15,r16
ram:0000f61a  mov r28,r13
ram:0000f61c  shl 0x1,r13
ram:0000f61e  mov r13,r14
ram:0000f620  mov 0xbd038,r11
ram:0000f626  mov r14,r12
ram:0000f628  add r11,r12
ram:0000f62a  ld.bu 0x0[r12],r10
ram:0000f62e  mov r10,r17
ram:0000f630  addi 0x1,r17,r15
ram:0000f634  mov r15,r14
ram:0000f636  zxb r14
ram:0000f638  st.b r14,0x0[r16]
ram:0000f63c  mov r28,r6
ram:0000f63e  jarl 0x0000d276,lp
ram:0000f642  LAB_ram_0000f642: mov r28,r12
ram:0000f644  shl 0x2,r12
ram:0000f646  mov r12,r13
ram:0000f648  mov 0x1083868,r10
ram:0000f64e  mov r13,r11
ram:0000f650  add r10,r11
ram:0000f652  tst1 0x2,0x1[r11]
ram:0000f656  bne 0x0000f680
ram:0000f658  mov r28,r16
ram:0000f65a  shl 0x1,r16
ram:0000f65c  mov r16,r17
ram:0000f65e  mov 0x1083880,r14
ram:0000f664  mov r17,r15
ram:0000f666  add r14,r15
ram:0000f668  mov r28,r12
ram:0000f66a  shl 0x1,r12
ram:0000f66c  mov r12,r13
ram:0000f66e  mov 0xbd03c,r10
ram:0000f674  mov r13,r11
ram:0000f676  add r10,r11
ram:0000f678  ld.hu 0x0[r11],r17
ram:0000f67c  st.h r17,0x0[r15]
ram:0000f680  LAB_ram_0000f680: mov 0x10838b4,r15
ram:0000f686  mov r29,r16
ram:0000f688  add r15,r16
ram:0000f68a  ld.bu 0x0[r16],r13
ram:0000f68e  andi 0x20,r13,r14
ram:0000f692  cmp r0,r14
ram:0000f694  bne 0x0000f736
ram:0000f696  mov r28,r11
ram:0000f698  shl 0x2,r11
ram:0000f69a  mov r11,r12
ram:0000f69c  mov 0x1083868,r17
ram:0000f6a2  mov r12,r10
ram:0000f6a4  add r17,r10
ram:0000f6a6  set1 0x3,0x2[r10]
ram:0000f6aa  mov 0xbce88,r15
ram:0000f6b0  mov r29,r16
ram:0000f6b2  add r15,r16
ram:0000f6b4  ld.bu 0x0[r16],r14
ram:0000f6b8  mov r14,r13
ram:0000f6ba  mov 0xbce78,r11
ram:0000f6c0  mov r29,r12
ram:0000f6c2  add r11,r12
ram:0000f6c4  ld.bu 0x0[r12],r17
ram:0000f6c8  mov 0x1083895,r16
ram:0000f6ce  mov r17,r10
ram:0000f6d0  add r16,r10
ram:0000f6d2  ld.bu 0x0[r10],r15
ram:0000f6d6  or r13,r15
ram:0000f6d8  st.b r15,0x0[r10]
ram:0000f6dc  br 0x0000f736
ram:0000f6de  LAB_ram_0000f6de: mov r29,r13
ram:0000f6e0  shl 0x1,r13
ram:0000f6e2  mov r13,r14
ram:0000f6e4  mov 0x1083898,r11
ram:0000f6ea  mov r14,r12
ram:0000f6ec  add r11,r12
ram:0000f6ee  ld.hu 0x0[r12],r10
ram:0000f6f2  mov r28,r16
ram:0000f6f4  shl 0x1,r16
ram:0000f6f6  mov r16,r17
ram:0000f6f8  mov 0xbc9d0,r14
ram:0000f6fe  mov r17,r15
ram:0000f700  add r14,r15
ram:0000f702  ld.hu 0x0[r15],r13
ram:0000f706  mov r28,r11
ram:0000f708  shl 0x1,r11
ram:0000f70a  mov r11,r12
ram:0000f70c  mov 0xbd03c,r16
ram:0000f712  mov r12,r17
ram:0000f714  add r16,r17
ram:0000f716  ld.hu 0x0[r17],r15
ram:0000f71a  mov r13,r14
ram:0000f71c  sub r15,r14
ram:0000f71e  cmp r14,r10
ram:0000f720  bge 0x0000f736
ram:0000f722  mov r28,r12
ram:0000f724  shl 0x1,r12
ram:0000f726  mov r12,r13
ram:0000f728  mov 0x1083880,r10
ram:0000f72e  mov r13,r11
ram:0000f730  add r10,r11
ram:0000f732  st.h r0,0x0[r11]
ram:0000f736  LAB_ram_0000f736: mov 0x10838b4,r16
ram:0000f73c  mov r29,r17
ram:0000f73e  add r16,r17
ram:0000f740  ld.bu 0x0[r17],r15
ram:0000f744  ori 0x84,r15,r15
ram:0000f748  st.b r15,0x0[r17]
ram:0000f74c  mov 0xbce88,r13
ram:0000f752  mov r29,r14
ram:0000f754  add r13,r14
ram:0000f756  ld.bu 0x0[r14],r12
ram:0000f75a  mov r12,r11
ram:0000f75c  mov 0xbce78,r17
ram:0000f762  mov r29,r10
ram:0000f764  add r17,r10
ram:0000f766  ld.bu 0x0[r10],r15
ram:0000f76a  mov 0x1083892,r14
ram:0000f770  mov r15,r16
ram:0000f772  add r14,r16
ram:0000f774  ld.bu 0x0[r16],r13
ram:0000f778  or r11,r13
ram:0000f77a  st.b r13,0x0[r16]
ram:0000f77e  mov r28,r11
ram:0000f780  shl 0x2,r11
ram:0000f782  mov r11,r12
ram:0000f784  mov 0x1083868,r17
ram:0000f78a  mov r12,r10
ram:0000f78c  add r17,r10
ram:0000f78e  set1 0x2,0x2[r10]
ram:0000f792  jarl 0x0000a5ce,lp
ram:0000f796  mov 0x0,r11
ram:0000f798  br 0x0000f79c
ram:0000f79a  LAB_ram_0000f79a: mov 0x2,r11
ram:0000f79c  LAB_ram_0000f79c: mov r11,r10
ram:0000f79e  ld.w 0x8[sp],lp
ram:0000f7a2  ld.w 0x0[sp],r29
ram:0000f7a6  ld.w 0x4[sp],r28
ram:0000f7aa  add 0xc,sp
ram:0000f7ac  jmp [lp]
*/
