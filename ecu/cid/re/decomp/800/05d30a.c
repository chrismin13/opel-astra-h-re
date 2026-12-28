// Tpl_FtaBitmap @ ram:0005d30a  (236 bytes)

/* (arrow, position, thin) turn arrow */

undefined4 Tpl_FtaBitmap(char *param_1,short param_2,short *param_3,byte param_4)

{
  undefined *puVar1;
  short *psVar2;
  uint uVar3;
  
  puVar1 = PTR_DAT_ram_0012a314_ram_00125e48;
  if ((0 < param_2) && (param_4 < 2)) {
    for (uVar3 = 0;
        (psVar2 = (short *)0x0, uVar3 < (byte)*PTR_DAT_ram_0012a314_ram_00125e48 &&
        (psVar2 = (short *)(PTR_DAT_ram_0012b9f0_ram_00125e08 + uVar3 * 0x10), *psVar2 != param_2));
        uVar3 = uVar3 + 1 & 0xffff) {
    }
    if (psVar2 != (short *)0x0) {
      if ((param_4 == 0) && ((ushort)(byte)*PTR_DAT_ram_0012a315_ram_00125e4c < (ushort)psVar2[7]))
      {
        param_4 = 1;
      }
      else if ((param_4 == 0) &&
              ((ushort)(byte)*PTR_DAT_ram_0012a315_ram_00125e4c <= (ushort)psVar2[7])) {
        return 0;
      }
      *param_3 = psVar2[1];
      uVar3 = (uint)(ushort)psVar2[6];
      if (uVar3 < (byte)*puVar1) {
        if (*param_1 == '\0') {
          if (param_4 != 0) {
            return *(undefined4 *)(uVar3 * 4 + *(int *)(param_1 + 0x38));
          }
          return *(undefined4 *)((uint)(ushort)psVar2[7] * 4 + *(int *)(param_1 + 0x3c));
        }
        if (param_4 != 0) {
          return *(undefined4 *)(uVar3 * 4 + *(int *)(param_1 + 0x1c));
        }
        return *(undefined4 *)((uint)(ushort)psVar2[7] * 4 + *(int *)(param_1 + 0x20));
      }
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005d30a  add -0x4,sp
ram:0005d30c  st.w r29,0x0[sp]
ram:0005d310  sxh r7
ram:0005d312  mov r8,r29
ram:0005d314  mov r9,r15
ram:0005d316  zxb r15
ram:0005d318  mov 0x0,r9
ram:0005d31a  mov r15,r8
ram:0005d31c  cmp r0,r7
ram:0005d31e  ble 0x0005d3ec
ram:0005d320  cmp 0x1,r15
ram:0005d322  bh 0x0005d3ec
ram:0005d324  mov 0x125d64,r17
ram:0005d32a  mov 0x0,r14
ram:0005d32c  br 0x0005d348
ram:0005d32e  LAB_ram_0005d32e: ld.w 0xa4[r17],r13
ram:0005d332  mov r14,r10
ram:0005d334  shl 0x4,r10
ram:0005d336  add r13,r10
ram:0005d338  ld.h 0x0[r10],r12
ram:0005d33c  cmp r7,r12
ram:0005d33e  bne 0x0005d344
ram:0005d340  mov r10,r9
ram:0005d342  br 0x0005d354
ram:0005d344  LAB_ram_0005d344: add 0x1,r14
ram:0005d346  zxh r14
ram:0005d348  LAB_ram_0005d348: ld.w 0xe4[r17],r16
ram:0005d34c  ld.bu 0x0[r16],r16
ram:0005d350  cmp r16,r14
ram:0005d352  bc 0x0005d32e
ram:0005d354  LAB_ram_0005d354: cmp r0,r9
ram:0005d356  be 0x0005d3ec
ram:0005d358  cmp r0,r15
ram:0005d35a  bne 0x0005d370
ram:0005d35c  ld.w 0xe8[r17],r13
ram:0005d360  ld.hu 0xe[r9],r12
ram:0005d364  ld.bu 0x0[r13],r13
ram:0005d368  cmp r12,r13
ram:0005d36a  bnc 0x0005d370
ram:0005d36c  mov 0x1,r8
ram:0005d36e  br 0x0005d384
ram:0005d370  LAB_ram_0005d370: cmp r0,r8
ram:0005d372  bne 0x0005d384
ram:0005d374  ld.w 0xe8[r17],r16
ram:0005d378  ld.hu 0xe[r9],r10
ram:0005d37c  ld.bu 0x0[r16],r16
ram:0005d380  cmp r16,r10
ram:0005d382  bnc 0x0005d3ec
ram:0005d384  LAB_ram_0005d384: ld.hu 0x2[r9],r15
ram:0005d388  ld.w 0xe4[r17],r12
ram:0005d38c  st.h r15,0x0[r29]
ram:0005d390  ld.bu 0x0[r12],r12
ram:0005d394  ld.hu 0xc[r9],r13
ram:0005d398  cmp r12,r13
ram:0005d39a  bnc 0x0005d3ec
ram:0005d39c  ld.bu 0x0[r6],r11
ram:0005d3a0  cmp r0,r11
ram:0005d3a2  be 0x0005d3c8
ram:0005d3a4  cmp r0,r8
ram:0005d3a6  bne 0x0005d3ba
ram:0005d3a8  ld.hu 0xe[r9],r15
ram:0005d3ac  ld.w 0x20[r6],r13
ram:0005d3b0  shl 0x2,r15
ram:0005d3b2  add r13,r15
ram:0005d3b4  ld.w 0x0[r15],r10
ram:0005d3b8  br 0x0005d3ee
ram:0005d3ba  LAB_ram_0005d3ba: ld.w 0x1c[r6],r17
ram:0005d3be  shl 0x2,r13
ram:0005d3c0  add r17,r13
ram:0005d3c2  ld.w 0x0[r13],r10
ram:0005d3c6  br 0x0005d3ee
ram:0005d3c8  LAB_ram_0005d3c8: cmp r0,r8
ram:0005d3ca  bne 0x0005d3de
ram:0005d3cc  ld.hu 0xe[r9],r13
ram:0005d3d0  ld.w 0x3c[r6],r11
ram:0005d3d4  shl 0x2,r13
ram:0005d3d6  add r11,r13
ram:0005d3d8  ld.w 0x0[r13],r10
ram:0005d3dc  br 0x0005d3ee
ram:0005d3de  LAB_ram_0005d3de: ld.w 0x38[r6],r15
ram:0005d3e2  shl 0x2,r13
ram:0005d3e4  add r15,r13
ram:0005d3e6  ld.w 0x0[r13],r10
ram:0005d3ea  br 0x0005d3ee
ram:0005d3ec  LAB_ram_0005d3ec: mov 0x0,r10
ram:0005d3ee  LAB_ram_0005d3ee: ld.w 0x0[sp],r29
ram:0005d3f2  add 0x4,sp
ram:0005d3f4  jmp [lp]
*/
