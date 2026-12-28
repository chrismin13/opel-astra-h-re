// sig_ls_350_b1_2 @ ram:00028f02  (292 bytes)

/* Reads LS 350 byte 1, 2 with its validity bit; status 0 = good */

byte * sig_ls_350_b1_2(byte *param_1,undefined4 param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = raw_ls_350_b1_2_get(param_2);
  if (iVar3 == 1) {
    raw_ls_350_b1_2_set(0,1);
  }
  bVar2 = DAT_ram_010d5559 & 0x80;
  bVar1 = true;
  if (((vn_rx_active & 0x28) == 0) && ((DAT_ram_010d5545 & 0x80) == 0)) {
    bVar1 = false;
  }
  bVar4 = -1 < DAT_ram_010d5500;
  raw_ls_350_b1_2_get(param_2);
  *param_1 = (iVar3 != 0) << 2 | (bVar2 != 0) << 1 | !bVar1 << 5 | bVar4;
  return param_1;
}


/* ---- disassembly ----
ram:00028f02  addi -0x14,sp,sp
ram:00028f06  st.w lp,0x10[sp]
ram:00028f0a  st.w r26,0xc[sp]
ram:00028f0e  st.w r27,0x8[sp]
ram:00028f12  st.w r28,0x4[sp]
ram:00028f16  st.w r29,0x0[sp]
ram:00028f1a  mov r6,r27
ram:00028f1c  mov r7,r26
ram:00028f1e  mov 0x0,r29
ram:00028f20  mov r26,r6
ram:00028f22  jarl 0x0001a2c2,lp
ram:00028f26  mov r10,r28
ram:00028f28  mov r28,r17
ram:00028f2a  cmp 0x1,r17
ram:00028f2c  bne 0x00028f38
ram:00028f2e  mov r28,r16
ram:00028f30  mov r16,r7
ram:00028f32  mov 0x0,r6
ram:00028f34  jarl 0x0001a3fa,lp
ram:00028f38  LAB_ram_00028f38: mov r28,r15
ram:00028f3a  cmp r0,r15
ram:00028f3c  be 0x00028f42
ram:00028f3e  mov 0x1,r10
ram:00028f40  br 0x00028f44
ram:00028f42  LAB_ram_00028f42: mov 0x0,r10
ram:00028f44  LAB_ram_00028f44: mov r29,r14
ram:00028f46  movea 0xfb,r0,r18
ram:00028f4a  and r18,r14
ram:00028f4c  andi 0x1,r10,r13
ram:00028f50  shl 0x2,r13
ram:00028f52  or r13,r14
ram:00028f54  mov r14,r29
ram:00028f56  zxb r29
ram:00028f58  mov 0x10d554b,r11
ram:00028f5e  addi 0xe,r11,r12
ram:00028f62  ld.bu 0x0[r12],r17
ram:00028f66  andi 0x80,r17,r10
ram:00028f6a  cmp r0,r10
ram:00028f6c  be 0x00028f72
ram:00028f6e  mov 0x1,r10
ram:00028f70  br 0x00028f74
ram:00028f72  LAB_ram_00028f72: mov 0x0,r10
ram:00028f74  LAB_ram_00028f74: mov r29,r16
ram:00028f76  movea 0xfd,r0,r18
ram:00028f7a  and r18,r16
ram:00028f7c  andi 0x1,r10,r15
ram:00028f80  shl 0x1,r15
ram:00028f82  or r15,r16
ram:00028f84  mov r16,r29
ram:00028f86  zxb r29
ram:00028f88  mov 0x1,r15
ram:00028f8a  movhi 0x10d,r0,r13
ram:00028f8e  ld.bu 0x5544[r13],r13
ram:00028f92  andi 0x28,r13,r14
ram:00028f96  cmp r0,r14
ram:00028f98  bne 0x00028fb2
ram:00028f9a  mov 0x10d5544,r11
ram:00028fa0  addi 0x1,r11,r12
ram:00028fa4  ld.bu 0x0[r12],r17
ram:00028fa8  andi 0x80,r17,r10
ram:00028fac  cmp r0,r10
ram:00028fae  bne 0x00028fb2
ram:00028fb0  mov 0x0,r15
ram:00028fb2  LAB_ram_00028fb2: cmp r0,r15
ram:00028fb4  setfe r10
ram:00028fb8  mov r29,r16
ram:00028fba  movea 0xdf,r0,r18
ram:00028fbe  and r18,r16
ram:00028fc0  andi 0x1,r10,r15
ram:00028fc4  shl 0x5,r15
ram:00028fc6  or r15,r16
ram:00028fc8  mov r16,r29
ram:00028fca  zxb r29
ram:00028fcc  mov 0x10d54f2,r13
ram:00028fd2  addi 0xe,r13,r14
ram:00028fd6  ld.bu 0x0[r14],r11
ram:00028fda  mov r11,r12
ram:00028fdc  shr 0x7,r12
ram:00028fde  mov r12,r10
ram:00028fe0  zxb r10
ram:00028fe2  andi 0x1,r10,r17
ram:00028fe6  cmp r0,r17
ram:00028fe8  setfe r10
ram:00028fec  mov r29,r16
ram:00028fee  movea 0xfe,r0,r18
ram:00028ff2  and r18,r16
ram:00028ff4  andi 0x1,r10,r15
ram:00028ff8  or r15,r16
ram:00028ffa  mov r16,r29
ram:00028ffc  zxb r29
ram:00028ffe  mov r26,r6
ram:00029000  jarl 0x0001a2c2,lp
ram:00029004  st.b r29,0x0[r27]
ram:00029008  mov r27,r11
ram:0002900a  mov r11,r10
ram:0002900c  ld.w 0x10[sp],lp
ram:00029010  ld.w 0x0[sp],r29
ram:00029014  ld.w 0x4[sp],r28
ram:00029018  ld.w 0x8[sp],r27
ram:0002901c  ld.w 0xc[sp],r26
ram:00029020  addi 0x14,sp,sp
ram:00029024  jmp [lp]
*/
