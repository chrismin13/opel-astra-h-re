// shell_print_hexdump @ ram:00032322  (478 bytes)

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
        shell_print(&DAT_ram_000c0760);
        for (uVar1 = uVar2 - 8; uVar1 = uVar1 & 0xff, uVar1 < uVar2; uVar1 = uVar1 + 1) {
          if ((*(byte *)(uVar1 + param_1) < 0x31) || (0x7d < *(byte *)(uVar1 + param_1))) {
            shell_print(&DAT_ram_000c0762);
          }
          else {
            sprintf(auStack_28,&DAT_ram_000c076c,*(undefined1 *)(uVar1 + param_1));
            shell_print(auStack_28);
          }
        }
        shell_print(&DAT_ram_000c076f);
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
  shell_print(&DAT_ram_000c0760);
  for (uVar2 = ((int)((param_2 - 1) + ((uint)((int)(param_2 - 1) >> 0x1f) >> 0x1d)) >> 3 & 0x1fU) <<
               3; uVar2 < param_2; uVar2 = uVar2 + 1 & 0xff) {
    if ((*(byte *)(uVar2 + param_1) < 0x31) || (0x7d < *(byte *)(uVar2 + param_1))) {
      shell_print(&DAT_ram_000c0762);
    }
    else {
      sprintf(auStack_28,&DAT_ram_000c076c,*(undefined1 *)(uVar2 + param_1));
      shell_print(auStack_28);
    }
  }
  shell_print(&DAT_ram_000c076f);
  return;
}


/* ---- disassembly ----
ram:00032322  addi -0x28,sp,sp
ram:00032326  st.w lp,0x24[sp]
ram:0003232a  st.w r25,0x20[sp]
ram:0003232e  st.w r26,0x1c[sp]
ram:00032332  st.w r27,0x18[sp]
ram:00032336  st.w r28,0x14[sp]
ram:0003233a  st.w r29,0x10[sp]
ram:0003233e  mov r6,r27
ram:00032340  mov r7,r26
ram:00032342  zxb r26
ram:00032344  mov r8,r25
ram:00032346  mov 0x0,r28
ram:00032348  br 0x00032412
ram:0003234a  LAB_ram_0003234a: mov r28,r17
ram:0003234c  andi 0x7,r17,r16
ram:00032350  cmp r0,r16
ram:00032352  bne 0x000323ee
ram:00032354  mov r28,r15
ram:00032356  cmp r0,r15
ram:00032358  be 0x000323d0
ram:0003235a  mov 0xc0760,r6
ram:00032360  jarl 0x0002e752,lp
ram:00032364  mov r28,r14
ram:00032366  addi -0x8,r14,r13
ram:0003236a  mov r13,r12
ram:0003236c  zxb r12
ram:0003236e  mov r12,r29
ram:00032370  br 0x000323be
ram:00032372  LAB_ram_00032372: mov r29,r11
ram:00032374  add r27,r11
ram:00032376  ld.bu 0x0[r11],r10
ram:0003237a  addi -0x31,r10,r0
ram:0003237e  bnc 0x000323b0
ram:00032380  mov r29,r17
ram:00032382  add r27,r17
ram:00032384  ld.bu 0x0[r17],r16
ram:00032388  addi -0x7e,r16,r0
ram:0003238c  bc 0x000323b0
ram:0003238e  mov r29,r15
ram:00032390  add r27,r15
ram:00032392  ld.bu 0x0[r15],r14
ram:00032396  mov r14,r8
ram:00032398  movea 0x0,sp,r6
ram:0003239c  mov 0xc076c,r7
ram:000323a2  jarl 0x000b83e2,lp
ram:000323a6  movea 0x0,sp,r6
ram:000323aa  jarl 0x0002e752,lp
ram:000323ae  br 0x000323ba
ram:000323b0  LAB_ram_000323b0: mov 0xc0762,r6
ram:000323b6  jarl 0x0002e752,lp
ram:000323ba  LAB_ram_000323ba: add 0x1,r29
ram:000323bc  zxb r29
ram:000323be  LAB_ram_000323be: mov r29,r13
ram:000323c0  mov r28,r12
ram:000323c2  cmp r12,r13
ram:000323c4  bc 0x00032372
ram:000323c6  mov 0xc076f,r6
ram:000323cc  jarl 0x0002e752,lp
ram:000323d0  LAB_ram_000323d0: mov r28,r11
ram:000323d2  mov r11,r10
ram:000323d4  add r25,r10
ram:000323d6  mov r10,r8
ram:000323d8  movea 0x0,sp,r6
ram:000323dc  mov 0xc0774,r7
ram:000323e2  jarl 0x000b83e2,lp
ram:000323e6  movea 0x0,sp,r6
ram:000323ea  jarl 0x0002e752,lp
ram:000323ee  LAB_ram_000323ee: mov r28,r17
ram:000323f0  add r27,r17
ram:000323f2  ld.bu 0x0[r17],r16
ram:000323f6  mov r16,r8
ram:000323f8  movea 0x0,sp,r6
ram:000323fc  mov 0xc0758,r7
ram:00032402  jarl 0x000b83e2,lp
ram:00032406  movea 0x0,sp,r6
ram:0003240a  jarl 0x0002e752,lp
ram:0003240e  add 0x1,r28
ram:00032410  zxb r28
ram:00032412  LAB_ram_00032412: mov r28,r15
ram:00032414  mov r26,r14
ram:00032416  cmp r14,r15
ram:00032418  bc 0x0003234a
ram:0003241a  mov r26,r13
ram:0003241c  addi -0x1,r13,r10
ram:00032420  mov r10,r12
ram:00032422  sar 0x1f,r12
ram:00032424  mov r12,r11
ram:00032426  shr 0x1d,r11
ram:00032428  add r11,r10
ram:0003242a  mov r10,r17
ram:0003242c  sar 0x3,r17
ram:0003242e  mov r17,r15
ram:00032430  shl 0x3,r15
ram:00032432  mov r15,r16
ram:00032434  addi 0x8,r16,r14
ram:00032438  mov r14,r13
ram:0003243a  zxb r13
ram:0003243c  mov r13,r29
ram:0003243e  br 0x0003244e
ram:00032440  LAB_ram_00032440: mov 0xc0764,r6
ram:00032446  jarl 0x0002e752,lp
ram:0003244a  add -0x1,r29
ram:0003244c  zxb r29
ram:0003244e  LAB_ram_0003244e: mov r29,r12
ram:00032450  mov r26,r11
ram:00032452  cmp r11,r12
ram:00032454  bh 0x00032440
ram:00032456  mov 0xc0760,r6
ram:0003245c  jarl 0x0002e752,lp
ram:00032460  mov r26,r10
ram:00032462  addi -0x1,r10,r10
ram:00032466  mov r10,r17
ram:00032468  sar 0x1f,r17
ram:0003246a  mov r17,r16
ram:0003246c  shr 0x1d,r16
ram:0003246e  mov r10,r15
ram:00032470  add r16,r15
ram:00032472  mov r15,r14
ram:00032474  sar 0x3,r14
ram:00032476  mov r14,r12
ram:00032478  shl 0x3,r12
ram:0003247a  mov r12,r13
ram:0003247c  mov r13,r11
ram:0003247e  zxb r11
ram:00032480  mov r11,r29
ram:00032482  br 0x000324d0
ram:00032484  LAB_ram_00032484: mov r29,r10
ram:00032486  add r27,r10
ram:00032488  ld.bu 0x0[r10],r17
ram:0003248c  addi -0x31,r17,r0
ram:00032490  bnc 0x000324c2
ram:00032492  mov r29,r16
ram:00032494  add r27,r16
ram:00032496  ld.bu 0x0[r16],r15
ram:0003249a  addi -0x7e,r15,r0
ram:0003249e  bc 0x000324c2
ram:000324a0  mov r29,r14
ram:000324a2  add r27,r14
ram:000324a4  ld.bu 0x0[r14],r13
ram:000324a8  mov r13,r8
ram:000324aa  movea 0x0,sp,r6
ram:000324ae  mov 0xc076c,r7
ram:000324b4  jarl 0x000b83e2,lp
ram:000324b8  movea 0x0,sp,r6
ram:000324bc  jarl 0x0002e752,lp
ram:000324c0  br 0x000324cc
ram:000324c2  LAB_ram_000324c2: mov 0xc0762,r6
ram:000324c8  jarl 0x0002e752,lp
ram:000324cc  LAB_ram_000324cc: add 0x1,r29
ram:000324ce  zxb r29
ram:000324d0  LAB_ram_000324d0: mov r29,r12
ram:000324d2  mov r26,r11
ram:000324d4  cmp r11,r12
ram:000324d6  bc 0x00032484
ram:000324d8  mov 0xc076f,r6
ram:000324de  jarl 0x0002e752,lp
ram:000324e2  ld.w 0x24[sp],lp
ram:000324e6  ld.w 0x10[sp],r29
ram:000324ea  ld.w 0x14[sp],r28
ram:000324ee  ld.w 0x18[sp],r27
ram:000324f2  ld.w 0x1c[sp],r26
ram:000324f6  ld.w 0x20[sp],r25
ram:000324fa  addi 0x28,sp,sp
ram:000324fe  jmp [lp]
*/
