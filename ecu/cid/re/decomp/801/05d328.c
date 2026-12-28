// Tpl_OrientationBar8 @ ram:0005d328  (126 bytes)

/* (direction, position) */

undefined4 Tpl_OrientationBar8(char *param_1,short param_2,short *param_3)

{
  char cVar1;
  short *psVar2;
  uint uVar3;
  
  if (param_2 != 0) {
    for (uVar3 = 0;
        (psVar2 = (short *)0x0, uVar3 < (byte)*PTR_DAT_ram_00120d20_ram_0011c860 &&
        (psVar2 = (short *)(PTR_DAT_ram_00122de8_ram_0011c818 + uVar3 * 8), *psVar2 != param_2));
        uVar3 = uVar3 + 1 & 0xffff) {
    }
    if (psVar2 != (short *)0x0) {
      cVar1 = *param_1;
      *param_3 = psVar2[1];
      param_3[1] = psVar2[2];
      if (cVar1 != '\0') {
        return *(undefined4 *)((uint)(ushort)psVar2[3] * 4 + *(int *)(param_1 + 0x28));
      }
      return *(undefined4 *)((uint)(ushort)psVar2[3] * 4 + *(int *)(param_1 + 0x44));
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005d328  zxh r7
ram:0005d32a  mov 0x0,r10
ram:0005d32c  cmp r0,r7
ram:0005d32e  be 0x0005d366
ram:0005d330  mov 0x0,r15
ram:0005d332  br 0x0005d352
ram:0005d334  LAB_ram_0005d334: movhi 0x12,r0,r14
ram:0005d338  ld.w -0x37e8[r14],r14
ram:0005d33c  mov r15,r11
ram:0005d33e  shl 0x3,r11
ram:0005d340  add r14,r11
ram:0005d342  ld.hu 0x0[r11],r13
ram:0005d346  cmp r7,r13
ram:0005d348  bne 0x0005d34e
ram:0005d34a  mov r11,r10
ram:0005d34c  br 0x0005d362
ram:0005d34e  LAB_ram_0005d34e: add 0x1,r15
ram:0005d350  zxh r15
ram:0005d352  LAB_ram_0005d352: movhi 0x12,r0,r17
ram:0005d356  ld.w -0x37a0[r17],r17
ram:0005d35a  ld.bu 0x0[r17],r17
ram:0005d35e  cmp r17,r15
ram:0005d360  bc 0x0005d334
ram:0005d362  LAB_ram_0005d362: cmp r0,r10
ram:0005d364  bne 0x0005d36a
ram:0005d366  LAB_ram_0005d366: mov 0x0,r10
ram:0005d368  br 0x0005d3a4
ram:0005d36a  LAB_ram_0005d36a: ld.h 0x2[r10],r16
ram:0005d36e  ld.bu 0x0[r6],r14
ram:0005d372  st.h r16,0x0[r8]
ram:0005d376  ld.h 0x4[r10],r15
ram:0005d37a  cmp r0,r14
ram:0005d37c  st.h r15,0x2[r8]
ram:0005d380  be 0x0005d394
ram:0005d382  ld.hu 0x6[r10],r14
ram:0005d386  ld.w 0x28[r6],r17
ram:0005d38a  shl 0x2,r14
ram:0005d38c  add r17,r14
ram:0005d38e  ld.w 0x0[r14],r10
ram:0005d392  br 0x0005d3a4
ram:0005d394  LAB_ram_0005d394: ld.hu 0x6[r10],r14
ram:0005d398  ld.w 0x44[r6],r12
ram:0005d39c  shl 0x2,r14
ram:0005d39e  add r12,r14
ram:0005d3a0  ld.w 0x0[r14],r10
ram:0005d3a4  LAB_ram_0005d3a4: jmp [lp]
*/
