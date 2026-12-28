// il_tx_connect @ ram:0001121e  (538 bytes)

/* (channel, network) Network started: its frames begin */

undefined4 il_tx_connect(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (((&DAT_ram_010d4ba2)[param_1] & 2) == 0) {
    uVar3 = 0xfffffffd;
  }
  else {
    iVar4 = (int)(param_2 & 0xff) >> 3;
    if (((&DAT_ram_000bb0de)[param_2 & 7] & (&vn_tx_active)[iVar4]) == 0) {
      uVar6 = (uint)*(ushort *)((int)&PTR_DAT_ram_00130000_ram_000bbbd0 + param_1 * 2);
      uVar5 = (int)uVar6 >> 3;
      while (uVar5 = uVar5 & 0xffff,
            uVar6 < *(ushort *)((int)&PTR_DAT_ram_00130000_ram_000bbbd0 + (param_1 + 1) * 2)) {
        can_global_irq_disable();
        bVar2 = (&DAT_ram_010d4c11)[uVar5] & (&vn_tx_frames)[uVar5 + (param_2 & 0xff) * 3];
        (&DAT_ram_010d4c20)[uVar5] = (&DAT_ram_010d4c20)[uVar5] | bVar2;
        can_global_irq_restore();
        bVar1 = (&DAT_ram_000bb0e6)[uVar6 & 7];
        while (bVar2 != 0) {
          if ((bVar1 & bVar2) != 0) {
            bVar2 = bVar2 & ~bVar1;
            if (((&il_tx_flags)[uVar6] & 0x20) != 0) {
              (&il_tx_flags)[uVar6] = (&il_tx_flags)[uVar6] | 0x80;
            }
            if ((byte)(&il_tx_pause)[uVar6] + 1 < (uint)(byte)(&DAT_ram_010838c1)[uVar6]) {
              (&DAT_ram_010838c1)[uVar6] = (&il_tx_pause)[uVar6] + '\x01';
            }
          }
          uVar6 = uVar6 + 1 & 0xffff;
          bVar1 = bVar1 << 1;
        }
        uVar5 = uVar5 + 1;
        uVar6 = (uVar5 & 0x1fff) << 3;
      }
      (&vn_tx_active)[iVar4] = (&vn_tx_active)[iVar4] | (&DAT_ram_000bb0de)[param_2 & 7];
      uVar3 = 1;
    }
    else {
      uVar3 = 0xfffffffc;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0001121e  addi -0x18,sp,sp
ram:00011222  st.w lp,0x14[sp]
ram:00011226  st.w r25,0x10[sp]
ram:0001122a  st.w r26,0xc[sp]
ram:0001122e  st.w r27,0x8[sp]
ram:00011232  st.w r28,0x4[sp]
ram:00011236  st.w r29,0x0[sp]
ram:0001123a  mov r6,r25
ram:0001123c  mov r7,r26
ram:0001123e  zxb r26
ram:00011240  mov 0x10d4ba2,r16
ram:00011246  mov r25,r17
ram:00011248  add r16,r17
ram:0001124a  ld.bu 0x0[r17],r14
ram:0001124e  andi 0x2,r14,r15
ram:00011252  cmp r0,r15
ram:00011254  bne 0x0001125c
ram:00011256  mov -0x3,r11
ram:00011258  jr 0x00011418
ram:0001125c  LAB_ram_0001125c: mov r26,r13
ram:0001125e  mov r13,r12
ram:00011260  sar 0x3,r12
ram:00011262  mov 0x10d4c1a,r10
ram:00011268  mov r12,r11
ram:0001126a  add r10,r11
ram:0001126c  ld.bu 0x0[r11],r17
ram:00011270  mov r26,r16
ram:00011272  andi 0x7,r16,r15
ram:00011276  mov 0xbb0de,r13
ram:0001127c  mov r15,r14
ram:0001127e  add r13,r14
ram:00011280  ld.bu 0x0[r14],r12
ram:00011284  mov r12,r11
ram:00011286  and r17,r11
ram:00011288  cmp r0,r11
ram:0001128a  be 0x00011292
ram:0001128c  mov -0x4,r11
ram:0001128e  jr 0x00011418
ram:00011292  LAB_ram_00011292: mov r25,r17
ram:00011294  shl 0x1,r17
ram:00011296  mov r17,r10
ram:00011298  mov 0xbbbd0,r15
ram:0001129e  mov r10,r16
ram:000112a0  add r15,r16
ram:000112a2  ld.hu 0x0[r16],r29
ram:000112a6  mov r29,r14
ram:000112a8  mov r14,r13
ram:000112aa  sar 0x3,r13
ram:000112ac  mov r13,r12
ram:000112ae  zxh r12
ram:000112b0  mov r12,r28
ram:000112b2  jr 0x000113c4
ram:000112b6  LAB_ram_000112b6: jarl 0x0000a600,lp
ram:000112ba  mulhi 0x3,r26,r11
ram:000112be  mov r28,r17
ram:000112c0  add r11,r17
ram:000112c2  mov r17,r10
ram:000112c4  mov 0xbbff0,r15
ram:000112ca  mov r10,r16
ram:000112cc  add r15,r16
ram:000112ce  ld.bu 0x0[r16],r14
ram:000112d2  mov 0x10d4c11,r12
ram:000112d8  mov r28,r13
ram:000112da  add r12,r13
ram:000112dc  ld.bu 0x0[r13],r11
ram:000112e0  mov r11,r10
ram:000112e2  and r14,r10
ram:000112e4  mov r10,r17
ram:000112e6  zxb r17
ram:000112e8  mov r17,r27
ram:000112ea  mov r27,r16
ram:000112ec  mov r16,r15
ram:000112ee  mov 0x10d4c20,r13
ram:000112f4  mov r28,r14
ram:000112f6  add r13,r14
ram:000112f8  ld.bu 0x0[r14],r12
ram:000112fc  or r15,r12
ram:000112fe  st.b r12,0x0[r14]
ram:00011302  jarl 0x0000a5ce,lp
ram:00011306  mov r29,r11
ram:00011308  andi 0x7,r11,r10
ram:0001130c  mov 0xbb0e6,r16
ram:00011312  mov r10,r17
ram:00011314  add r16,r17
ram:00011316  ld.bu 0x0[r17],r9
ram:0001131a  br 0x000113ae
ram:0001131c  LAB_ram_0001131c: mov r27,r15
ram:0001131e  mov r9,r14
ram:00011320  mov r14,r13
ram:00011322  and r15,r13
ram:00011324  cmp r0,r13
ram:00011326  be 0x000113a6
ram:00011328  mov r9,r12
ram:0001132a  not r12,r11
ram:0001132c  mov r11,r10
ram:0001132e  zxb r10
ram:00011330  mov r10,r17
ram:00011332  mov r17,r16
ram:00011334  and r16,r27
ram:00011336  zxb r27
ram:00011338  mov 0x10d4b72,r14
ram:0001133e  mov r29,r15
ram:00011340  add r14,r15
ram:00011342  ld.bu 0x0[r15],r12
ram:00011346  andi 0x20,r12,r13
ram:0001134a  cmp r0,r13
ram:0001134c  be 0x0001135e
ram:0001134e  mov 0x10d4b72,r10
ram:00011354  mov r29,r11
ram:00011356  add r10,r11
ram:00011358  mov r11,r17
ram:0001135a  set1 0x7,0x0[r17]
ram:0001135e  LAB_ram_0001135e: mov 0x10838c1,r15
ram:00011364  mov r29,r16
ram:00011366  add r15,r16
ram:00011368  ld.bu 0x0[r16],r14
ram:0001136c  mov 0xbc198,r12
ram:00011372  mov r29,r13
ram:00011374  add r12,r13
ram:00011376  ld.bu 0x0[r13],r11
ram:0001137a  addi 0x1,r11,r10
ram:0001137e  cmp r10,r14
ram:00011380  ble 0x000113a6
ram:00011382  mov 0x10838c1,r16
ram:00011388  mov r29,r17
ram:0001138a  add r16,r17
ram:0001138c  mov 0xbc198,r14
ram:00011392  mov r29,r15
ram:00011394  add r14,r15
ram:00011396  ld.bu 0x0[r15],r13
ram:0001139a  addi 0x1,r13,r12
ram:0001139e  mov r12,r11
ram:000113a0  zxb r11
ram:000113a2  st.b r11,0x0[r17]
ram:000113a6  LAB_ram_000113a6: add 0x1,r29
ram:000113a8  zxh r29
ram:000113aa  shl 0x1,r9
ram:000113ac  zxb r9
ram:000113ae  LAB_ram_000113ae: mov r27,r10
ram:000113b0  cmp r0,r10
ram:000113b2  bne 0x0001131c
ram:000113b4  add 0x1,r28
ram:000113b6  zxh r28
ram:000113b8  mov r28,r17
ram:000113ba  mov r17,r16
ram:000113bc  shl 0x3,r16
ram:000113be  mov r16,r15
ram:000113c0  zxh r15
ram:000113c2  mov r15,r29
ram:000113c4  LAB_ram_000113c4: mov r29,r14
ram:000113c6  addi 0x1,r25,r13
ram:000113ca  mov r13,r11
ram:000113cc  shl 0x1,r11
ram:000113ce  mov r11,r12
ram:000113d0  mov 0xbbbd0,r17
ram:000113d6  mov r12,r10
ram:000113d8  add r17,r10
ram:000113da  ld.hu 0x0[r10],r16
ram:000113de  cmp r16,r14
ram:000113e0  bnc 0x000113e6
ram:000113e2  jr 0x000112b6
ram:000113e6  LAB_ram_000113e6: mov r26,r15
ram:000113e8  andi 0x7,r15,r14
ram:000113ec  mov 0xbb0de,r12
ram:000113f2  mov r14,r13
ram:000113f4  add r12,r13
ram:000113f6  ld.bu 0x0[r13],r11
ram:000113fa  mov r11,r10
ram:000113fc  mov r26,r17
ram:000113fe  mov r17,r16
ram:00011400  sar 0x3,r16
ram:00011402  mov 0x10d4c1a,r14
ram:00011408  mov r16,r15
ram:0001140a  add r14,r15
ram:0001140c  ld.bu 0x0[r15],r13
ram:00011410  or r10,r13
ram:00011412  st.b r13,0x0[r15]
ram:00011416  mov 0x1,r11
ram:00011418  LAB_ram_00011418: mov r11,r10
ram:0001141a  ld.w 0x14[sp],lp
ram:0001141e  ld.w 0x0[sp],r29
ram:00011422  ld.w 0x4[sp],r28
ram:00011426  ld.w 0x8[sp],r27
ram:0001142a  ld.w 0xc[sp],r26
ram:0001142e  ld.w 0x10[sp],r25
ram:00011432  addi 0x18,sp,sp
ram:00011436  jmp [lp]
*/
