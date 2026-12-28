// sig_ls_108_b0_1_2 @ ram:00028746  (332 bytes)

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
  bVar3 = DAT_ram_010d4b4c & 1;
  if ((iVar5 == 1) || ((DAT_ram_010d4b4c & 1) == 0)) {
    iVar5 = 1;
    raw_ls_108_b0_1_2_set(0,1);
  }
  bVar4 = DAT_ram_010d5561 & 8;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d5508 >> 3;
  raw_ls_108_b0_1_2_get(param_2);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028746  addi -0x18,sp,sp
ram:0002874a  st.w lp,0x14[sp]
ram:0002874e  st.w r25,0x10[sp]
ram:00028752  st.w r26,0xc[sp]
ram:00028756  st.w r27,0x8[sp]
ram:0002875a  st.w r28,0x4[sp]
ram:0002875e  st.w r29,0x0[sp]
ram:00028762  mov r6,r26
ram:00028764  mov r7,r25
ram:00028766  mov 0x0,r29
ram:00028768  mov r25,r6
ram:0002876a  jarl 0x0001af86,lp
ram:0002876e  mov r10,r28
ram:00028770  movhi 0x10d,r0,r17
ram:00028774  ld.bu 0x4b4c[r17],r17
ram:00028778  andi 0x1,r17,r17
ram:0002877c  mov r17,r27
ram:0002877e  mov r28,r16
ram:00028780  cmp 0x1,r16
ram:00028782  be 0x0002878a
ram:00028784  mov r27,r15
ram:00028786  cmp r0,r15
ram:00028788  bne 0x00028796
ram:0002878a  LAB_ram_0002878a: mov 0x1,r28
ram:0002878c  mov r28,r14
ram:0002878e  mov r14,r7
ram:00028790  mov 0x0,r6
ram:00028792  jarl 0x0001b066,lp
ram:00028796  LAB_ram_00028796: mov r27,r13
ram:00028798  cmp r0,r13
ram:0002879a  be 0x000287a0
ram:0002879c  mov 0x0,r10
ram:0002879e  br 0x000287a2
ram:000287a0  LAB_ram_000287a0: mov 0x1,r10
ram:000287a2  LAB_ram_000287a2: mov r29,r12
ram:000287a4  movea 0xef,r0,r18
ram:000287a8  and r18,r12
ram:000287aa  andi 0x1,r10,r11
ram:000287ae  shl 0x4,r11
ram:000287b0  or r11,r12
ram:000287b2  mov r12,r29
ram:000287b4  zxb r29
ram:000287b6  mov r28,r10
ram:000287b8  cmp r0,r10
ram:000287ba  be 0x000287c0
ram:000287bc  mov 0x1,r10
ram:000287be  br 0x000287c2
ram:000287c0  LAB_ram_000287c0: mov 0x0,r10
ram:000287c2  LAB_ram_000287c2: mov r29,r17
ram:000287c4  movea 0xfb,r0,r18
ram:000287c8  and r18,r17
ram:000287ca  andi 0x1,r10,r16
ram:000287ce  shl 0x2,r16
ram:000287d0  or r16,r17
ram:000287d2  mov r17,r29
ram:000287d4  zxb r29
ram:000287d6  mov 0x10d554b,r14
ram:000287dc  addi 0x16,r14,r15
ram:000287e0  ld.bu 0x0[r15],r12
ram:000287e4  andi 0x8,r12,r13
ram:000287e8  cmp r0,r13
ram:000287ea  be 0x000287f0
ram:000287ec  mov 0x1,r10
ram:000287ee  br 0x000287f2
ram:000287f0  LAB_ram_000287f0: mov 0x0,r10
ram:000287f2  LAB_ram_000287f2: mov r29,r11
ram:000287f4  movea 0xfd,r0,r18
ram:000287f8  and r18,r11
ram:000287fa  andi 0x1,r10,r10
ram:000287fe  shl 0x1,r10
ram:00028800  or r10,r11
ram:00028802  mov r11,r29
ram:00028804  zxb r29
ram:00028806  movhi 0x10d,r0,r16
ram:0002880a  ld.bu 0x5544[r16],r16
ram:0002880e  mov r16,r17
ram:00028810  shr 0x5,r17
ram:00028812  mov r17,r15
ram:00028814  zxb r15
ram:00028816  andi 0x1,r15,r14
ram:0002881a  cmp r0,r14
ram:0002881c  setfe r10
ram:00028820  mov r29,r13
ram:00028822  movea 0xdf,r0,r18
ram:00028826  and r18,r13
ram:00028828  andi 0x1,r10,r12
ram:0002882c  shl 0x5,r12
ram:0002882e  or r12,r13
ram:00028830  mov r13,r29
ram:00028832  zxb r29
ram:00028834  mov 0x10d54f2,r10
ram:0002883a  addi 0x16,r10,r11
ram:0002883e  ld.bu 0x0[r11],r16
ram:00028842  mov r16,r17
ram:00028844  shr 0x3,r17
ram:00028846  mov r17,r15
ram:00028848  zxb r15
ram:0002884a  andi 0x1,r15,r14
ram:0002884e  cmp r0,r14
ram:00028850  setfe r10
ram:00028854  mov r29,r13
ram:00028856  movea 0xfe,r0,r18
ram:0002885a  and r18,r13
ram:0002885c  andi 0x1,r10,r12
ram:00028860  or r12,r13
ram:00028862  mov r13,r29
ram:00028864  zxb r29
ram:00028866  mov r25,r6
ram:00028868  jarl 0x0001af86,lp
ram:0002886c  st.b r29,0x0[r26]
ram:00028870  mov r26,r11
ram:00028872  mov r11,r10
ram:00028874  ld.w 0x14[sp],lp
ram:00028878  ld.w 0x0[sp],r29
ram:0002887c  ld.w 0x4[sp],r28
ram:00028880  ld.w 0x8[sp],r27
ram:00028884  ld.w 0xc[sp],r26
ram:00028888  ld.w 0x10[sp],r25
ram:0002888c  addi 0x18,sp,sp
ram:00028890  jmp [lp]
*/
