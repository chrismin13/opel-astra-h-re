// sig_ls_108_b0_1_2 @ ram:00028734  (332 bytes)

/* Reads LS 108 byte 0, 1, 2 with its validity bit; status 0 = good (status bit 4 set unless LS 108
   b0.0 (engine data present) set) */

byte * sig_ls_108_b0_1_2(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = raw_ls_108_b0_1_2_get(param_2);
  bVar3 = DAT_ram_010d4224 & 1;
  if ((iVar5 == 1) || ((DAT_ram_010d4224 & 1) == 0)) {
    iVar5 = 1;
    raw_ls_108_b0_1_2_set(0,1);
  }
  bVar4 = DAT_ram_010d4c39 & 8;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4be0 >> 3;
  raw_ls_108_b0_1_2_get(param_2);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028734  addi -0x18,sp,sp
ram:00028738  st.w lp,0x14[sp]
ram:0002873c  st.w r25,0x10[sp]
ram:00028740  st.w r26,0xc[sp]
ram:00028744  st.w r27,0x8[sp]
ram:00028748  st.w r28,0x4[sp]
ram:0002874c  st.w r29,0x0[sp]
ram:00028750  mov r6,r26
ram:00028752  mov r7,r25
ram:00028754  mov 0x0,r29
ram:00028756  mov r25,r6
ram:00028758  jarl 0x0001af86,lp
ram:0002875c  mov r10,r28
ram:0002875e  movhi 0x10d,r0,r17
ram:00028762  ld.bu 0x4224[r17],r17
ram:00028766  andi 0x1,r17,r17
ram:0002876a  mov r17,r27
ram:0002876c  mov r28,r16
ram:0002876e  cmp 0x1,r16
ram:00028770  be 0x00028778
ram:00028772  mov r27,r15
ram:00028774  cmp r0,r15
ram:00028776  bne 0x00028784
ram:00028778  LAB_ram_00028778: mov 0x1,r28
ram:0002877a  mov r28,r14
ram:0002877c  mov r14,r7
ram:0002877e  mov 0x0,r6
ram:00028780  jarl 0x0001b066,lp
ram:00028784  LAB_ram_00028784: mov r27,r13
ram:00028786  cmp r0,r13
ram:00028788  be 0x0002878e
ram:0002878a  mov 0x0,r10
ram:0002878c  br 0x00028790
ram:0002878e  LAB_ram_0002878e: mov 0x1,r10
ram:00028790  LAB_ram_00028790: mov r29,r12
ram:00028792  movea 0xef,r0,r18
ram:00028796  and r18,r12
ram:00028798  andi 0x1,r10,r11
ram:0002879c  shl 0x4,r11
ram:0002879e  or r11,r12
ram:000287a0  mov r12,r29
ram:000287a2  zxb r29
ram:000287a4  mov r28,r10
ram:000287a6  cmp r0,r10
ram:000287a8  be 0x000287ae
ram:000287aa  mov 0x1,r10
ram:000287ac  br 0x000287b0
ram:000287ae  LAB_ram_000287ae: mov 0x0,r10
ram:000287b0  LAB_ram_000287b0: mov r29,r17
ram:000287b2  movea 0xfb,r0,r18
ram:000287b6  and r18,r17
ram:000287b8  andi 0x1,r10,r16
ram:000287bc  shl 0x2,r16
ram:000287be  or r16,r17
ram:000287c0  mov r17,r29
ram:000287c2  zxb r29
ram:000287c4  mov 0x10d4c23,r14
ram:000287ca  addi 0x16,r14,r15
ram:000287ce  ld.bu 0x0[r15],r12
ram:000287d2  andi 0x8,r12,r13
ram:000287d6  cmp r0,r13
ram:000287d8  be 0x000287de
ram:000287da  mov 0x1,r10
ram:000287dc  br 0x000287e0
ram:000287de  LAB_ram_000287de: mov 0x0,r10
ram:000287e0  LAB_ram_000287e0: mov r29,r11
ram:000287e2  movea 0xfd,r0,r18
ram:000287e6  and r18,r11
ram:000287e8  andi 0x1,r10,r10
ram:000287ec  shl 0x1,r10
ram:000287ee  or r10,r11
ram:000287f0  mov r11,r29
ram:000287f2  zxb r29
ram:000287f4  movhi 0x10d,r0,r16
ram:000287f8  ld.bu 0x4c1c[r16],r16
ram:000287fc  mov r16,r17
ram:000287fe  shr 0x5,r17
ram:00028800  mov r17,r15
ram:00028802  zxb r15
ram:00028804  andi 0x1,r15,r14
ram:00028808  cmp r0,r14
ram:0002880a  setfe r10
ram:0002880e  mov r29,r13
ram:00028810  movea 0xdf,r0,r18
ram:00028814  and r18,r13
ram:00028816  andi 0x1,r10,r12
ram:0002881a  shl 0x5,r12
ram:0002881c  or r12,r13
ram:0002881e  mov r13,r29
ram:00028820  zxb r29
ram:00028822  mov 0x10d4bca,r10
ram:00028828  addi 0x16,r10,r11
ram:0002882c  ld.bu 0x0[r11],r16
ram:00028830  mov r16,r17
ram:00028832  shr 0x3,r17
ram:00028834  mov r17,r15
ram:00028836  zxb r15
ram:00028838  andi 0x1,r15,r14
ram:0002883c  cmp r0,r14
ram:0002883e  setfe r10
ram:00028842  mov r29,r13
ram:00028844  movea 0xfe,r0,r18
ram:00028848  and r18,r13
ram:0002884a  andi 0x1,r10,r12
ram:0002884e  or r12,r13
ram:00028850  mov r13,r29
ram:00028852  zxb r29
ram:00028854  mov r25,r6
ram:00028856  jarl 0x0001af86,lp
ram:0002885a  st.b r29,0x0[r26]
ram:0002885e  mov r26,r11
ram:00028860  mov r11,r10
ram:00028862  ld.w 0x14[sp],lp
ram:00028866  ld.w 0x0[sp],r29
ram:0002886a  ld.w 0x4[sp],r28
ram:0002886e  ld.w 0x8[sp],r27
ram:00028872  ld.w 0xc[sp],r26
ram:00028876  ld.w 0x10[sp],r25
ram:0002887a  addi 0x18,sp,sp
ram:0002887e  jmp [lp]
*/
