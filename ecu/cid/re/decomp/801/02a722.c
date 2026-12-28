// sig_ls_11a_b0_1 @ ram:0002a722  (336 bytes)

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
  uVar5 = (uint)DAT_ram_010d4b3e;
  if ((iVar4 == 1) || (-1 < (int)(uVar5 << 0x18))) {
    iVar4 = 1;
    raw_ls_11a_b0_1_set(9,1);
  }
  bVar3 = DAT_ram_010d5560 & 2;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d5507 >> 1;
  raw_ls_11a_b0_1_get(param_2);
  *param_1 = (-1 < (int)(uVar5 << 0x18)) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a722  addi -0x18,sp,sp
ram:0002a726  st.w lp,0x14[sp]
ram:0002a72a  st.w r25,0x10[sp]
ram:0002a72e  st.w r26,0xc[sp]
ram:0002a732  st.w r27,0x8[sp]
ram:0002a736  st.w r28,0x4[sp]
ram:0002a73a  st.w r29,0x0[sp]
ram:0002a73e  mov r6,r26
ram:0002a740  mov r7,r25
ram:0002a742  mov 0x0,r29
ram:0002a744  mov r25,r6
ram:0002a746  jarl 0x0001ab68,lp
ram:0002a74a  mov r10,r28
ram:0002a74c  movhi 0x10d,r0,r17
ram:0002a750  ld.bu 0x4b3e[r17],r17
ram:0002a754  mov r17,r16
ram:0002a756  shl 0x18,r16
ram:0002a758  shr 0x1f,r16
ram:0002a75a  mov r16,r17
ram:0002a75c  mov r17,r27
ram:0002a75e  mov r28,r15
ram:0002a760  cmp 0x1,r15
ram:0002a762  be 0x0002a76a
ram:0002a764  mov r27,r14
ram:0002a766  cmp r0,r14
ram:0002a768  bne 0x0002a776
ram:0002a76a  LAB_ram_0002a76a: mov 0x1,r28
ram:0002a76c  mov r28,r13
ram:0002a76e  mov r13,r7
ram:0002a770  mov 0x9,r6
ram:0002a772  jarl 0x0001abc0,lp
ram:0002a776  LAB_ram_0002a776: mov r27,r12
ram:0002a778  cmp r0,r12
ram:0002a77a  be 0x0002a780
ram:0002a77c  mov 0x0,r10
ram:0002a77e  br 0x0002a782
ram:0002a780  LAB_ram_0002a780: mov 0x1,r10
ram:0002a782  LAB_ram_0002a782: mov r29,r11
ram:0002a784  movea 0xef,r0,r18
ram:0002a788  and r18,r11
ram:0002a78a  andi 0x1,r10,r10
ram:0002a78e  shl 0x4,r10
ram:0002a790  or r10,r11
ram:0002a792  mov r11,r29
ram:0002a794  zxb r29
ram:0002a796  mov r28,r17
ram:0002a798  cmp r0,r17
ram:0002a79a  be 0x0002a7a0
ram:0002a79c  mov 0x1,r10
ram:0002a79e  br 0x0002a7a2
ram:0002a7a0  LAB_ram_0002a7a0: mov 0x0,r10
ram:0002a7a2  LAB_ram_0002a7a2: mov r29,r16
ram:0002a7a4  movea 0xfb,r0,r18
ram:0002a7a8  and r18,r16
ram:0002a7aa  andi 0x1,r10,r15
ram:0002a7ae  shl 0x2,r15
ram:0002a7b0  or r15,r16
ram:0002a7b2  mov r16,r29
ram:0002a7b4  zxb r29
ram:0002a7b6  mov 0x10d554b,r13
ram:0002a7bc  addi 0x15,r13,r14
ram:0002a7c0  ld.bu 0x0[r14],r11
ram:0002a7c4  andi 0x2,r11,r12
ram:0002a7c8  cmp r0,r12
ram:0002a7ca  be 0x0002a7d0
ram:0002a7cc  mov 0x1,r11
ram:0002a7ce  br 0x0002a7d2
ram:0002a7d0  LAB_ram_0002a7d0: mov 0x0,r11
ram:0002a7d2  LAB_ram_0002a7d2: mov r29,r10
ram:0002a7d4  movea 0xfd,r0,r18
ram:0002a7d8  and r18,r10
ram:0002a7da  andi 0x1,r11,r17
ram:0002a7de  shl 0x1,r17
ram:0002a7e0  or r17,r10
ram:0002a7e2  mov r10,r29
ram:0002a7e4  zxb r29
ram:0002a7e6  movhi 0x10d,r0,r15
ram:0002a7ea  ld.bu 0x5544[r15],r15
ram:0002a7ee  mov r15,r16
ram:0002a7f0  shr 0x5,r16
ram:0002a7f2  mov r16,r14
ram:0002a7f4  zxb r14
ram:0002a7f6  andi 0x1,r14,r13
ram:0002a7fa  cmp r0,r13
ram:0002a7fc  setfe r10
ram:0002a800  mov r29,r12
ram:0002a802  movea 0xdf,r0,r18
ram:0002a806  and r18,r12
ram:0002a808  andi 0x1,r10,r11
ram:0002a80c  shl 0x5,r11
ram:0002a80e  or r11,r12
ram:0002a810  mov r12,r29
ram:0002a812  zxb r29
ram:0002a814  mov 0x10d54f2,r17
ram:0002a81a  addi 0x15,r17,r10
ram:0002a81e  ld.bu 0x0[r10],r15
ram:0002a822  mov r15,r16
ram:0002a824  shr 0x1,r16
ram:0002a826  mov r16,r14
ram:0002a828  zxb r14
ram:0002a82a  andi 0x1,r14,r13
ram:0002a82e  cmp r0,r13
ram:0002a830  setfe r10
ram:0002a834  mov r29,r12
ram:0002a836  movea 0xfe,r0,r18
ram:0002a83a  and r18,r12
ram:0002a83c  andi 0x1,r10,r11
ram:0002a840  or r11,r12
ram:0002a842  mov r12,r29
ram:0002a844  zxb r29
ram:0002a846  mov r25,r6
ram:0002a848  jarl 0x0001ab68,lp
ram:0002a84c  st.b r29,0x0[r26]
ram:0002a850  mov r26,r11
ram:0002a852  mov r11,r10
ram:0002a854  ld.w 0x14[sp],lp
ram:0002a858  ld.w 0x0[sp],r29
ram:0002a85c  ld.w 0x4[sp],r28
ram:0002a860  ld.w 0x8[sp],r27
ram:0002a864  ld.w 0xc[sp],r26
ram:0002a868  ld.w 0x10[sp],r25
ram:0002a86c  addi 0x18,sp,sp
ram:0002a870  jmp [lp]
*/
