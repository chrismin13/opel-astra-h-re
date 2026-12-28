// Tpl_FtaBitmap @ ram:0005d42c  (236 bytes)

/* (arrow, position, thin) turn arrow */

undefined4 Tpl_FtaBitmap(char *param_1,short param_2,short *param_3,byte param_4)

{
  undefined *puVar1;
  short *psVar2;
  uint uVar3;
  
  puVar1 = PTR_DAT_ram_00120d1c_ram_0011c850;
  if ((0 < param_2) && (param_4 < 2)) {
    for (uVar3 = 0;
        (psVar2 = (short *)0x0, uVar3 < (byte)*PTR_DAT_ram_00120d1c_ram_0011c850 &&
        (psVar2 = (short *)(PTR_DAT_ram_001223f8_ram_0011c810 + uVar3 * 0x10), *psVar2 != param_2));
        uVar3 = uVar3 + 1 & 0xffff) {
    }
    if (psVar2 != (short *)0x0) {
      if ((param_4 == 0) && ((ushort)(byte)*PTR_DAT_ram_00120d1d_ram_0011c854 < (ushort)psVar2[7]))
      {
        param_4 = 1;
      }
      else if ((param_4 == 0) &&
              ((ushort)(byte)*PTR_DAT_ram_00120d1d_ram_0011c854 <= (ushort)psVar2[7])) {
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
ram:0005d42c  add -0x4,sp
ram:0005d42e  st.w r29,0x0[sp]
ram:0005d432  sxh r7
ram:0005d434  mov r8,r29
ram:0005d436  mov r9,r15
ram:0005d438  zxb r15
ram:0005d43a  mov 0x0,r9
ram:0005d43c  mov r15,r8
ram:0005d43e  cmp r0,r7
ram:0005d440  ble 0x0005d50e
ram:0005d442  cmp 0x1,r15
ram:0005d444  bh 0x0005d50e
ram:0005d446  mov 0x11c76c,r17
ram:0005d44c  mov 0x0,r14
ram:0005d44e  br 0x0005d46a
ram:0005d450  LAB_ram_0005d450: ld.w 0xa4[r17],r13
ram:0005d454  mov r14,r10
ram:0005d456  shl 0x4,r10
ram:0005d458  add r13,r10
ram:0005d45a  ld.h 0x0[r10],r12
ram:0005d45e  cmp r7,r12
ram:0005d460  bne 0x0005d466
ram:0005d462  mov r10,r9
ram:0005d464  br 0x0005d476
ram:0005d466  LAB_ram_0005d466: add 0x1,r14
ram:0005d468  zxh r14
ram:0005d46a  LAB_ram_0005d46a: ld.w 0xe4[r17],r16
ram:0005d46e  ld.bu 0x0[r16],r16
ram:0005d472  cmp r16,r14
ram:0005d474  bc 0x0005d450
ram:0005d476  LAB_ram_0005d476: cmp r0,r9
ram:0005d478  be 0x0005d50e
ram:0005d47a  cmp r0,r15
ram:0005d47c  bne 0x0005d492
ram:0005d47e  ld.w 0xe8[r17],r13
ram:0005d482  ld.hu 0xe[r9],r12
ram:0005d486  ld.bu 0x0[r13],r13
ram:0005d48a  cmp r12,r13
ram:0005d48c  bnc 0x0005d492
ram:0005d48e  mov 0x1,r8
ram:0005d490  br 0x0005d4a6
ram:0005d492  LAB_ram_0005d492: cmp r0,r8
ram:0005d494  bne 0x0005d4a6
ram:0005d496  ld.w 0xe8[r17],r16
ram:0005d49a  ld.hu 0xe[r9],r10
ram:0005d49e  ld.bu 0x0[r16],r16
ram:0005d4a2  cmp r16,r10
ram:0005d4a4  bnc 0x0005d50e
ram:0005d4a6  LAB_ram_0005d4a6: ld.hu 0x2[r9],r15
ram:0005d4aa  ld.w 0xe4[r17],r12
ram:0005d4ae  st.h r15,0x0[r29]
ram:0005d4b2  ld.bu 0x0[r12],r12
ram:0005d4b6  ld.hu 0xc[r9],r13
ram:0005d4ba  cmp r12,r13
ram:0005d4bc  bnc 0x0005d50e
ram:0005d4be  ld.bu 0x0[r6],r11
ram:0005d4c2  cmp r0,r11
ram:0005d4c4  be 0x0005d4ea
ram:0005d4c6  cmp r0,r8
ram:0005d4c8  bne 0x0005d4dc
ram:0005d4ca  ld.hu 0xe[r9],r15
ram:0005d4ce  ld.w 0x20[r6],r13
ram:0005d4d2  shl 0x2,r15
ram:0005d4d4  add r13,r15
ram:0005d4d6  ld.w 0x0[r15],r10
ram:0005d4da  br 0x0005d510
ram:0005d4dc  LAB_ram_0005d4dc: ld.w 0x1c[r6],r17
ram:0005d4e0  shl 0x2,r13
ram:0005d4e2  add r17,r13
ram:0005d4e4  ld.w 0x0[r13],r10
ram:0005d4e8  br 0x0005d510
ram:0005d4ea  LAB_ram_0005d4ea: cmp r0,r8
ram:0005d4ec  bne 0x0005d500
ram:0005d4ee  ld.hu 0xe[r9],r13
ram:0005d4f2  ld.w 0x3c[r6],r11
ram:0005d4f6  shl 0x2,r13
ram:0005d4f8  add r11,r13
ram:0005d4fa  ld.w 0x0[r13],r10
ram:0005d4fe  br 0x0005d510
ram:0005d500  LAB_ram_0005d500: ld.w 0x38[r6],r15
ram:0005d504  shl 0x2,r13
ram:0005d506  add r15,r13
ram:0005d508  ld.w 0x0[r13],r10
ram:0005d50c  br 0x0005d510
ram:0005d50e  LAB_ram_0005d50e: mov 0x0,r10
ram:0005d510  LAB_ram_0005d510: ld.w 0x0[sp],r29
ram:0005d514  add 0x4,sp
ram:0005d516  jmp [lp]
*/
