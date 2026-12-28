// sig_ls_350_b1_2 @ ram:00028ef0  (292 bytes)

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
  bVar2 = DAT_ram_010d4c31 & 0x80;
  bVar1 = true;
  if (((vn_rx_active & 0x28) == 0) && ((DAT_ram_010d4c1d & 0x80) == 0)) {
    bVar1 = false;
  }
  bVar4 = -1 < DAT_ram_010d4bd8;
  raw_ls_350_b1_2_get(param_2);
  *param_1 = (iVar3 != 0) << 2 | (bVar2 != 0) << 1 | !bVar1 << 5 | bVar4;
  return param_1;
}


/* ---- disassembly ----
ram:00028ef0  addi -0x14,sp,sp
ram:00028ef4  st.w lp,0x10[sp]
ram:00028ef8  st.w r26,0xc[sp]
ram:00028efc  st.w r27,0x8[sp]
ram:00028f00  st.w r28,0x4[sp]
ram:00028f04  st.w r29,0x0[sp]
ram:00028f08  mov r6,r27
ram:00028f0a  mov r7,r26
ram:00028f0c  mov 0x0,r29
ram:00028f0e  mov r26,r6
ram:00028f10  jarl 0x0001a2c2,lp
ram:00028f14  mov r10,r28
ram:00028f16  mov r28,r17
ram:00028f18  cmp 0x1,r17
ram:00028f1a  bne 0x00028f26
ram:00028f1c  mov r28,r16
ram:00028f1e  mov r16,r7
ram:00028f20  mov 0x0,r6
ram:00028f22  jarl 0x0001a3fa,lp
ram:00028f26  LAB_ram_00028f26: mov r28,r15
ram:00028f28  cmp r0,r15
ram:00028f2a  be 0x00028f30
ram:00028f2c  mov 0x1,r10
ram:00028f2e  br 0x00028f32
ram:00028f30  LAB_ram_00028f30: mov 0x0,r10
ram:00028f32  LAB_ram_00028f32: mov r29,r14
ram:00028f34  movea 0xfb,r0,r18
ram:00028f38  and r18,r14
ram:00028f3a  andi 0x1,r10,r13
ram:00028f3e  shl 0x2,r13
ram:00028f40  or r13,r14
ram:00028f42  mov r14,r29
ram:00028f44  zxb r29
ram:00028f46  mov 0x10d4c23,r11
ram:00028f4c  addi 0xe,r11,r12
ram:00028f50  ld.bu 0x0[r12],r17
ram:00028f54  andi 0x80,r17,r10
ram:00028f58  cmp r0,r10
ram:00028f5a  be 0x00028f60
ram:00028f5c  mov 0x1,r10
ram:00028f5e  br 0x00028f62
ram:00028f60  LAB_ram_00028f60: mov 0x0,r10
ram:00028f62  LAB_ram_00028f62: mov r29,r16
ram:00028f64  movea 0xfd,r0,r18
ram:00028f68  and r18,r16
ram:00028f6a  andi 0x1,r10,r15
ram:00028f6e  shl 0x1,r15
ram:00028f70  or r15,r16
ram:00028f72  mov r16,r29
ram:00028f74  zxb r29
ram:00028f76  mov 0x1,r15
ram:00028f78  movhi 0x10d,r0,r13
ram:00028f7c  ld.bu 0x4c1c[r13],r13
ram:00028f80  andi 0x28,r13,r14
ram:00028f84  cmp r0,r14
ram:00028f86  bne 0x00028fa0
ram:00028f88  mov 0x10d4c1c,r11
ram:00028f8e  addi 0x1,r11,r12
ram:00028f92  ld.bu 0x0[r12],r17
ram:00028f96  andi 0x80,r17,r10
ram:00028f9a  cmp r0,r10
ram:00028f9c  bne 0x00028fa0
ram:00028f9e  mov 0x0,r15
ram:00028fa0  LAB_ram_00028fa0: cmp r0,r15
ram:00028fa2  setfe r10
ram:00028fa6  mov r29,r16
ram:00028fa8  movea 0xdf,r0,r18
ram:00028fac  and r18,r16
ram:00028fae  andi 0x1,r10,r15
ram:00028fb2  shl 0x5,r15
ram:00028fb4  or r15,r16
ram:00028fb6  mov r16,r29
ram:00028fb8  zxb r29
ram:00028fba  mov 0x10d4bca,r13
ram:00028fc0  addi 0xe,r13,r14
ram:00028fc4  ld.bu 0x0[r14],r11
ram:00028fc8  mov r11,r12
ram:00028fca  shr 0x7,r12
ram:00028fcc  mov r12,r10
ram:00028fce  zxb r10
ram:00028fd0  andi 0x1,r10,r17
ram:00028fd4  cmp r0,r17
ram:00028fd6  setfe r10
ram:00028fda  mov r29,r16
ram:00028fdc  movea 0xfe,r0,r18
ram:00028fe0  and r18,r16
ram:00028fe2  andi 0x1,r10,r15
ram:00028fe6  or r15,r16
ram:00028fe8  mov r16,r29
ram:00028fea  zxb r29
ram:00028fec  mov r26,r6
ram:00028fee  jarl 0x0001a2c2,lp
ram:00028ff2  st.b r29,0x0[r27]
ram:00028ff6  mov r27,r11
ram:00028ff8  mov r11,r10
ram:00028ffa  ld.w 0x10[sp],lp
ram:00028ffe  ld.w 0x0[sp],r29
ram:00029002  ld.w 0x4[sp],r28
ram:00029006  ld.w 0x8[sp],r27
ram:0002900a  ld.w 0xc[sp],r26
ram:0002900e  addi 0x14,sp,sp
ram:00029012  jmp [lp]
*/
