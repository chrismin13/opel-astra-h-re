// sig_ls_188_b0_1_2 @ ram:0002a4b2  (336 bytes)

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
  uVar5 = (uint)DAT_ram_010d420c;
  if ((iVar4 == 1) || (-1 < (int)(uVar5 << 0x18))) {
    iVar4 = 1;
    raw_ls_188_b0_1_2_set(0,1);
  }
  bVar3 = DAT_ram_010d4c35 & 4;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bdc >> 2;
  raw_ls_188_b0_1_2_get(param_2);
  *param_1 = (-1 < (int)(uVar5 << 0x18)) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a4b2  addi -0x18,sp,sp
ram:0002a4b6  st.w lp,0x14[sp]
ram:0002a4ba  st.w r25,0x10[sp]
ram:0002a4be  st.w r26,0xc[sp]
ram:0002a4c2  st.w r27,0x8[sp]
ram:0002a4c6  st.w r28,0x4[sp]
ram:0002a4ca  st.w r29,0x0[sp]
ram:0002a4ce  mov r6,r26
ram:0002a4d0  mov r7,r25
ram:0002a4d2  mov 0x0,r29
ram:0002a4d4  mov r25,r6
ram:0002a4d6  jarl 0x0001a7c2,lp
ram:0002a4da  mov r10,r28
ram:0002a4dc  movhi 0x10d,r0,r17
ram:0002a4e0  ld.bu 0x420c[r17],r17
ram:0002a4e4  mov r17,r16
ram:0002a4e6  shl 0x18,r16
ram:0002a4e8  shr 0x1f,r16
ram:0002a4ea  mov r16,r17
ram:0002a4ec  mov r17,r27
ram:0002a4ee  mov r28,r15
ram:0002a4f0  cmp 0x1,r15
ram:0002a4f2  be 0x0002a4fa
ram:0002a4f4  mov r27,r14
ram:0002a4f6  cmp r0,r14
ram:0002a4f8  bne 0x0002a506
ram:0002a4fa  LAB_ram_0002a4fa: mov 0x1,r28
ram:0002a4fc  mov r28,r13
ram:0002a4fe  mov r13,r7
ram:0002a500  mov 0x0,r6
ram:0002a502  jarl 0x0001a838,lp
ram:0002a506  LAB_ram_0002a506: mov r27,r12
ram:0002a508  cmp r0,r12
ram:0002a50a  be 0x0002a510
ram:0002a50c  mov 0x0,r10
ram:0002a50e  br 0x0002a512
ram:0002a510  LAB_ram_0002a510: mov 0x1,r10
ram:0002a512  LAB_ram_0002a512: mov r29,r11
ram:0002a514  movea 0xef,r0,r18
ram:0002a518  and r18,r11
ram:0002a51a  andi 0x1,r10,r10
ram:0002a51e  shl 0x4,r10
ram:0002a520  or r10,r11
ram:0002a522  mov r11,r29
ram:0002a524  zxb r29
ram:0002a526  mov r28,r17
ram:0002a528  cmp r0,r17
ram:0002a52a  be 0x0002a530
ram:0002a52c  mov 0x1,r10
ram:0002a52e  br 0x0002a532
ram:0002a530  LAB_ram_0002a530: mov 0x0,r10
ram:0002a532  LAB_ram_0002a532: mov r29,r16
ram:0002a534  movea 0xfb,r0,r18
ram:0002a538  and r18,r16
ram:0002a53a  andi 0x1,r10,r15
ram:0002a53e  shl 0x2,r15
ram:0002a540  or r15,r16
ram:0002a542  mov r16,r29
ram:0002a544  zxb r29
ram:0002a546  mov 0x10d4c23,r13
ram:0002a54c  addi 0x12,r13,r14
ram:0002a550  ld.bu 0x0[r14],r11
ram:0002a554  andi 0x4,r11,r12
ram:0002a558  cmp r0,r12
ram:0002a55a  be 0x0002a560
ram:0002a55c  mov 0x1,r11
ram:0002a55e  br 0x0002a562
ram:0002a560  LAB_ram_0002a560: mov 0x0,r11
ram:0002a562  LAB_ram_0002a562: mov r29,r10
ram:0002a564  movea 0xfd,r0,r18
ram:0002a568  and r18,r10
ram:0002a56a  andi 0x1,r11,r17
ram:0002a56e  shl 0x1,r17
ram:0002a570  or r17,r10
ram:0002a572  mov r10,r29
ram:0002a574  zxb r29
ram:0002a576  movhi 0x10d,r0,r15
ram:0002a57a  ld.bu 0x4c1c[r15],r15
ram:0002a57e  mov r15,r16
ram:0002a580  shr 0x5,r16
ram:0002a582  mov r16,r14
ram:0002a584  zxb r14
ram:0002a586  andi 0x1,r14,r13
ram:0002a58a  cmp r0,r13
ram:0002a58c  setfe r10
ram:0002a590  mov r29,r12
ram:0002a592  movea 0xdf,r0,r18
ram:0002a596  and r18,r12
ram:0002a598  andi 0x1,r10,r11
ram:0002a59c  shl 0x5,r11
ram:0002a59e  or r11,r12
ram:0002a5a0  mov r12,r29
ram:0002a5a2  zxb r29
ram:0002a5a4  mov 0x10d4bca,r17
ram:0002a5aa  addi 0x12,r17,r10
ram:0002a5ae  ld.bu 0x0[r10],r15
ram:0002a5b2  mov r15,r16
ram:0002a5b4  shr 0x2,r16
ram:0002a5b6  mov r16,r14
ram:0002a5b8  zxb r14
ram:0002a5ba  andi 0x1,r14,r13
ram:0002a5be  cmp r0,r13
ram:0002a5c0  setfe r10
ram:0002a5c4  mov r29,r12
ram:0002a5c6  movea 0xfe,r0,r18
ram:0002a5ca  and r18,r12
ram:0002a5cc  andi 0x1,r10,r11
ram:0002a5d0  or r11,r12
ram:0002a5d2  mov r12,r29
ram:0002a5d4  zxb r29
ram:0002a5d6  mov r25,r6
ram:0002a5d8  jarl 0x0001a7c2,lp
ram:0002a5dc  st.b r29,0x0[r26]
ram:0002a5e0  mov r26,r11
ram:0002a5e2  mov r11,r10
ram:0002a5e4  ld.w 0x14[sp],lp
ram:0002a5e8  ld.w 0x0[sp],r29
ram:0002a5ec  ld.w 0x4[sp],r28
ram:0002a5f0  ld.w 0x8[sp],r27
ram:0002a5f4  ld.w 0xc[sp],r26
ram:0002a5f8  ld.w 0x10[sp],r25
ram:0002a5fc  addi 0x18,sp,sp
ram:0002a600  jmp [lp]
*/
