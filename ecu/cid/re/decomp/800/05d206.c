// Tpl_OrientationBar8 @ ram:0005d206  (126 bytes)

/* (direction, position) */

undefined4 Tpl_OrientationBar8(char *param_1,short param_2,short *param_3)

{
  char cVar1;
  short *psVar2;
  uint uVar3;
  
  if (param_2 != 0) {
    for (uVar3 = 0;
        (psVar2 = (short *)0x0, uVar3 < (byte)*PTR_DAT_ram_0012a318_ram_00125e58 &&
        (psVar2 = (short *)(PTR_DAT_ram_0012c3e0_ram_00125e10 + uVar3 * 8), *psVar2 != param_2));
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
ram:0005d206  zxh r7
ram:0005d208  mov 0x0,r10
ram:0005d20a  cmp r0,r7
ram:0005d20c  be 0x0005d244
ram:0005d20e  mov 0x0,r15
ram:0005d210  br 0x0005d230
ram:0005d212  LAB_ram_0005d212: movhi 0x12,r0,r14
ram:0005d216  ld.w 0x5e10[r14],r14
ram:0005d21a  mov r15,r11
ram:0005d21c  shl 0x3,r11
ram:0005d21e  add r14,r11
ram:0005d220  ld.hu 0x0[r11],r13
ram:0005d224  cmp r7,r13
ram:0005d226  bne 0x0005d22c
ram:0005d228  mov r11,r10
ram:0005d22a  br 0x0005d240
ram:0005d22c  LAB_ram_0005d22c: add 0x1,r15
ram:0005d22e  zxh r15
ram:0005d230  LAB_ram_0005d230: movhi 0x12,r0,r17
ram:0005d234  ld.w 0x5e58[r17],r17
ram:0005d238  ld.bu 0x0[r17],r17
ram:0005d23c  cmp r17,r15
ram:0005d23e  bc 0x0005d212
ram:0005d240  LAB_ram_0005d240: cmp r0,r10
ram:0005d242  bne 0x0005d248
ram:0005d244  LAB_ram_0005d244: mov 0x0,r10
ram:0005d246  br 0x0005d282
ram:0005d248  LAB_ram_0005d248: ld.h 0x2[r10],r16
ram:0005d24c  ld.bu 0x0[r6],r14
ram:0005d250  st.h r16,0x0[r8]
ram:0005d254  ld.h 0x4[r10],r15
ram:0005d258  cmp r0,r14
ram:0005d25a  st.h r15,0x2[r8]
ram:0005d25e  be 0x0005d272
ram:0005d260  ld.hu 0x6[r10],r14
ram:0005d264  ld.w 0x28[r6],r17
ram:0005d268  shl 0x2,r14
ram:0005d26a  add r17,r14
ram:0005d26c  ld.w 0x0[r14],r10
ram:0005d270  br 0x0005d282
ram:0005d272  LAB_ram_0005d272: ld.hu 0x6[r10],r14
ram:0005d276  ld.w 0x44[r6],r12
ram:0005d27a  shl 0x2,r14
ram:0005d27c  add r12,r14
ram:0005d27e  ld.w 0x0[r14],r10
ram:0005d282  LAB_ram_0005d282: jmp [lp]
*/
