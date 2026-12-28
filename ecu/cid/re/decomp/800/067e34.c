// DMA1_NextBlock @ ram:00067e34  (430 bytes)

/* copy of DMA0_NextBlock (693d8), same code */

void DMA1_NextBlock(void)

{
  int iVar1;
  
  if (((DAT_ram_fffff0e2 & 0x80) != 0) || (DAT_ram_010aa304 != '\0')) {
    DAT_ram_010aa304 = '\0';
    if (DAT_ram_010aa2f8 == '\0') {
      if (DAT_ram_010aa2ec + 0x20000U < (uint)(DAT_ram_010aa2f4 + DAT_ram_010aa2e8)) {
        iVar1 = 0x20000;
      }
      else {
        DAT_ram_010aa2f8 = '\x01';
        iVar1 = (DAT_ram_010aa2f4 + DAT_ram_010aa2e8) - DAT_ram_010aa2ec;
      }
      DAT_ram_fffff08a = (ushort)((uint)DAT_ram_010aa2ec >> 0x10) & 0xfff;
      DAT_ram_fffff088 = (undefined2)DAT_ram_010aa2ec;
      DAT_ram_fffff08e = (ushort)((uint)DAT_ram_010aa2f0 >> 0x10) & 0xfff;
      DAT_ram_fffff08c = (undefined2)DAT_ram_010aa2f0;
      DAT_ram_fffff0c2 = (undefined2)(iVar1 - 1U >> 1);
      DAT_ram_010aa2ec = DAT_ram_010aa2ec + iVar1;
      DAT_ram_010aa2f0 = DAT_ram_010aa2f0 + iVar1;
      DAT_ram_fffff0d2 = 0x4004;
      DAT_ram_fffff0e2 = 3;
    }
    else {
      DMA_Release(DAT_ram_010aa300);
      cs_post_message(DAT_ram_010aa2fc,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00067e34  add -0x4,sp
ram:00067e36  st.w lp,0x0[sp]
ram:00067e3a  ld.bu -0xf1e[r0],r16
ram:00067e3e  andi 0x80,r16,r17
ram:00067e42  cmp r0,r17
ram:00067e44  bne 0x00067e5c
ram:00067e46  mov 0x10aa2c8,r14
ram:00067e4c  addi 0x20,r14,r15
ram:00067e50  ld.bu 0x1c[r15],r13
ram:00067e54  cmp r0,r13
ram:00067e56  bne 0x00067e5c
ram:00067e58  jr 0x00067fda
ram:00067e5c  LAB_ram_00067e5c: mov 0x10aa2c8,r11
ram:00067e62  addi 0x20,r11,r12
ram:00067e66  st.b r0,0x1c[r12]
ram:00067e6a  mov 0x10aa2c8,r17
ram:00067e70  addi 0x20,r17,r10
ram:00067e74  ld.bu 0x10[r10],r16
ram:00067e78  cmp r0,r16
ram:00067e7a  be 0x00067ea8
ram:00067e7c  mov 0x10aa2c8,r14
ram:00067e82  addi 0x20,r14,r15
ram:00067e86  ld.w 0x18[r15],r6
ram:00067e8a  jarl 0x00067c3c,lp
ram:00067e8e  mov 0x10aa2c8,r12
ram:00067e94  addi 0x20,r12,r13
ram:00067e98  ld.w 0x14[r13],r6
ram:00067e9c  mov 0x0,r7
ram:00067e9e  mov 0x0,r8
ram:00067ea0  jarl 0x00039be2,lp
ram:00067ea4  jr 0x00067fda
ram:00067ea8  LAB_ram_00067ea8: mov 0x10aa2c8,r17
ram:00067eae  addi 0x20,r17,r10
ram:00067eb2  ld.w 0x4[r10],r11
ram:00067eb6  movhi 0x2,r0,r16
ram:00067eba  add r16,r11
ram:00067ebc  mov 0x10aa2c8,r14
ram:00067ec2  addi 0x20,r14,r15
ram:00067ec6  mov 0x10aa2c8,r10
ram:00067ecc  addi 0x20,r10,r12
ram:00067ed0  ld.w 0xc[r12],r13
ram:00067ed4  ld.w 0x0[r15],r17
ram:00067ed8  add r17,r13
ram:00067eda  cmp r13,r11
ram:00067edc  bc 0x00067f20
ram:00067ede  mov 0x10aa2c8,r15
ram:00067ee4  addi 0x20,r15,r16
ram:00067ee8  mov 0x1,r14
ram:00067eea  st.b r14,0x10[r16]
ram:00067eee  mov 0x10aa2c8,r12
ram:00067ef4  addi 0x20,r12,r13
ram:00067ef8  mov 0x10aa2c8,r17
ram:00067efe  addi 0x20,r17,r10
ram:00067f02  ld.w 0xc[r10],r11
ram:00067f06  ld.w 0x0[r13],r16
ram:00067f0a  add r16,r11
ram:00067f0c  mov 0x10aa2c8,r14
ram:00067f12  addi 0x20,r14,r15
ram:00067f16  ld.w 0x4[r15],r13
ram:00067f1a  mov r11,r9
ram:00067f1c  sub r13,r9
ram:00067f1e  br 0x00067f24
ram:00067f20  LAB_ram_00067f20: movhi 0x2,r0,r9
ram:00067f24  LAB_ram_00067f24: mov 0x10aa2c8,r11
ram:00067f2a  addi 0x20,r11,r12
ram:00067f2e  ld.w 0x4[r12],r17
ram:00067f32  mov r17,r10
ram:00067f34  shr 0x10,r10
ram:00067f36  andi 0xfff,r10,r16
ram:00067f3a  mov r16,r15
ram:00067f3c  zxh r15
ram:00067f3e  st.h r15,-0xf76[r0]
ram:00067f42  mov 0x10aa2c8,r12
ram:00067f48  addi 0x20,r12,r13
ram:00067f4c  ld.w 0x4[r13],r14
ram:00067f50  andi 0xffff,r14,r14
ram:00067f54  mov r14,r11
ram:00067f56  zxh r11
ram:00067f58  st.h r11,-0xf78[r0]
ram:00067f5c  mov 0x10aa2c8,r17
ram:00067f62  addi 0x20,r17,r10
ram:00067f66  ld.w 0x8[r10],r15
ram:00067f6a  mov r15,r16
ram:00067f6c  shr 0x10,r16
ram:00067f6e  andi 0xfff,r16,r14
ram:00067f72  mov r14,r13
ram:00067f74  zxh r13
ram:00067f76  st.h r13,-0xf72[r0]
ram:00067f7a  mov 0x10aa2c8,r10
ram:00067f80  addi 0x20,r10,r11
ram:00067f84  ld.w 0x8[r11],r12
ram:00067f88  andi 0xffff,r12,r12
ram:00067f8c  mov r12,r17
ram:00067f8e  zxh r17
ram:00067f90  st.h r17,-0xf74[r0]
ram:00067f94  addi -0x1,r9,r16
ram:00067f98  mov r16,r15
ram:00067f9a  shr 0x1,r15
ram:00067f9c  mov r15,r14
ram:00067f9e  zxh r14
ram:00067fa0  st.h r14,-0xf3e[r0]
ram:00067fa4  mov 0x10aa2c8,r12
ram:00067faa  addi 0x20,r12,r13
ram:00067fae  ld.w 0x4[r13],r11
ram:00067fb2  add r9,r11
ram:00067fb4  st.w r11,0x4[r13]
ram:00067fb8  mov 0x10aa2c8,r17
ram:00067fbe  addi 0x20,r17,r10
ram:00067fc2  ld.w 0x8[r10],r16
ram:00067fc6  add r9,r16
ram:00067fc8  st.w r16,0x8[r10]
ram:00067fcc  movea 0x4004,r0,r15
ram:00067fd0  st.h r15,-0xf2e[r0]
ram:00067fd4  mov 0x3,r14
ram:00067fd6  st.b r14,-0xf1e[r0]
ram:00067fda  LAB_ram_00067fda: ld.w 0x0[sp],lp
ram:00067fde  add 0x4,sp
ram:00067fe0  jmp [lp]
*/
