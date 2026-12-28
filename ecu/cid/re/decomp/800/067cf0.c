// DMA0_NextBlock @ ram:00067cf0  (324 bytes)

/* at most 128 KB each */

void DMA0_NextBlock(void)

{
  int iVar1;
  
  if (((DAT_ram_fffff0e0 & 0x80) != 0) || (DAT_ram_010aa2e4 != '\0')) {
    DAT_ram_010aa2e4 = '\0';
    if (DAT_ram_010aa2d8 == '\0') {
      if (DAT_ram_010aa2cc + 0x20000U < (uint)(DAT_ram_010aa2d4 + DAT_ram_010aa2c8)) {
        iVar1 = 0x20000;
      }
      else {
        DAT_ram_010aa2d8 = '\x01';
        iVar1 = (DAT_ram_010aa2d4 + DAT_ram_010aa2c8) - DAT_ram_010aa2cc;
      }
      DAT_ram_fffff082 = (ushort)((uint)DAT_ram_010aa2cc >> 0x10) & 0xfff;
      DAT_ram_fffff080 = (undefined2)DAT_ram_010aa2cc;
      DAT_ram_fffff086 = (ushort)((uint)DAT_ram_010aa2d0 >> 0x10) & 0xfff;
      DAT_ram_fffff084 = (undefined2)DAT_ram_010aa2d0;
      DAT_ram_fffff0c0 = (undefined2)(iVar1 - 1U >> 1);
      DAT_ram_010aa2cc = DAT_ram_010aa2cc + iVar1;
      DAT_ram_010aa2d0 = DAT_ram_010aa2d0 + iVar1;
      DAT_ram_fffff0d0 = 0x4004;
      DAT_ram_fffff0e0 = 3;
    }
    else {
      DMA_Release(DAT_ram_010aa2e0);
      cs_post_message(DAT_ram_010aa2dc,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00067cf0  add -0x4,sp
ram:00067cf2  st.w lp,0x0[sp]
ram:00067cf6  ld.bu -0xf20[r0],r16
ram:00067cfa  andi 0x80,r16,r17
ram:00067cfe  cmp r0,r17
ram:00067d00  bne 0x00067d12
ram:00067d02  movhi 0x10b,r0,r15
ram:00067d06  ld.bu -0x5d1c[r15],r15
ram:00067d0a  cmp r0,r15
ram:00067d0c  bne 0x00067d12
ram:00067d0e  jr 0x00067e2c
ram:00067d12  LAB_ram_00067d12: movhi 0x10b,r0,r1
ram:00067d16  st.b r0,-0x5d1c[r1]
ram:00067d1a  movhi 0x10b,r0,r14
ram:00067d1e  ld.bu -0x5d28[r14],r14
ram:00067d22  cmp r0,r14
ram:00067d24  be 0x00067d44
ram:00067d26  movhi 0x10b,r0,r6
ram:00067d2a  ld.w -0x5d20[r6],r6
ram:00067d2e  jarl 0x00067c3c,lp
ram:00067d32  movhi 0x10b,r0,r6
ram:00067d36  ld.w -0x5d24[r6],r6
ram:00067d3a  mov 0x0,r7
ram:00067d3c  mov 0x0,r8
ram:00067d3e  jarl 0x00039be2,lp
ram:00067d42  br 0x00067e2c
ram:00067d44  LAB_ram_00067d44: movhi 0x10b,r0,r13
ram:00067d48  ld.w -0x5d34[r13],r13
ram:00067d4c  movhi 0x2,r0,r12
ram:00067d50  add r12,r13
ram:00067d52  movhi 0x10b,r0,r11
ram:00067d56  ld.w -0x5d2c[r11],r11
ram:00067d5a  movhi 0x10b,r0,r10
ram:00067d5e  ld.w -0x5d38[r10],r10
ram:00067d62  add r10,r11
ram:00067d64  cmp r11,r13
ram:00067d66  bc 0x00067d92
ram:00067d68  mov 0x1,r17
ram:00067d6a  movhi 0x10b,r0,r1
ram:00067d6e  st.b r17,-0x5d28[r1]
ram:00067d72  movhi 0x10b,r0,r16
ram:00067d76  ld.w -0x5d2c[r16],r16
ram:00067d7a  movhi 0x10b,r0,r15
ram:00067d7e  ld.w -0x5d38[r15],r15
ram:00067d82  add r15,r16
ram:00067d84  movhi 0x10b,r0,r14
ram:00067d88  ld.w -0x5d34[r14],r14
ram:00067d8c  mov r16,r9
ram:00067d8e  sub r14,r9
ram:00067d90  br 0x00067d96
ram:00067d92  LAB_ram_00067d92: movhi 0x2,r0,r9
ram:00067d96  LAB_ram_00067d96: movhi 0x10b,r0,r12
ram:00067d9a  ld.w -0x5d34[r12],r12
ram:00067d9e  mov r12,r13
ram:00067da0  shr 0x10,r13
ram:00067da2  andi 0xfff,r13,r11
ram:00067da6  mov r11,r10
ram:00067da8  zxh r10
ram:00067daa  st.h r10,-0xf7e[r0]
ram:00067dae  movhi 0x10b,r0,r17
ram:00067db2  ld.w -0x5d34[r17],r17
ram:00067db6  andi 0xffff,r17,r17
ram:00067dba  mov r17,r16
ram:00067dbc  zxh r16
ram:00067dbe  st.h r16,-0xf80[r0]
ram:00067dc2  movhi 0x10b,r0,r14
ram:00067dc6  ld.w -0x5d30[r14],r14
ram:00067dca  mov r14,r15
ram:00067dcc  shr 0x10,r15
ram:00067dce  andi 0xfff,r15,r13
ram:00067dd2  mov r13,r12
ram:00067dd4  zxh r12
ram:00067dd6  st.h r12,-0xf7a[r0]
ram:00067dda  movhi 0x10b,r0,r11
ram:00067dde  ld.w -0x5d30[r11],r11
ram:00067de2  andi 0xffff,r11,r11
ram:00067de6  mov r11,r10
ram:00067de8  zxh r10
ram:00067dea  st.h r10,-0xf7c[r0]
ram:00067dee  addi -0x1,r9,r17
ram:00067df2  mov r17,r16
ram:00067df4  shr 0x1,r16
ram:00067df6  mov r16,r15
ram:00067df8  zxh r15
ram:00067dfa  st.h r15,-0xf40[r0]
ram:00067dfe  mov 0x10aa2cc,r14
ram:00067e04  ld.w 0x0[r14],r13
ram:00067e08  add r9,r13
ram:00067e0a  st.w r13,0x0[r14]
ram:00067e0e  mov 0x10aa2d0,r12
ram:00067e14  ld.w 0x0[r12],r11
ram:00067e18  add r9,r11
ram:00067e1a  st.w r11,0x0[r12]
ram:00067e1e  movea 0x4004,r0,r10
ram:00067e22  st.h r10,-0xf30[r0]
ram:00067e26  mov 0x3,r17
ram:00067e28  st.b r17,-0xf20[r0]
ram:00067e2c  LAB_ram_00067e2c: ld.w 0x0[sp],lp
ram:00067e30  add 0x4,sp
ram:00067e32  jmp [lp]
*/
