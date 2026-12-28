// FUN_ram_0008bfa2 @ ram:0008bfa2  (378 bytes)

int FUN_ram_0008bfa2(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 == 4) {
    if (*(char *)(param_1 + 8) != '\0') {
      iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 3;
      *param_3 = 0x40;
      param_3[1] = (char)((uint)iVar1 >> 8);
      param_3[2] = (char)iVar1;
      param_3[3] = *(undefined1 *)(param_1 + 0xc);
      param_3[4] = *(undefined1 *)(param_1 + 0xd);
      param_3[5] = *(undefined1 *)(param_1 + 5);
      FUN_ram_00038e32(param_3 + 6,param_1 + 0x10,*(undefined1 *)(param_1 + 5));
      iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 6;
    }
  }
  else if (param_2 == 5) {
    iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 3;
    *param_3 = 0xc0;
    param_3[1] = (char)((uint)iVar1 >> 8);
    param_3[2] = (char)iVar1;
    param_3[3] = *(undefined1 *)(param_1 + 0xc);
    param_3[4] = *(undefined1 *)(param_1 + 0xd);
    param_3[5] = *(undefined1 *)(param_1 + 5);
    FUN_ram_00038e32(param_3 + 6,param_1 + 0x10,*(undefined1 *)(param_1 + 5));
    iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 6;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return iVar1;
}


/* ---- disassembly ----
ram:0008bfa2  add -0x8,sp
ram:0008bfa4  st.w lp,0x4[sp]
ram:0008bfa8  st.w r29,0x0[sp]
ram:0008bfac  mov r6,r29
ram:0008bfae  mov r8,r9
ram:0008bfb0  mov 0x0,r12
ram:0008bfb2  mov 0x0,r11
ram:0008bfb4  mov r7,r10
ram:0008bfb6  cmp 0x4,r10
ram:0008bfb8  be 0x0008bfc2
ram:0008bfba  cmp 0x5,r10
ram:0008bfbc  be 0x0008c06a
ram:0008bfbe  jr 0x0008c104
ram:0008bfc2  LAB_ram_0008bfc2: ld.bu 0x8[r29],r17
ram:0008bfc6  cmp r0,r17
ram:0008bfc8  bne 0x0008bfce
ram:0008bfca  jr 0x0008c104
ram:0008bfce  LAB_ram_0008bfce: ld.bu 0x5[r29],r16
ram:0008bfd2  mov r16,r14
ram:0008bfd4  shl 0x1,r14
ram:0008bfd6  mov r14,r15
ram:0008bfd8  addi 0x2,r15,r13
ram:0008bfdc  addi 0x1,r13,r12
ram:0008bfe0  mov r12,r11
ram:0008bfe2  zxh r11
ram:0008bfe4  movea 0x40,r0,r10
ram:0008bfe8  st.b r10,0x0[r9]
ram:0008bfec  addi 0x1,r9,r17
ram:0008bff0  mov r11,r16
ram:0008bff2  andi 0xff00,r16,r15
ram:0008bff6  mov r15,r14
ram:0008bff8  sar 0x8,r14
ram:0008bffa  mov r14,r13
ram:0008bffc  zxb r13
ram:0008bffe  st.b r13,0x0[r17]
ram:0008c002  addi 0x2,r9,r12
ram:0008c006  andi 0xff,r11,r10
ram:0008c00a  mov r10,r17
ram:0008c00c  zxb r17
ram:0008c00e  st.b r17,0x0[r12]
ram:0008c012  addi 0x3,r9,r16
ram:0008c016  ld.bu 0xc[r29],r15
ram:0008c01a  st.b r15,0x0[r16]
ram:0008c01e  addi 0x4,r9,r14
ram:0008c022  movea 0xc,r29,r12
ram:0008c026  addi 0x1,r12,r13
ram:0008c02a  ld.bu 0x0[r13],r11
ram:0008c02e  st.b r11,0x0[r14]
ram:0008c032  addi 0x5,r9,r10
ram:0008c036  ld.bu 0x5[r29],r17
ram:0008c03a  st.b r17,0x0[r10]
ram:0008c03e  addi 0x6,r9,r16
ram:0008c042  mov r16,r6
ram:0008c044  movea 0x10,r29,r7
ram:0008c048  ld.bu 0x5[r29],r15
ram:0008c04c  mov r15,r14
ram:0008c04e  mov r14,r8
ram:0008c050  jarl 0x00038e32,lp
ram:0008c054  ld.bu 0x5[r29],r11
ram:0008c058  mov r11,r12
ram:0008c05a  shl 0x1,r12
ram:0008c05c  mov r12,r13
ram:0008c05e  addi 0x6,r13,r10
ram:0008c062  mov r10,r17
ram:0008c064  zxh r17
ram:0008c066  mov r17,r12
ram:0008c068  br 0x0008c104
ram:0008c06a  LAB_ram_0008c06a: ld.bu 0x5[r29],r16
ram:0008c06e  mov r16,r14
ram:0008c070  shl 0x1,r14
ram:0008c072  mov r14,r15
ram:0008c074  addi 0x2,r15,r13
ram:0008c078  addi 0x1,r13,r12
ram:0008c07c  mov r12,r11
ram:0008c07e  zxh r11
ram:0008c080  movea 0xc0,r0,r10
ram:0008c084  st.b r10,0x0[r9]
ram:0008c088  addi 0x1,r9,r17
ram:0008c08c  mov r11,r16
ram:0008c08e  andi 0xff00,r16,r15
ram:0008c092  mov r15,r14
ram:0008c094  sar 0x8,r14
ram:0008c096  mov r14,r13
ram:0008c098  zxb r13
ram:0008c09a  st.b r13,0x0[r17]
ram:0008c09e  addi 0x2,r9,r12
ram:0008c0a2  andi 0xff,r11,r10
ram:0008c0a6  mov r10,r17
ram:0008c0a8  zxb r17
ram:0008c0aa  st.b r17,0x0[r12]
ram:0008c0ae  addi 0x3,r9,r16
ram:0008c0b2  ld.bu 0xc[r29],r15
ram:0008c0b6  st.b r15,0x0[r16]
ram:0008c0ba  addi 0x4,r9,r14
ram:0008c0be  movea 0xc,r29,r12
ram:0008c0c2  addi 0x1,r12,r13
ram:0008c0c6  ld.bu 0x0[r13],r11
ram:0008c0ca  st.b r11,0x0[r14]
ram:0008c0ce  addi 0x5,r9,r10
ram:0008c0d2  ld.bu 0x5[r29],r17
ram:0008c0d6  st.b r17,0x0[r10]
ram:0008c0da  addi 0x6,r9,r16
ram:0008c0de  mov r16,r6
ram:0008c0e0  movea 0x10,r29,r7
ram:0008c0e4  ld.bu 0x5[r29],r15
ram:0008c0e8  mov r15,r14
ram:0008c0ea  mov r14,r8
ram:0008c0ec  jarl 0x00038e32,lp
ram:0008c0f0  ld.bu 0x5[r29],r11
ram:0008c0f4  mov r11,r12
ram:0008c0f6  shl 0x1,r12
ram:0008c0f8  mov r12,r13
ram:0008c0fa  addi 0x6,r13,r10
ram:0008c0fe  mov r10,r17
ram:0008c100  zxh r17
ram:0008c102  mov r17,r12
ram:0008c104  LAB_ram_0008c104: st.b r0,0x8[r29]
ram:0008c108  mov r12,r16
ram:0008c10a  mov r16,r11
ram:0008c10c  zxh r11
ram:0008c10e  mov r11,r10
ram:0008c110  ld.w 0x4[sp],lp
ram:0008c114  ld.w 0x0[sp],r29
ram:0008c118  add 0x8,sp
ram:0008c11a  jmp [lp]
*/
