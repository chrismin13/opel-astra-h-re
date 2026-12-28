// sig_ls_188_b0_1_2 @ ram:0002a4c4  (336 bytes)

/* Reads LS 188 byte 0, 1, 2 with its validity bit; status 0 = good (status bit 4 set unless LS 145
   b4.7 set) */

byte * sig_ls_188_b0_1_2(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = raw_ls_188_b0_1_2_get(param_2);
  uVar5 = (uint)DAT_ram_010d4b34;
  if ((iVar4 == 1) || (-1 < (int)(uVar5 << 0x18))) {
    iVar4 = 1;
    raw_ls_188_b0_1_2_set(0,1);
  }
  bVar3 = DAT_ram_010d555d & 4;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d5504 >> 2;
  raw_ls_188_b0_1_2_get(param_2);
  *param_1 = (-1 < (int)(uVar5 << 0x18)) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a4c4  addi -0x18,sp,sp
ram:0002a4c8  st.w lp,0x14[sp]
ram:0002a4cc  st.w r25,0x10[sp]
ram:0002a4d0  st.w r26,0xc[sp]
ram:0002a4d4  st.w r27,0x8[sp]
ram:0002a4d8  st.w r28,0x4[sp]
ram:0002a4dc  st.w r29,0x0[sp]
ram:0002a4e0  mov r6,r26
ram:0002a4e2  mov r7,r25
ram:0002a4e4  mov 0x0,r29
ram:0002a4e6  mov r25,r6
ram:0002a4e8  jarl 0x0001a7c2,lp
ram:0002a4ec  mov r10,r28
ram:0002a4ee  movhi 0x10d,r0,r17
ram:0002a4f2  ld.bu 0x4b34[r17],r17
ram:0002a4f6  mov r17,r16
ram:0002a4f8  shl 0x18,r16
ram:0002a4fa  shr 0x1f,r16
ram:0002a4fc  mov r16,r17
ram:0002a4fe  mov r17,r27
ram:0002a500  mov r28,r15
ram:0002a502  cmp 0x1,r15
ram:0002a504  be 0x0002a50c
ram:0002a506  mov r27,r14
ram:0002a508  cmp r0,r14
ram:0002a50a  bne 0x0002a518
ram:0002a50c  LAB_ram_0002a50c: mov 0x1,r28
ram:0002a50e  mov r28,r13
ram:0002a510  mov r13,r7
ram:0002a512  mov 0x0,r6
ram:0002a514  jarl 0x0001a838,lp
ram:0002a518  LAB_ram_0002a518: mov r27,r12
ram:0002a51a  cmp r0,r12
ram:0002a51c  be 0x0002a522
ram:0002a51e  mov 0x0,r10
ram:0002a520  br 0x0002a524
ram:0002a522  LAB_ram_0002a522: mov 0x1,r10
ram:0002a524  LAB_ram_0002a524: mov r29,r11
ram:0002a526  movea 0xef,r0,r18
ram:0002a52a  and r18,r11
ram:0002a52c  andi 0x1,r10,r10
ram:0002a530  shl 0x4,r10
ram:0002a532  or r10,r11
ram:0002a534  mov r11,r29
ram:0002a536  zxb r29
ram:0002a538  mov r28,r17
ram:0002a53a  cmp r0,r17
ram:0002a53c  be 0x0002a542
ram:0002a53e  mov 0x1,r10
ram:0002a540  br 0x0002a544
ram:0002a542  LAB_ram_0002a542: mov 0x0,r10
ram:0002a544  LAB_ram_0002a544: mov r29,r16
ram:0002a546  movea 0xfb,r0,r18
ram:0002a54a  and r18,r16
ram:0002a54c  andi 0x1,r10,r15
ram:0002a550  shl 0x2,r15
ram:0002a552  or r15,r16
ram:0002a554  mov r16,r29
ram:0002a556  zxb r29
ram:0002a558  mov 0x10d554b,r13
ram:0002a55e  addi 0x12,r13,r14
ram:0002a562  ld.bu 0x0[r14],r11
ram:0002a566  andi 0x4,r11,r12
ram:0002a56a  cmp r0,r12
ram:0002a56c  be 0x0002a572
ram:0002a56e  mov 0x1,r11
ram:0002a570  br 0x0002a574
ram:0002a572  LAB_ram_0002a572: mov 0x0,r11
ram:0002a574  LAB_ram_0002a574: mov r29,r10
ram:0002a576  movea 0xfd,r0,r18
ram:0002a57a  and r18,r10
ram:0002a57c  andi 0x1,r11,r17
ram:0002a580  shl 0x1,r17
ram:0002a582  or r17,r10
ram:0002a584  mov r10,r29
ram:0002a586  zxb r29
ram:0002a588  movhi 0x10d,r0,r15
ram:0002a58c  ld.bu 0x5544[r15],r15
ram:0002a590  mov r15,r16
ram:0002a592  shr 0x5,r16
ram:0002a594  mov r16,r14
ram:0002a596  zxb r14
ram:0002a598  andi 0x1,r14,r13
ram:0002a59c  cmp r0,r13
ram:0002a59e  setfe r10
ram:0002a5a2  mov r29,r12
ram:0002a5a4  movea 0xdf,r0,r18
ram:0002a5a8  and r18,r12
ram:0002a5aa  andi 0x1,r10,r11
ram:0002a5ae  shl 0x5,r11
ram:0002a5b0  or r11,r12
ram:0002a5b2  mov r12,r29
ram:0002a5b4  zxb r29
ram:0002a5b6  mov 0x10d54f2,r17
ram:0002a5bc  addi 0x12,r17,r10
ram:0002a5c0  ld.bu 0x0[r10],r15
ram:0002a5c4  mov r15,r16
ram:0002a5c6  shr 0x2,r16
ram:0002a5c8  mov r16,r14
ram:0002a5ca  zxb r14
ram:0002a5cc  andi 0x1,r14,r13
ram:0002a5d0  cmp r0,r13
ram:0002a5d2  setfe r10
ram:0002a5d6  mov r29,r12
ram:0002a5d8  movea 0xfe,r0,r18
ram:0002a5dc  and r18,r12
ram:0002a5de  andi 0x1,r10,r11
ram:0002a5e2  or r11,r12
ram:0002a5e4  mov r12,r29
ram:0002a5e6  zxb r29
ram:0002a5e8  mov r25,r6
ram:0002a5ea  jarl 0x0001a7c2,lp
ram:0002a5ee  st.b r29,0x0[r26]
ram:0002a5f2  mov r26,r11
ram:0002a5f4  mov r11,r10
ram:0002a5f6  ld.w 0x14[sp],lp
ram:0002a5fa  ld.w 0x0[sp],r29
ram:0002a5fe  ld.w 0x4[sp],r28
ram:0002a602  ld.w 0x8[sp],r27
ram:0002a606  ld.w 0xc[sp],r26
ram:0002a60a  ld.w 0x10[sp],r25
ram:0002a60e  addi 0x18,sp,sp
ram:0002a612  jmp [lp]
*/
