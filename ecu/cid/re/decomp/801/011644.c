// il_rx_connect @ ram:00011644  (278 bytes)

/* (channel, network) Network started: its frames are accepted */

undefined4 il_rx_connect(int param_1,uint param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  if (((&DAT_ram_010d54ca)[param_1] & 8) == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    iVar3 = (int)(param_2 & 0xff) >> 3;
    if (((&DAT_ram_000bbf8e)[param_2 & 7] & (&vn_rx_active)[iVar3]) == 0) {
      uVar1 = *(ushort *)((int)&PTR_DAT_ram_00110000_ram_000bca88 + (param_1 + 1) * 2);
      for (uVar4 = (int)(uint)*(ushort *)((int)&PTR_DAT_ram_00110000_ram_000bca88 + param_1 * 2) >>
                   3; uVar4 = uVar4 & 0xffff, uVar4 <= ((int)(uVar1 - 1) >> 3 & 0xffffU);
          uVar4 = uVar4 + 1) {
        (&DAT_ram_010d54cc)[uVar4] =
             (&DAT_ram_010d54cc)[uVar4] |
             (&DAT_ram_010d553c)[uVar4] & (&vn_rx_frames)[uVar4 + (param_2 & 0xff) * 6];
      }
      (&vn_rx_active)[iVar3] = (&vn_rx_active)[iVar3] | (&DAT_ram_000bbf8e)[param_2 & 7];
      uVar2 = 1;
    }
    else {
      uVar2 = 0xfffffffc;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00011644  zxb r7
ram:00011646  mov 0x10d54ca,r16
ram:0001164c  mov r6,r17
ram:0001164e  add r16,r17
ram:00011650  ld.bu 0x0[r17],r14
ram:00011654  andi 0x8,r14,r15
ram:00011658  cmp r0,r15
ram:0001165a  bne 0x00011660
ram:0001165c  mov -0x3,r11
ram:0001165e  br 0x00011756
ram:00011660  LAB_ram_00011660: mov r7,r13
ram:00011662  mov r13,r12
ram:00011664  sar 0x3,r12
ram:00011666  mov 0x10d5544,r10
ram:0001166c  mov r12,r11
ram:0001166e  add r10,r11
ram:00011670  ld.bu 0x0[r11],r17
ram:00011674  mov r7,r16
ram:00011676  andi 0x7,r16,r15
ram:0001167a  mov 0xbbf8e,r13
ram:00011680  mov r15,r14
ram:00011682  add r13,r14
ram:00011684  ld.bu 0x0[r14],r12
ram:00011688  mov r12,r11
ram:0001168a  and r17,r11
ram:0001168c  cmp r0,r11
ram:0001168e  be 0x00011694
ram:00011690  mov -0x4,r11
ram:00011692  br 0x00011756
ram:00011694  LAB_ram_00011694: mov r6,r17
ram:00011696  shl 0x1,r17
ram:00011698  mov r17,r10
ram:0001169a  mov 0xbca88,r15
ram:000116a0  mov r10,r16
ram:000116a2  add r15,r16
ram:000116a4  ld.hu 0x0[r16],r14
ram:000116a8  mov r14,r13
ram:000116aa  sar 0x3,r13
ram:000116ac  mov r13,r12
ram:000116ae  zxh r12
ram:000116b0  mov r12,r9
ram:000116b2  addi 0x1,r6,r11
ram:000116b6  mov r11,r17
ram:000116b8  shl 0x1,r17
ram:000116ba  mov r17,r10
ram:000116bc  mov 0xbca88,r15
ram:000116c2  mov r10,r16
ram:000116c4  add r15,r16
ram:000116c6  ld.hu 0x0[r16],r14
ram:000116ca  addi -0x1,r14,r13
ram:000116ce  mov r13,r12
ram:000116d0  sar 0x3,r12
ram:000116d2  mov r12,r11
ram:000116d4  zxh r11
ram:000116d6  mov r11,r8
ram:000116d8  br 0x0001171c
ram:000116da  LAB_ram_000116da: mulhi 0x6,r7,r10
ram:000116de  mov r9,r16
ram:000116e0  add r10,r16
ram:000116e2  mov r16,r17
ram:000116e4  mov 0xbced4,r14
ram:000116ea  mov r17,r15
ram:000116ec  add r14,r15
ram:000116ee  ld.bu 0x0[r15],r13
ram:000116f2  mov 0x10d553c,r11
ram:000116f8  mov r9,r12
ram:000116fa  add r11,r12
ram:000116fc  ld.bu 0x0[r12],r10
ram:00011700  mov r10,r17
ram:00011702  and r13,r17
ram:00011704  mov 0x10d54cc,r15
ram:0001170a  mov r9,r16
ram:0001170c  add r15,r16
ram:0001170e  ld.bu 0x0[r16],r14
ram:00011712  or r17,r14
ram:00011714  st.b r14,0x0[r16]
ram:00011718  add 0x1,r9
ram:0001171a  zxh r9
ram:0001171c  LAB_ram_0001171c: mov r9,r13
ram:0001171e  mov r8,r12
ram:00011720  cmp r12,r13
ram:00011722  bnh 0x000116da
ram:00011724  mov r7,r11
ram:00011726  andi 0x7,r11,r10
ram:0001172a  mov 0xbbf8e,r16
ram:00011730  mov r10,r17
ram:00011732  add r16,r17
ram:00011734  ld.bu 0x0[r17],r15
ram:00011738  mov r15,r14
ram:0001173a  mov r7,r13
ram:0001173c  mov r13,r12
ram:0001173e  sar 0x3,r12
ram:00011740  mov 0x10d5544,r10
ram:00011746  mov r12,r11
ram:00011748  add r10,r11
ram:0001174a  ld.bu 0x0[r11],r17
ram:0001174e  or r14,r17
ram:00011750  st.b r17,0x0[r11]
ram:00011754  mov 0x1,r11
ram:00011756  LAB_ram_00011756: mov r11,r10
ram:00011758  jmp [lp]
*/
