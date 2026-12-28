// FUN_ram_0005ec92 @ ram:0005ec92  (180 bytes)

undefined4 FUN_ram_0005ec92(undefined4 param_1,short param_2,short *param_3,byte param_4)

{
  short *psVar1;
  uint uVar2;
  
  if ((0 < param_2) && (param_4 < 2)) {
    for (uVar2 = 0;
        (psVar1 = (short *)0x0, uVar2 < (byte)*PTR_DAT_ram_000faccc_ram_000f70ec &&
        (psVar1 = (short *)(PTR_DAT_ram_000fc23c_ram_000f70ac + uVar2 * 0x10), *psVar1 != param_2));
        uVar2 = uVar2 + 1 & 0xffff) {
    }
    if (psVar1 != (short *)0x0) {
      if ((param_4 == 0) && ((ushort)(byte)*PTR_DAT_ram_000faccd_ram_000f70f0 < (ushort)psVar1[7]))
      {
        param_4 = 1;
      }
      else if ((param_4 == 0) &&
              ((ushort)(byte)*PTR_DAT_ram_000faccd_ram_000f70f0 <= (ushort)psVar1[7])) {
        return 0;
      }
      *param_3 = psVar1[1];
      if (param_4 != 0) {
        return *(undefined4 *)(PTR_PTR_ram_000f7024 + (uint)(ushort)psVar1[6] * 4);
      }
      return *(undefined4 *)(PTR_PTR_ram_000f7028 + (uint)(ushort)psVar1[7] * 4);
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005ec92  add -0x4,sp
ram:0005ec94  st.w r29,0x0[sp]
ram:0005ec98  sxh r7
ram:0005ec9a  mov r8,r29
ram:0005ec9c  mov r9,r15
ram:0005ec9e  zxb r15
ram:0005eca0  mov 0x0,r9
ram:0005eca2  mov r15,r8
ram:0005eca4  cmp r0,r7
ram:0005eca6  ble 0x0005ed0c
ram:0005eca8  cmp 0x1,r15
ram:0005ecaa  bh 0x0005ed0c
ram:0005ecac  mov 0xf7008,r17
ram:0005ecb2  mov 0x0,r14
ram:0005ecb4  br 0x0005ecd0
ram:0005ecb6  LAB_ram_0005ecb6: ld.w 0xa4[r17],r13
ram:0005ecba  mov r14,r10
ram:0005ecbc  shl 0x4,r10
ram:0005ecbe  add r13,r10
ram:0005ecc0  ld.h 0x0[r10],r12
ram:0005ecc4  cmp r7,r12
ram:0005ecc6  bne 0x0005eccc
ram:0005ecc8  mov r10,r9
ram:0005ecca  br 0x0005ecdc
ram:0005eccc  LAB_ram_0005eccc: add 0x1,r14
ram:0005ecce  zxh r14
ram:0005ecd0  LAB_ram_0005ecd0: ld.w 0xe4[r17],r16
ram:0005ecd4  ld.bu 0x0[r16],r16
ram:0005ecd8  cmp r16,r14
ram:0005ecda  bc 0x0005ecb6
ram:0005ecdc  LAB_ram_0005ecdc: cmp r0,r9
ram:0005ecde  be 0x0005ed0c
ram:0005ece0  cmp r0,r15
ram:0005ece2  bne 0x0005ecf8
ram:0005ece4  ld.w 0xe8[r17],r13
ram:0005ece8  ld.hu 0xe[r9],r12
ram:0005ecec  ld.bu 0x0[r13],r13
ram:0005ecf0  cmp r12,r13
ram:0005ecf2  bnc 0x0005ecf8
ram:0005ecf4  mov 0x1,r8
ram:0005ecf6  br 0x0005ed10
ram:0005ecf8  LAB_ram_0005ecf8: cmp r0,r8
ram:0005ecfa  bne 0x0005ed10
ram:0005ecfc  ld.w 0xe8[r17],r16
ram:0005ed00  ld.hu 0xe[r9],r10
ram:0005ed04  ld.bu 0x0[r16],r16
ram:0005ed08  cmp r16,r10
ram:0005ed0a  bc 0x0005ed10
ram:0005ed0c  LAB_ram_0005ed0c: mov 0x0,r10
ram:0005ed0e  br 0x0005ed3e
ram:0005ed10  LAB_ram_0005ed10: ld.hu 0x2[r9],r15
ram:0005ed14  cmp r0,r8
ram:0005ed16  st.h r15,0x0[r29]
ram:0005ed1a  bne 0x0005ed2e
ram:0005ed1c  ld.hu 0xe[r9],r11
ram:0005ed20  ld.w 0x20[r17],r17
ram:0005ed24  shl 0x2,r11
ram:0005ed26  add r17,r11
ram:0005ed28  ld.w 0x0[r11],r10
ram:0005ed2c  br 0x0005ed3e
ram:0005ed2e  LAB_ram_0005ed2e: ld.hu 0xc[r9],r14
ram:0005ed32  ld.w 0x1c[r17],r12
ram:0005ed36  shl 0x2,r14
ram:0005ed38  add r12,r14
ram:0005ed3a  ld.w 0x0[r14],r10
ram:0005ed3e  LAB_ram_0005ed3e: ld.w 0x0[sp],r29
ram:0005ed42  add 0x4,sp
ram:0005ed44  jmp [lp]
*/
