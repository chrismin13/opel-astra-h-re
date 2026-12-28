// DMA0_NextBlock @ ram:00067e12  (324 bytes)

/* at most 128 KB each */

void DMA0_NextBlock(void)

{
  int iVar1;
  
  if (((DAT_ram_fffff0e0 & 0x80) != 0) || (DAT_ram_010aa410 != '\0')) {
    DAT_ram_010aa410 = '\0';
    if (DAT_ram_010aa404 == '\0') {
      if (DAT_ram_010aa3f8 + 0x20000U < (uint)(DAT_ram_010aa400 + DAT_ram_010aa3f4)) {
        iVar1 = 0x20000;
      }
      else {
        DAT_ram_010aa404 = '\x01';
        iVar1 = (DAT_ram_010aa400 + DAT_ram_010aa3f4) - DAT_ram_010aa3f8;
      }
      DAT_ram_fffff082 = (ushort)((uint)DAT_ram_010aa3f8 >> 0x10) & 0xfff;
      DAT_ram_fffff080 = (undefined2)DAT_ram_010aa3f8;
      DAT_ram_fffff086 = (ushort)((uint)DAT_ram_010aa3fc >> 0x10) & 0xfff;
      DAT_ram_fffff084 = (undefined2)DAT_ram_010aa3fc;
      DAT_ram_fffff0c0 = (undefined2)(iVar1 - 1U >> 1);
      DAT_ram_010aa3f8 = DAT_ram_010aa3f8 + iVar1;
      DAT_ram_010aa3fc = DAT_ram_010aa3fc + iVar1;
      DAT_ram_fffff0d0 = 0x4004;
      DAT_ram_fffff0e0 = 3;
    }
    else {
      DMA_Release(DAT_ram_010aa40c);
      cs_post_message(DAT_ram_010aa408,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00067e12  add -0x4,sp
ram:00067e14  st.w lp,0x0[sp]
ram:00067e18  ld.bu -0xf20[r0],r16
ram:00067e1c  andi 0x80,r16,r17
ram:00067e20  cmp r0,r17
ram:00067e22  bne 0x00067e34
ram:00067e24  movhi 0x10b,r0,r15
ram:00067e28  ld.bu -0x5bf0[r15],r15
ram:00067e2c  cmp r0,r15
ram:00067e2e  bne 0x00067e34
ram:00067e30  jr 0x00067f4e
ram:00067e34  LAB_ram_00067e34: movhi 0x10b,r0,r1
ram:00067e38  st.b r0,-0x5bf0[r1]
ram:00067e3c  movhi 0x10b,r0,r14
ram:00067e40  ld.bu -0x5bfc[r14],r14
ram:00067e44  cmp r0,r14
ram:00067e46  be 0x00067e66
ram:00067e48  movhi 0x10b,r0,r6
ram:00067e4c  ld.w -0x5bf4[r6],r6
ram:00067e50  jarl 0x00067d5e,lp
ram:00067e54  movhi 0x10b,r0,r6
ram:00067e58  ld.w -0x5bf8[r6],r6
ram:00067e5c  mov 0x0,r7
ram:00067e5e  mov 0x0,r8
ram:00067e60  jarl 0x00039c00,lp
ram:00067e64  br 0x00067f4e
ram:00067e66  LAB_ram_00067e66: movhi 0x10b,r0,r13
ram:00067e6a  ld.w -0x5c08[r13],r13
ram:00067e6e  movhi 0x2,r0,r12
ram:00067e72  add r12,r13
ram:00067e74  movhi 0x10b,r0,r11
ram:00067e78  ld.w -0x5c00[r11],r11
ram:00067e7c  movhi 0x10b,r0,r10
ram:00067e80  ld.w -0x5c0c[r10],r10
ram:00067e84  add r10,r11
ram:00067e86  cmp r11,r13
ram:00067e88  bc 0x00067eb4
ram:00067e8a  mov 0x1,r17
ram:00067e8c  movhi 0x10b,r0,r1
ram:00067e90  st.b r17,-0x5bfc[r1]
ram:00067e94  movhi 0x10b,r0,r16
ram:00067e98  ld.w -0x5c00[r16],r16
ram:00067e9c  movhi 0x10b,r0,r15
ram:00067ea0  ld.w -0x5c0c[r15],r15
ram:00067ea4  add r15,r16
ram:00067ea6  movhi 0x10b,r0,r14
ram:00067eaa  ld.w -0x5c08[r14],r14
ram:00067eae  mov r16,r9
ram:00067eb0  sub r14,r9
ram:00067eb2  br 0x00067eb8
ram:00067eb4  LAB_ram_00067eb4: movhi 0x2,r0,r9
ram:00067eb8  LAB_ram_00067eb8: movhi 0x10b,r0,r12
ram:00067ebc  ld.w -0x5c08[r12],r12
ram:00067ec0  mov r12,r13
ram:00067ec2  shr 0x10,r13
ram:00067ec4  andi 0xfff,r13,r11
ram:00067ec8  mov r11,r10
ram:00067eca  zxh r10
ram:00067ecc  st.h r10,-0xf7e[r0]
ram:00067ed0  movhi 0x10b,r0,r17
ram:00067ed4  ld.w -0x5c08[r17],r17
ram:00067ed8  andi 0xffff,r17,r17
ram:00067edc  mov r17,r16
ram:00067ede  zxh r16
ram:00067ee0  st.h r16,-0xf80[r0]
ram:00067ee4  movhi 0x10b,r0,r14
ram:00067ee8  ld.w -0x5c04[r14],r14
ram:00067eec  mov r14,r15
ram:00067eee  shr 0x10,r15
ram:00067ef0  andi 0xfff,r15,r13
ram:00067ef4  mov r13,r12
ram:00067ef6  zxh r12
ram:00067ef8  st.h r12,-0xf7a[r0]
ram:00067efc  movhi 0x10b,r0,r11
ram:00067f00  ld.w -0x5c04[r11],r11
ram:00067f04  andi 0xffff,r11,r11
ram:00067f08  mov r11,r10
ram:00067f0a  zxh r10
ram:00067f0c  st.h r10,-0xf7c[r0]
ram:00067f10  addi -0x1,r9,r17
ram:00067f14  mov r17,r16
ram:00067f16  shr 0x1,r16
ram:00067f18  mov r16,r15
ram:00067f1a  zxh r15
ram:00067f1c  st.h r15,-0xf40[r0]
ram:00067f20  mov 0x10aa3f8,r14
ram:00067f26  ld.w 0x0[r14],r13
ram:00067f2a  add r9,r13
ram:00067f2c  st.w r13,0x0[r14]
ram:00067f30  mov 0x10aa3fc,r12
ram:00067f36  ld.w 0x0[r12],r11
ram:00067f3a  add r9,r11
ram:00067f3c  st.w r11,0x0[r12]
ram:00067f40  movea 0x4004,r0,r10
ram:00067f44  st.h r10,-0xf30[r0]
ram:00067f48  mov 0x3,r17
ram:00067f4a  st.b r17,-0xf20[r0]
ram:00067f4e  LAB_ram_00067f4e: ld.w 0x0[sp],lp
ram:00067f52  add 0x4,sp
ram:00067f54  jmp [lp]
*/
