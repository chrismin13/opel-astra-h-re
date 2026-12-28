// il_rx_disconnect @ ram:000119ba  (488 bytes)

/* (channel, network) Network ended: its frames are ignored */

undefined4 il_rx_disconnect(int param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  
  uVar6 = param_2 & 0xff;
  if (((&DAT_ram_010d54ca)[param_1] & 8) == 0) {
    uVar3 = 0xfffffffd;
  }
  else {
    il_rx_timeout_disconnect(param_1,uVar6);
    if (((&DAT_ram_000bbf8e)[param_2 & 7] & (&vn_rx_active)[(int)uVar6 >> 3]) == 0) {
      uVar3 = 0xfffffffd;
    }
    else {
      uVar1 = *(ushort *)((int)&PTR_DAT_ram_00110000_ram_000bca88 + (param_1 + 1) * 2);
      for (uVar4 = (int)(uint)*(ushort *)((int)&PTR_DAT_ram_00110000_ram_000bca88 + param_1 * 2) >>
                   3; uVar4 = uVar4 & 0xffff, uVar4 <= ((int)(uVar1 - 1) >> 3 & 0xffffU);
          uVar4 = uVar4 + 1) {
        bVar5 = (&DAT_ram_010d54cc)[uVar4] & (&DAT_ram_000bcf24)[uVar4 + (short)param_1 * 6];
        uVar2 = (uint)(byte)(&DAT_ram_000bce75)[param_1];
        while (uVar2 = uVar2 - 1, (int)(uint)(byte)(&DAT_ram_000bce74)[param_1] <= (int)uVar2) {
          if ((uVar6 != uVar2) &&
             (((&DAT_ram_000bbf8e)[uVar2 & 7] & (&vn_rx_active)[(int)uVar2 >> 3]) != 0)) {
            bVar5 = bVar5 | (&vn_rx_frames)[uVar4 + (short)uVar2 * 6];
          }
        }
        (&DAT_ram_010d54cc)[uVar4] = (&DAT_ram_010d553c)[uVar4] & bVar5;
      }
      (&vn_rx_active)[(int)uVar6 >> 3] =
           (&vn_rx_active)[(int)uVar6 >> 3] & ~(&DAT_ram_000bbf8e)[param_2 & 7];
      uVar3 = 2;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000119ba  add -0xc,sp
ram:000119bc  st.w lp,0x8[sp]
ram:000119c0  st.w r28,0x4[sp]
ram:000119c4  st.w r29,0x0[sp]
ram:000119c8  mov r6,r29
ram:000119ca  mov r7,r28
ram:000119cc  zxb r28
ram:000119ce  mov 0x10d54ca,r16
ram:000119d4  mov r29,r17
ram:000119d6  add r16,r17
ram:000119d8  ld.bu 0x0[r17],r14
ram:000119dc  andi 0x8,r14,r15
ram:000119e0  cmp r0,r15
ram:000119e2  bne 0x000119ea
ram:000119e4  mov -0x3,r11
ram:000119e6  jr 0x00011b90
ram:000119ea  LAB_ram_000119ea: mov r29,r6
ram:000119ec  mov r28,r13
ram:000119ee  mov r13,r7
ram:000119f0  jarl 0x00011ba2,lp
ram:000119f4  mov r28,r12
ram:000119f6  mov r12,r11
ram:000119f8  sar 0x3,r11
ram:000119fa  mov 0x10d5544,r17
ram:00011a00  mov r11,r10
ram:00011a02  add r17,r10
ram:00011a04  ld.bu 0x0[r10],r16
ram:00011a08  mov r28,r15
ram:00011a0a  andi 0x7,r15,r14
ram:00011a0e  mov 0xbbf8e,r12
ram:00011a14  mov r14,r13
ram:00011a16  add r12,r13
ram:00011a18  ld.bu 0x0[r13],r11
ram:00011a1c  mov r11,r10
ram:00011a1e  and r16,r10
ram:00011a20  cmp r0,r10
ram:00011a22  bne 0x00011a2a
ram:00011a24  mov -0x3,r11
ram:00011a26  jr 0x00011b90
ram:00011a2a  LAB_ram_00011a2a: mov r29,r16
ram:00011a2c  shl 0x1,r16
ram:00011a2e  mov r16,r17
ram:00011a30  mov 0xbca88,r14
ram:00011a36  mov r17,r15
ram:00011a38  add r14,r15
ram:00011a3a  ld.hu 0x0[r15],r13
ram:00011a3e  mov r13,r12
ram:00011a40  sar 0x3,r12
ram:00011a42  mov r12,r11
ram:00011a44  zxh r11
ram:00011a46  mov r11,r9
ram:00011a48  addi 0x1,r29,r10
ram:00011a4c  mov r10,r16
ram:00011a4e  shl 0x1,r16
ram:00011a50  mov r16,r17
ram:00011a52  mov 0xbca88,r14
ram:00011a58  mov r17,r15
ram:00011a5a  add r14,r15
ram:00011a5c  ld.hu 0x0[r15],r13
ram:00011a60  addi -0x1,r13,r12
ram:00011a64  mov r12,r11
ram:00011a66  sar 0x3,r11
ram:00011a68  mov r11,r10
ram:00011a6a  zxh r10
ram:00011a6c  mov r10,r6
ram:00011a6e  br 0x00011b4e
ram:00011a70  LAB_ram_00011a70: mov r29,r17
ram:00011a72  sxh r17
ram:00011a74  mulhi 0x6,r17,r16
ram:00011a78  mov r9,r14
ram:00011a7a  add r16,r14
ram:00011a7c  mov r14,r15
ram:00011a7e  mov 0xbcf24,r12
ram:00011a84  mov r15,r13
ram:00011a86  add r12,r13
ram:00011a88  ld.bu 0x0[r13],r11
ram:00011a8c  mov 0x10d54cc,r17
ram:00011a92  mov r9,r10
ram:00011a94  add r17,r10
ram:00011a96  ld.bu 0x0[r10],r16
ram:00011a9a  mov r16,r15
ram:00011a9c  and r11,r15
ram:00011a9e  mov r15,r14
ram:00011aa0  zxb r14
ram:00011aa2  mov r14,r7
ram:00011aa4  addi 0x1,r29,r13
ram:00011aa8  mov 0xbce74,r11
ram:00011aae  mov r13,r12
ram:00011ab0  add r11,r12
ram:00011ab2  ld.bu 0x0[r12],r10
ram:00011ab6  addi -0x1,r10,r8
ram:00011aba  br 0x00011b12
ram:00011abc  LAB_ram_00011abc: mov r28,r17
ram:00011abe  cmp r8,r17
ram:00011ac0  be 0x00011b10
ram:00011ac2  mov r8,r16
ram:00011ac4  sar 0x3,r16
ram:00011ac6  mov 0x10d5544,r14
ram:00011acc  mov r16,r15
ram:00011ace  add r14,r15
ram:00011ad0  ld.bu 0x0[r15],r13
ram:00011ad4  andi 0x7,r8,r12
ram:00011ad8  mov 0xbbf8e,r10
ram:00011ade  mov r12,r11
ram:00011ae0  add r10,r11
ram:00011ae2  ld.bu 0x0[r11],r17
ram:00011ae6  mov r17,r16
ram:00011ae8  and r13,r16
ram:00011aea  cmp r0,r16
ram:00011aec  be 0x00011b10
ram:00011aee  mov r8,r15
ram:00011af0  sxh r15
ram:00011af2  mulhi 0x6,r15,r14
ram:00011af6  mov r9,r12
ram:00011af8  add r14,r12
ram:00011afa  mov r12,r13
ram:00011afc  mov 0xbced4,r10
ram:00011b02  mov r13,r11
ram:00011b04  add r10,r11
ram:00011b06  ld.bu 0x0[r11],r17
ram:00011b0a  mov r17,r16
ram:00011b0c  or r16,r7
ram:00011b0e  zxb r7
ram:00011b10  LAB_ram_00011b10: add -0x1,r8
ram:00011b12  LAB_ram_00011b12: mov 0xbce74,r14
ram:00011b18  mov r29,r15
ram:00011b1a  add r14,r15
ram:00011b1c  ld.bu 0x0[r15],r13
ram:00011b20  cmp r13,r8
ram:00011b22  bge 0x00011abc
ram:00011b24  mov 0x10d54cc,r11
ram:00011b2a  mov r9,r12
ram:00011b2c  add r11,r12
ram:00011b2e  mov r7,r10
ram:00011b30  mov 0x10d553c,r16
ram:00011b36  mov r9,r17
ram:00011b38  add r16,r17
ram:00011b3a  ld.bu 0x0[r17],r15
ram:00011b3e  mov r15,r14
ram:00011b40  and r10,r14
ram:00011b42  mov r14,r13
ram:00011b44  zxb r13
ram:00011b46  st.b r13,0x0[r12]
ram:00011b4a  add 0x1,r9
ram:00011b4c  zxh r9
ram:00011b4e  LAB_ram_00011b4e: mov r9,r12
ram:00011b50  mov r6,r11
ram:00011b52  cmp r11,r12
ram:00011b54  bnh 0x00011a70
ram:00011b56  mov r28,r10
ram:00011b58  andi 0x7,r10,r17
ram:00011b5c  mov 0xbbf8e,r15
ram:00011b62  mov r17,r16
ram:00011b64  add r15,r16
ram:00011b66  ld.bu 0x0[r16],r14
ram:00011b6a  not r14,r13
ram:00011b6c  mov r13,r12
ram:00011b6e  zxb r12
ram:00011b70  mov r12,r11
ram:00011b72  mov r11,r10
ram:00011b74  mov r28,r17
ram:00011b76  mov r17,r16
ram:00011b78  sar 0x3,r16
ram:00011b7a  mov 0x10d5544,r14
ram:00011b80  mov r16,r15
ram:00011b82  add r14,r15
ram:00011b84  ld.bu 0x0[r15],r13
ram:00011b88  and r10,r13
ram:00011b8a  st.b r13,0x0[r15]
ram:00011b8e  mov 0x2,r11
ram:00011b90  LAB_ram_00011b90: mov r11,r10
ram:00011b92  ld.w 0x8[sp],lp
ram:00011b96  ld.w 0x0[sp],r29
ram:00011b9a  ld.w 0x4[sp],r28
ram:00011b9e  add 0xc,sp
ram:00011ba0  jmp [lp]
*/
