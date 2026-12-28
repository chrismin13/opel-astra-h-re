// shell_print_hexdump @ ram:00032310  (478 bytes)

/* 8 bytes per line with address and text */

void shell_print_hexdump(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_28 [16];
  
  param_2 = param_2 & 0xff;
  for (uVar2 = 0; uVar2 < param_2; uVar2 = uVar2 + 1 & 0xff) {
    if ((uVar2 & 7) == 0) {
      if (uVar2 != 0) {
        shell_print(&DAT_ram_000bf894);
        for (uVar1 = uVar2 - 8; uVar1 = uVar1 & 0xff, uVar1 < uVar2; uVar1 = uVar1 + 1) {
          if ((*(byte *)(uVar1 + param_1) < 0x31) || (0x7d < *(byte *)(uVar1 + param_1))) {
            shell_print(&DAT_ram_000bf896);
          }
          else {
            sprintf(auStack_28,&DAT_ram_000bf8a0,*(undefined1 *)(uVar1 + param_1));
            shell_print(auStack_28);
          }
        }
        shell_print(&DAT_ram_000bf8a3);
      }
      sprintf(auStack_28,"0x%08x: ",uVar2 + param_3);
      shell_print(auStack_28);
    }
    sprintf(auStack_28,"0x%02x ",*(undefined1 *)(uVar2 + param_1));
    shell_print(auStack_28);
  }
  for (uVar2 = ((int)((param_2 - 1) + ((uint)((int)(param_2 - 1) >> 0x1f) >> 0x1d)) >> 3) * 8 + 8;
      param_2 < (uVar2 & 0xff); uVar2 = (uVar2 & 0xff) - 1) {
    shell_print("     ");
  }
  shell_print(&DAT_ram_000bf894);
  for (uVar2 = ((int)((param_2 - 1) + ((uint)((int)(param_2 - 1) >> 0x1f) >> 0x1d)) >> 3 & 0x1fU) <<
               3; uVar2 < param_2; uVar2 = uVar2 + 1 & 0xff) {
    if ((*(byte *)(uVar2 + param_1) < 0x31) || (0x7d < *(byte *)(uVar2 + param_1))) {
      shell_print(&DAT_ram_000bf896);
    }
    else {
      sprintf(auStack_28,&DAT_ram_000bf8a0,*(undefined1 *)(uVar2 + param_1));
      shell_print(auStack_28);
    }
  }
  shell_print(&DAT_ram_000bf8a3);
  return;
}


/* ---- disassembly ----
ram:00032310  addi -0x28,sp,sp
ram:00032314  st.w lp,0x24[sp]
ram:00032318  st.w r25,0x20[sp]
ram:0003231c  st.w r26,0x1c[sp]
ram:00032320  st.w r27,0x18[sp]
ram:00032324  st.w r28,0x14[sp]
ram:00032328  st.w r29,0x10[sp]
ram:0003232c  mov r6,r27
ram:0003232e  mov r7,r26
ram:00032330  zxb r26
ram:00032332  mov r8,r25
ram:00032334  mov 0x0,r28
ram:00032336  br 0x00032400
ram:00032338  LAB_ram_00032338: mov r28,r17
ram:0003233a  andi 0x7,r17,r16
ram:0003233e  cmp r0,r16
ram:00032340  bne 0x000323dc
ram:00032342  mov r28,r15
ram:00032344  cmp r0,r15
ram:00032346  be 0x000323be
ram:00032348  mov 0xbf894,r6
ram:0003234e  jarl 0x0002e740,lp
ram:00032352  mov r28,r14
ram:00032354  addi -0x8,r14,r13
ram:00032358  mov r13,r12
ram:0003235a  zxb r12
ram:0003235c  mov r12,r29
ram:0003235e  br 0x000323ac
ram:00032360  LAB_ram_00032360: mov r29,r11
ram:00032362  add r27,r11
ram:00032364  ld.bu 0x0[r11],r10
ram:00032368  addi -0x31,r10,r0
ram:0003236c  bnc 0x0003239e
ram:0003236e  mov r29,r17
ram:00032370  add r27,r17
ram:00032372  ld.bu 0x0[r17],r16
ram:00032376  addi -0x7e,r16,r0
ram:0003237a  bc 0x0003239e
ram:0003237c  mov r29,r15
ram:0003237e  add r27,r15
ram:00032380  ld.bu 0x0[r15],r14
ram:00032384  mov r14,r8
ram:00032386  movea 0x0,sp,r6
ram:0003238a  mov 0xbf8a0,r7
ram:00032390  jarl 0x000b7532,lp
ram:00032394  movea 0x0,sp,r6
ram:00032398  jarl 0x0002e740,lp
ram:0003239c  br 0x000323a8
ram:0003239e  LAB_ram_0003239e: mov 0xbf896,r6
ram:000323a4  jarl 0x0002e740,lp
ram:000323a8  LAB_ram_000323a8: add 0x1,r29
ram:000323aa  zxb r29
ram:000323ac  LAB_ram_000323ac: mov r29,r13
ram:000323ae  mov r28,r12
ram:000323b0  cmp r12,r13
ram:000323b2  bc 0x00032360
ram:000323b4  mov 0xbf8a3,r6
ram:000323ba  jarl 0x0002e740,lp
ram:000323be  LAB_ram_000323be: mov r28,r11
ram:000323c0  mov r11,r10
ram:000323c2  add r25,r10
ram:000323c4  mov r10,r8
ram:000323c6  movea 0x0,sp,r6
ram:000323ca  mov 0xbf8a8,r7
ram:000323d0  jarl 0x000b7532,lp
ram:000323d4  movea 0x0,sp,r6
ram:000323d8  jarl 0x0002e740,lp
ram:000323dc  LAB_ram_000323dc: mov r28,r17
ram:000323de  add r27,r17
ram:000323e0  ld.bu 0x0[r17],r16
ram:000323e4  mov r16,r8
ram:000323e6  movea 0x0,sp,r6
ram:000323ea  mov 0xbf88c,r7
ram:000323f0  jarl 0x000b7532,lp
ram:000323f4  movea 0x0,sp,r6
ram:000323f8  jarl 0x0002e740,lp
ram:000323fc  add 0x1,r28
ram:000323fe  zxb r28
ram:00032400  LAB_ram_00032400: mov r28,r15
ram:00032402  mov r26,r14
ram:00032404  cmp r14,r15
ram:00032406  bc 0x00032338
ram:00032408  mov r26,r13
ram:0003240a  addi -0x1,r13,r10
ram:0003240e  mov r10,r12
ram:00032410  sar 0x1f,r12
ram:00032412  mov r12,r11
ram:00032414  shr 0x1d,r11
ram:00032416  add r11,r10
ram:00032418  mov r10,r17
ram:0003241a  sar 0x3,r17
ram:0003241c  mov r17,r15
ram:0003241e  shl 0x3,r15
ram:00032420  mov r15,r16
ram:00032422  addi 0x8,r16,r14
ram:00032426  mov r14,r13
ram:00032428  zxb r13
ram:0003242a  mov r13,r29
ram:0003242c  br 0x0003243c
ram:0003242e  LAB_ram_0003242e: mov 0xbf898,r6
ram:00032434  jarl 0x0002e740,lp
ram:00032438  add -0x1,r29
ram:0003243a  zxb r29
ram:0003243c  LAB_ram_0003243c: mov r29,r12
ram:0003243e  mov r26,r11
ram:00032440  cmp r11,r12
ram:00032442  bh 0x0003242e
ram:00032444  mov 0xbf894,r6
ram:0003244a  jarl 0x0002e740,lp
ram:0003244e  mov r26,r10
ram:00032450  addi -0x1,r10,r10
ram:00032454  mov r10,r17
ram:00032456  sar 0x1f,r17
ram:00032458  mov r17,r16
ram:0003245a  shr 0x1d,r16
ram:0003245c  mov r10,r15
ram:0003245e  add r16,r15
ram:00032460  mov r15,r14
ram:00032462  sar 0x3,r14
ram:00032464  mov r14,r12
ram:00032466  shl 0x3,r12
ram:00032468  mov r12,r13
ram:0003246a  mov r13,r11
ram:0003246c  zxb r11
ram:0003246e  mov r11,r29
ram:00032470  br 0x000324be
ram:00032472  LAB_ram_00032472: mov r29,r10
ram:00032474  add r27,r10
ram:00032476  ld.bu 0x0[r10],r17
ram:0003247a  addi -0x31,r17,r0
ram:0003247e  bnc 0x000324b0
ram:00032480  mov r29,r16
ram:00032482  add r27,r16
ram:00032484  ld.bu 0x0[r16],r15
ram:00032488  addi -0x7e,r15,r0
ram:0003248c  bc 0x000324b0
ram:0003248e  mov r29,r14
ram:00032490  add r27,r14
ram:00032492  ld.bu 0x0[r14],r13
ram:00032496  mov r13,r8
ram:00032498  movea 0x0,sp,r6
ram:0003249c  mov 0xbf8a0,r7
ram:000324a2  jarl 0x000b7532,lp
ram:000324a6  movea 0x0,sp,r6
ram:000324aa  jarl 0x0002e740,lp
ram:000324ae  br 0x000324ba
ram:000324b0  LAB_ram_000324b0: mov 0xbf896,r6
ram:000324b6  jarl 0x0002e740,lp
ram:000324ba  LAB_ram_000324ba: add 0x1,r29
ram:000324bc  zxb r29
ram:000324be  LAB_ram_000324be: mov r29,r12
ram:000324c0  mov r26,r11
ram:000324c2  cmp r11,r12
ram:000324c4  bc 0x00032472
ram:000324c6  mov 0xbf8a3,r6
ram:000324cc  jarl 0x0002e740,lp
ram:000324d0  ld.w 0x24[sp],lp
ram:000324d4  ld.w 0x10[sp],r29
ram:000324d8  ld.w 0x14[sp],r28
ram:000324dc  ld.w 0x18[sp],r27
ram:000324e0  ld.w 0x1c[sp],r26
ram:000324e4  ld.w 0x20[sp],r25
ram:000324e8  addi 0x28,sp,sp
ram:000324ec  jmp [lp]
*/
