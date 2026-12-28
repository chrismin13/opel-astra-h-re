// sig_ls_350_b0 @ ram:0002a614  (270 bytes)

/* Reads LS 350 byte 0 with its validity bit; status 0 = good */

byte * sig_ls_350_b0(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = raw_ls_350_b0_get(param_2);
  if (iVar4 == 1) {
    raw_ls_350_b0_set(0,1);
  }
  bVar3 = DAT_ram_010d5559 & 0x20;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d5500 >> 5;
  raw_ls_350_b0_get(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a614  addi -0x14,sp,sp
ram:0002a618  st.w lp,0x10[sp]
ram:0002a61c  st.w r26,0xc[sp]
ram:0002a620  st.w r27,0x8[sp]
ram:0002a624  st.w r28,0x4[sp]
ram:0002a628  st.w r29,0x0[sp]
ram:0002a62c  mov r6,r27
ram:0002a62e  mov r7,r26
ram:0002a630  mov 0x0,r29
ram:0002a632  mov r26,r6
ram:0002a634  jarl 0x0001a26a,lp
ram:0002a638  mov r10,r28
ram:0002a63a  mov r28,r17
ram:0002a63c  cmp 0x1,r17
ram:0002a63e  bne 0x0002a64a
ram:0002a640  mov r28,r16
ram:0002a642  mov r16,r7
ram:0002a644  mov 0x0,r6
ram:0002a646  jarl 0x0001a38c,lp
ram:0002a64a  LAB_ram_0002a64a: mov r28,r15
ram:0002a64c  cmp r0,r15
ram:0002a64e  be 0x0002a654
ram:0002a650  mov 0x1,r10
ram:0002a652  br 0x0002a656
ram:0002a654  LAB_ram_0002a654: mov 0x0,r10
ram:0002a656  LAB_ram_0002a656: mov r29,r14
ram:0002a658  movea 0xfb,r0,r18
ram:0002a65c  and r18,r14
ram:0002a65e  andi 0x1,r10,r13
ram:0002a662  shl 0x2,r13
ram:0002a664  or r13,r14
ram:0002a666  mov r14,r29
ram:0002a668  zxb r29
ram:0002a66a  mov 0x10d554b,r11
ram:0002a670  addi 0xe,r11,r12
ram:0002a674  ld.bu 0x0[r12],r17
ram:0002a678  andi 0x20,r17,r10
ram:0002a67c  cmp r0,r10
ram:0002a67e  be 0x0002a684
ram:0002a680  mov 0x1,r10
ram:0002a682  br 0x0002a686
ram:0002a684  LAB_ram_0002a684: mov 0x0,r10
ram:0002a686  LAB_ram_0002a686: mov r29,r16
ram:0002a688  movea 0xfd,r0,r18
ram:0002a68c  and r18,r16
ram:0002a68e  andi 0x1,r10,r15
ram:0002a692  shl 0x1,r15
ram:0002a694  or r15,r16
ram:0002a696  mov r16,r29
ram:0002a698  zxb r29
ram:0002a69a  movhi 0x10d,r0,r13
ram:0002a69e  ld.bu 0x5544[r13],r13
ram:0002a6a2  mov r13,r14
ram:0002a6a4  shr 0x5,r14
ram:0002a6a6  mov r14,r12
ram:0002a6a8  zxb r12
ram:0002a6aa  andi 0x1,r12,r11
ram:0002a6ae  cmp r0,r11
ram:0002a6b0  setfe r11
ram:0002a6b4  mov r29,r10
ram:0002a6b6  movea 0xdf,r0,r18
ram:0002a6ba  and r18,r10
ram:0002a6bc  andi 0x1,r11,r17
ram:0002a6c0  shl 0x5,r17
ram:0002a6c2  or r17,r10
ram:0002a6c4  mov r10,r29
ram:0002a6c6  zxb r29
ram:0002a6c8  mov 0x10d54f2,r15
ram:0002a6ce  addi 0xe,r15,r16
ram:0002a6d2  ld.bu 0x0[r16],r13
ram:0002a6d6  mov r13,r14
ram:0002a6d8  shr 0x5,r14
ram:0002a6da  mov r14,r12
ram:0002a6dc  zxb r12
ram:0002a6de  andi 0x1,r12,r11
ram:0002a6e2  cmp r0,r11
ram:0002a6e4  setfe r11
ram:0002a6e8  mov r29,r10
ram:0002a6ea  movea 0xfe,r0,r18
ram:0002a6ee  and r18,r10
ram:0002a6f0  andi 0x1,r11,r17
ram:0002a6f4  or r17,r10
ram:0002a6f6  mov r10,r29
ram:0002a6f8  zxb r29
ram:0002a6fa  mov r26,r6
ram:0002a6fc  jarl 0x0001a26a,lp
ram:0002a700  st.b r29,0x0[r27]
ram:0002a704  mov r27,r11
ram:0002a706  mov r11,r10
ram:0002a708  ld.w 0x10[sp],lp
ram:0002a70c  ld.w 0x0[sp],r29
ram:0002a710  ld.w 0x4[sp],r28
ram:0002a714  ld.w 0x8[sp],r27
ram:0002a718  ld.w 0xc[sp],r26
ram:0002a71c  addi 0x14,sp,sp
ram:0002a720  jmp [lp]
*/
