// sig_ls_350_b0 @ ram:0002a602  (270 bytes)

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
  bVar3 = DAT_ram_010d4c31 & 0x20;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bd8 >> 5;
  raw_ls_350_b0_get(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a602  addi -0x14,sp,sp
ram:0002a606  st.w lp,0x10[sp]
ram:0002a60a  st.w r26,0xc[sp]
ram:0002a60e  st.w r27,0x8[sp]
ram:0002a612  st.w r28,0x4[sp]
ram:0002a616  st.w r29,0x0[sp]
ram:0002a61a  mov r6,r27
ram:0002a61c  mov r7,r26
ram:0002a61e  mov 0x0,r29
ram:0002a620  mov r26,r6
ram:0002a622  jarl 0x0001a26a,lp
ram:0002a626  mov r10,r28
ram:0002a628  mov r28,r17
ram:0002a62a  cmp 0x1,r17
ram:0002a62c  bne 0x0002a638
ram:0002a62e  mov r28,r16
ram:0002a630  mov r16,r7
ram:0002a632  mov 0x0,r6
ram:0002a634  jarl 0x0001a38c,lp
ram:0002a638  LAB_ram_0002a638: mov r28,r15
ram:0002a63a  cmp r0,r15
ram:0002a63c  be 0x0002a642
ram:0002a63e  mov 0x1,r10
ram:0002a640  br 0x0002a644
ram:0002a642  LAB_ram_0002a642: mov 0x0,r10
ram:0002a644  LAB_ram_0002a644: mov r29,r14
ram:0002a646  movea 0xfb,r0,r18
ram:0002a64a  and r18,r14
ram:0002a64c  andi 0x1,r10,r13
ram:0002a650  shl 0x2,r13
ram:0002a652  or r13,r14
ram:0002a654  mov r14,r29
ram:0002a656  zxb r29
ram:0002a658  mov 0x10d4c23,r11
ram:0002a65e  addi 0xe,r11,r12
ram:0002a662  ld.bu 0x0[r12],r17
ram:0002a666  andi 0x20,r17,r10
ram:0002a66a  cmp r0,r10
ram:0002a66c  be 0x0002a672
ram:0002a66e  mov 0x1,r10
ram:0002a670  br 0x0002a674
ram:0002a672  LAB_ram_0002a672: mov 0x0,r10
ram:0002a674  LAB_ram_0002a674: mov r29,r16
ram:0002a676  movea 0xfd,r0,r18
ram:0002a67a  and r18,r16
ram:0002a67c  andi 0x1,r10,r15
ram:0002a680  shl 0x1,r15
ram:0002a682  or r15,r16
ram:0002a684  mov r16,r29
ram:0002a686  zxb r29
ram:0002a688  movhi 0x10d,r0,r13
ram:0002a68c  ld.bu 0x4c1c[r13],r13
ram:0002a690  mov r13,r14
ram:0002a692  shr 0x5,r14
ram:0002a694  mov r14,r12
ram:0002a696  zxb r12
ram:0002a698  andi 0x1,r12,r11
ram:0002a69c  cmp r0,r11
ram:0002a69e  setfe r11
ram:0002a6a2  mov r29,r10
ram:0002a6a4  movea 0xdf,r0,r18
ram:0002a6a8  and r18,r10
ram:0002a6aa  andi 0x1,r11,r17
ram:0002a6ae  shl 0x5,r17
ram:0002a6b0  or r17,r10
ram:0002a6b2  mov r10,r29
ram:0002a6b4  zxb r29
ram:0002a6b6  mov 0x10d4bca,r15
ram:0002a6bc  addi 0xe,r15,r16
ram:0002a6c0  ld.bu 0x0[r16],r13
ram:0002a6c4  mov r13,r14
ram:0002a6c6  shr 0x5,r14
ram:0002a6c8  mov r14,r12
ram:0002a6ca  zxb r12
ram:0002a6cc  andi 0x1,r12,r11
ram:0002a6d0  cmp r0,r11
ram:0002a6d2  setfe r11
ram:0002a6d6  mov r29,r10
ram:0002a6d8  movea 0xfe,r0,r18
ram:0002a6dc  and r18,r10
ram:0002a6de  andi 0x1,r11,r17
ram:0002a6e2  or r17,r10
ram:0002a6e4  mov r10,r29
ram:0002a6e6  zxb r29
ram:0002a6e8  mov r26,r6
ram:0002a6ea  jarl 0x0001a26a,lp
ram:0002a6ee  st.b r29,0x0[r27]
ram:0002a6f2  mov r27,r11
ram:0002a6f4  mov r11,r10
ram:0002a6f6  ld.w 0x10[sp],lp
ram:0002a6fa  ld.w 0x0[sp],r29
ram:0002a6fe  ld.w 0x4[sp],r28
ram:0002a702  ld.w 0x8[sp],r27
ram:0002a706  ld.w 0xc[sp],r26
ram:0002a70a  addi 0x14,sp,sp
ram:0002a70e  jmp [lp]
*/
