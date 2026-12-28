// sig_ls_11a_b0_1 @ ram:0002a710  (336 bytes)

/* Reads LS 11A byte 0, 1 with its validity bit; status 0 = good (status bit 4 set unless LS 11A
   b2.7 set) */

byte * sig_ls_11a_b0_1(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = raw_ls_11a_b0_1_get(param_2);
  uVar5 = (uint)DAT_ram_010d4216;
  if ((iVar4 == 1) || (-1 < (int)(uVar5 << 0x18))) {
    iVar4 = 1;
    raw_ls_11a_b0_1_set(9,1);
  }
  bVar3 = DAT_ram_010d4c38 & 2;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bdf >> 1;
  raw_ls_11a_b0_1_get(param_2);
  *param_1 = (-1 < (int)(uVar5 << 0x18)) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a710  addi -0x18,sp,sp
ram:0002a714  st.w lp,0x14[sp]
ram:0002a718  st.w r25,0x10[sp]
ram:0002a71c  st.w r26,0xc[sp]
ram:0002a720  st.w r27,0x8[sp]
ram:0002a724  st.w r28,0x4[sp]
ram:0002a728  st.w r29,0x0[sp]
ram:0002a72c  mov r6,r26
ram:0002a72e  mov r7,r25
ram:0002a730  mov 0x0,r29
ram:0002a732  mov r25,r6
ram:0002a734  jarl 0x0001ab68,lp
ram:0002a738  mov r10,r28
ram:0002a73a  movhi 0x10d,r0,r17
ram:0002a73e  ld.bu 0x4216[r17],r17
ram:0002a742  mov r17,r16
ram:0002a744  shl 0x18,r16
ram:0002a746  shr 0x1f,r16
ram:0002a748  mov r16,r17
ram:0002a74a  mov r17,r27
ram:0002a74c  mov r28,r15
ram:0002a74e  cmp 0x1,r15
ram:0002a750  be 0x0002a758
ram:0002a752  mov r27,r14
ram:0002a754  cmp r0,r14
ram:0002a756  bne 0x0002a764
ram:0002a758  LAB_ram_0002a758: mov 0x1,r28
ram:0002a75a  mov r28,r13
ram:0002a75c  mov r13,r7
ram:0002a75e  mov 0x9,r6
ram:0002a760  jarl 0x0001abc0,lp
ram:0002a764  LAB_ram_0002a764: mov r27,r12
ram:0002a766  cmp r0,r12
ram:0002a768  be 0x0002a76e
ram:0002a76a  mov 0x0,r10
ram:0002a76c  br 0x0002a770
ram:0002a76e  LAB_ram_0002a76e: mov 0x1,r10
ram:0002a770  LAB_ram_0002a770: mov r29,r11
ram:0002a772  movea 0xef,r0,r18
ram:0002a776  and r18,r11
ram:0002a778  andi 0x1,r10,r10
ram:0002a77c  shl 0x4,r10
ram:0002a77e  or r10,r11
ram:0002a780  mov r11,r29
ram:0002a782  zxb r29
ram:0002a784  mov r28,r17
ram:0002a786  cmp r0,r17
ram:0002a788  be 0x0002a78e
ram:0002a78a  mov 0x1,r10
ram:0002a78c  br 0x0002a790
ram:0002a78e  LAB_ram_0002a78e: mov 0x0,r10
ram:0002a790  LAB_ram_0002a790: mov r29,r16
ram:0002a792  movea 0xfb,r0,r18
ram:0002a796  and r18,r16
ram:0002a798  andi 0x1,r10,r15
ram:0002a79c  shl 0x2,r15
ram:0002a79e  or r15,r16
ram:0002a7a0  mov r16,r29
ram:0002a7a2  zxb r29
ram:0002a7a4  mov 0x10d4c23,r13
ram:0002a7aa  addi 0x15,r13,r14
ram:0002a7ae  ld.bu 0x0[r14],r11
ram:0002a7b2  andi 0x2,r11,r12
ram:0002a7b6  cmp r0,r12
ram:0002a7b8  be 0x0002a7be
ram:0002a7ba  mov 0x1,r11
ram:0002a7bc  br 0x0002a7c0
ram:0002a7be  LAB_ram_0002a7be: mov 0x0,r11
ram:0002a7c0  LAB_ram_0002a7c0: mov r29,r10
ram:0002a7c2  movea 0xfd,r0,r18
ram:0002a7c6  and r18,r10
ram:0002a7c8  andi 0x1,r11,r17
ram:0002a7cc  shl 0x1,r17
ram:0002a7ce  or r17,r10
ram:0002a7d0  mov r10,r29
ram:0002a7d2  zxb r29
ram:0002a7d4  movhi 0x10d,r0,r15
ram:0002a7d8  ld.bu 0x4c1c[r15],r15
ram:0002a7dc  mov r15,r16
ram:0002a7de  shr 0x5,r16
ram:0002a7e0  mov r16,r14
ram:0002a7e2  zxb r14
ram:0002a7e4  andi 0x1,r14,r13
ram:0002a7e8  cmp r0,r13
ram:0002a7ea  setfe r10
ram:0002a7ee  mov r29,r12
ram:0002a7f0  movea 0xdf,r0,r18
ram:0002a7f4  and r18,r12
ram:0002a7f6  andi 0x1,r10,r11
ram:0002a7fa  shl 0x5,r11
ram:0002a7fc  or r11,r12
ram:0002a7fe  mov r12,r29
ram:0002a800  zxb r29
ram:0002a802  mov 0x10d4bca,r17
ram:0002a808  addi 0x15,r17,r10
ram:0002a80c  ld.bu 0x0[r10],r15
ram:0002a810  mov r15,r16
ram:0002a812  shr 0x1,r16
ram:0002a814  mov r16,r14
ram:0002a816  zxb r14
ram:0002a818  andi 0x1,r14,r13
ram:0002a81c  cmp r0,r13
ram:0002a81e  setfe r10
ram:0002a822  mov r29,r12
ram:0002a824  movea 0xfe,r0,r18
ram:0002a828  and r18,r12
ram:0002a82a  andi 0x1,r10,r11
ram:0002a82e  or r11,r12
ram:0002a830  mov r12,r29
ram:0002a832  zxb r29
ram:0002a834  mov r25,r6
ram:0002a836  jarl 0x0001ab68,lp
ram:0002a83a  st.b r29,0x0[r26]
ram:0002a83e  mov r26,r11
ram:0002a840  mov r11,r10
ram:0002a842  ld.w 0x14[sp],lp
ram:0002a846  ld.w 0x0[sp],r29
ram:0002a84a  ld.w 0x4[sp],r28
ram:0002a84e  ld.w 0x8[sp],r27
ram:0002a852  ld.w 0xc[sp],r26
ram:0002a856  ld.w 0x10[sp],r25
ram:0002a85a  addi 0x18,sp,sp
ram:0002a85e  jmp [lp]
*/
