// FUN_ram_0005ec58 @ ram:0005ec58  (180 bytes)

undefined4 FUN_ram_0005ec58(undefined4 param_1,short param_2,short *param_3,byte param_4)

{
  short *psVar1;
  uint uVar2;
  
  if ((0 < param_2) && (param_4 < 2)) {
    for (uVar2 = 0;
        (psVar1 = (short *)0x0, uVar2 < (byte)*PTR_DAT_ram_000f9930_ram_000f5d50 &&
        (psVar1 = (short *)(PTR_DAT_ram_000faea0_ram_000f5d10 + uVar2 * 0x10), *psVar1 != param_2));
        uVar2 = uVar2 + 1 & 0xffff) {
    }
    if (psVar1 != (short *)0x0) {
      if ((param_4 == 0) && ((ushort)(byte)*PTR_DAT_ram_000f9931_ram_000f5d54 < (ushort)psVar1[7]))
      {
        param_4 = 1;
      }
      else if ((param_4 == 0) &&
              ((ushort)(byte)*PTR_DAT_ram_000f9931_ram_000f5d54 <= (ushort)psVar1[7])) {
        return 0;
      }
      *param_3 = psVar1[1];
      if (param_4 != 0) {
        return *(undefined4 *)(PTR_PTR_ram_000f5c88 + (uint)(ushort)psVar1[6] * 4);
      }
      return *(undefined4 *)(PTR_PTR_ram_000f5c8c + (uint)(ushort)psVar1[7] * 4);
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005ec58  add -0x4,sp
ram:0005ec5a  st.w r29,0x0[sp]
ram:0005ec5e  sxh r7
ram:0005ec60  mov r8,r29
ram:0005ec62  mov r9,r15
ram:0005ec64  zxb r15
ram:0005ec66  mov 0x0,r9
ram:0005ec68  mov r15,r8
ram:0005ec6a  cmp r0,r7
ram:0005ec6c  ble 0x0005ecd2
ram:0005ec6e  cmp 0x1,r15
ram:0005ec70  bh 0x0005ecd2
ram:0005ec72  mov 0xf5c6c,r17
ram:0005ec78  mov 0x0,r14
ram:0005ec7a  br 0x0005ec96
ram:0005ec7c  LAB_ram_0005ec7c: ld.w 0xa4[r17],r13
ram:0005ec80  mov r14,r10
ram:0005ec82  shl 0x4,r10
ram:0005ec84  add r13,r10
ram:0005ec86  ld.h 0x0[r10],r12
ram:0005ec8a  cmp r7,r12
ram:0005ec8c  bne 0x0005ec92
ram:0005ec8e  mov r10,r9
ram:0005ec90  br 0x0005eca2
ram:0005ec92  LAB_ram_0005ec92: add 0x1,r14
ram:0005ec94  zxh r14
ram:0005ec96  LAB_ram_0005ec96: ld.w 0xe4[r17],r16
ram:0005ec9a  ld.bu 0x0[r16],r16
ram:0005ec9e  cmp r16,r14
ram:0005eca0  bc 0x0005ec7c
ram:0005eca2  LAB_ram_0005eca2: cmp r0,r9
ram:0005eca4  be 0x0005ecd2
ram:0005eca6  cmp r0,r15
ram:0005eca8  bne 0x0005ecbe
ram:0005ecaa  ld.w 0xe8[r17],r13
ram:0005ecae  ld.hu 0xe[r9],r12
ram:0005ecb2  ld.bu 0x0[r13],r13
ram:0005ecb6  cmp r12,r13
ram:0005ecb8  bnc 0x0005ecbe
ram:0005ecba  mov 0x1,r8
ram:0005ecbc  br 0x0005ecd6
ram:0005ecbe  LAB_ram_0005ecbe: cmp r0,r8
ram:0005ecc0  bne 0x0005ecd6
ram:0005ecc2  ld.w 0xe8[r17],r16
ram:0005ecc6  ld.hu 0xe[r9],r10
ram:0005ecca  ld.bu 0x0[r16],r16
ram:0005ecce  cmp r16,r10
ram:0005ecd0  bc 0x0005ecd6
ram:0005ecd2  LAB_ram_0005ecd2: mov 0x0,r10
ram:0005ecd4  br 0x0005ed04
ram:0005ecd6  LAB_ram_0005ecd6: ld.hu 0x2[r9],r15
ram:0005ecda  cmp r0,r8
ram:0005ecdc  st.h r15,0x0[r29]
ram:0005ece0  bne 0x0005ecf4
ram:0005ece2  ld.hu 0xe[r9],r11
ram:0005ece6  ld.w 0x20[r17],r17
ram:0005ecea  shl 0x2,r11
ram:0005ecec  add r17,r11
ram:0005ecee  ld.w 0x0[r11],r10
ram:0005ecf2  br 0x0005ed04
ram:0005ecf4  LAB_ram_0005ecf4: ld.hu 0xc[r9],r14
ram:0005ecf8  ld.w 0x1c[r17],r12
ram:0005ecfc  shl 0x2,r14
ram:0005ecfe  add r12,r14
ram:0005ed00  ld.w 0x0[r14],r10
ram:0005ed04  LAB_ram_0005ed04: ld.w 0x0[sp],r29
ram:0005ed08  add 0x4,sp
ram:0005ed0a  jmp [lp]
*/
