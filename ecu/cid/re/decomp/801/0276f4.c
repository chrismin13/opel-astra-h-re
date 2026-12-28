// sig_ls_108_b0_4_5 @ ram:000276f4  (332 bytes)

/* Reads LS 108 byte 0, 4, 5 with its validity bit; status 0 = good (status bit 4 set unless LS 108
   b0.0 (engine data present) set) */

byte * sig_ls_108_b0_4_5(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = raw_ls_108_b0_4_5_get(param_2);
  bVar3 = DAT_ram_010d4b4c & 1;
  if ((iVar5 == 1) || ((DAT_ram_010d4b4c & 1) == 0)) {
    iVar5 = 1;
    raw_ls_108_b0_4_5_set(0,1);
  }
  bVar4 = DAT_ram_010d5561 & 0x10;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d5508 >> 4;
  raw_ls_108_b0_4_5_get(param_2);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000276f4  addi -0x18,sp,sp
ram:000276f8  st.w lp,0x14[sp]
ram:000276fc  st.w r25,0x10[sp]
ram:00027700  st.w r26,0xc[sp]
ram:00027704  st.w r27,0x8[sp]
ram:00027708  st.w r28,0x4[sp]
ram:0002770c  st.w r29,0x0[sp]
ram:00027710  mov r6,r26
ram:00027712  mov r7,r25
ram:00027714  mov 0x0,r29
ram:00027716  mov r25,r6
ram:00027718  jarl 0x0001aff6,lp
ram:0002771c  mov r10,r28
ram:0002771e  movhi 0x10d,r0,r17
ram:00027722  ld.bu 0x4b4c[r17],r17
ram:00027726  andi 0x1,r17,r17
ram:0002772a  mov r17,r27
ram:0002772c  mov r28,r16
ram:0002772e  cmp 0x1,r16
ram:00027730  be 0x00027738
ram:00027732  mov r27,r15
ram:00027734  cmp r0,r15
ram:00027736  bne 0x00027744
ram:00027738  LAB_ram_00027738: mov 0x1,r28
ram:0002773a  mov r28,r14
ram:0002773c  mov r14,r7
ram:0002773e  mov 0x0,r6
ram:00027740  jarl 0x0001b0e0,lp
ram:00027744  LAB_ram_00027744: mov r27,r13
ram:00027746  cmp r0,r13
ram:00027748  be 0x0002774e
ram:0002774a  mov 0x0,r10
ram:0002774c  br 0x00027750
ram:0002774e  LAB_ram_0002774e: mov 0x1,r10
ram:00027750  LAB_ram_00027750: mov r29,r12
ram:00027752  movea 0xef,r0,r18
ram:00027756  and r18,r12
ram:00027758  andi 0x1,r10,r11
ram:0002775c  shl 0x4,r11
ram:0002775e  or r11,r12
ram:00027760  mov r12,r29
ram:00027762  zxb r29
ram:00027764  mov r28,r10
ram:00027766  cmp r0,r10
ram:00027768  be 0x0002776e
ram:0002776a  mov 0x1,r10
ram:0002776c  br 0x00027770
ram:0002776e  LAB_ram_0002776e: mov 0x0,r10
ram:00027770  LAB_ram_00027770: mov r29,r17
ram:00027772  movea 0xfb,r0,r18
ram:00027776  and r18,r17
ram:00027778  andi 0x1,r10,r16
ram:0002777c  shl 0x2,r16
ram:0002777e  or r16,r17
ram:00027780  mov r17,r29
ram:00027782  zxb r29
ram:00027784  mov 0x10d554b,r14
ram:0002778a  addi 0x16,r14,r15
ram:0002778e  ld.bu 0x0[r15],r12
ram:00027792  andi 0x10,r12,r13
ram:00027796  cmp r0,r13
ram:00027798  be 0x0002779e
ram:0002779a  mov 0x1,r10
ram:0002779c  br 0x000277a0
ram:0002779e  LAB_ram_0002779e: mov 0x0,r10
ram:000277a0  LAB_ram_000277a0: mov r29,r11
ram:000277a2  movea 0xfd,r0,r18
ram:000277a6  and r18,r11
ram:000277a8  andi 0x1,r10,r10
ram:000277ac  shl 0x1,r10
ram:000277ae  or r10,r11
ram:000277b0  mov r11,r29
ram:000277b2  zxb r29
ram:000277b4  movhi 0x10d,r0,r16
ram:000277b8  ld.bu 0x5544[r16],r16
ram:000277bc  mov r16,r17
ram:000277be  shr 0x5,r17
ram:000277c0  mov r17,r15
ram:000277c2  zxb r15
ram:000277c4  andi 0x1,r15,r14
ram:000277c8  cmp r0,r14
ram:000277ca  setfe r10
ram:000277ce  mov r29,r13
ram:000277d0  movea 0xdf,r0,r18
ram:000277d4  and r18,r13
ram:000277d6  andi 0x1,r10,r12
ram:000277da  shl 0x5,r12
ram:000277dc  or r12,r13
ram:000277de  mov r13,r29
ram:000277e0  zxb r29
ram:000277e2  mov 0x10d54f2,r10
ram:000277e8  addi 0x16,r10,r11
ram:000277ec  ld.bu 0x0[r11],r16
ram:000277f0  mov r16,r17
ram:000277f2  shr 0x4,r17
ram:000277f4  mov r17,r15
ram:000277f6  zxb r15
ram:000277f8  andi 0x1,r15,r14
ram:000277fc  cmp r0,r14
ram:000277fe  setfe r10
ram:00027802  mov r29,r13
ram:00027804  movea 0xfe,r0,r18
ram:00027808  and r18,r13
ram:0002780a  andi 0x1,r10,r12
ram:0002780e  or r12,r13
ram:00027810  mov r13,r29
ram:00027812  zxb r29
ram:00027814  mov r25,r6
ram:00027816  jarl 0x0001aff6,lp
ram:0002781a  st.b r29,0x0[r26]
ram:0002781e  mov r26,r11
ram:00027820  mov r11,r10
ram:00027822  ld.w 0x14[sp],lp
ram:00027826  ld.w 0x0[sp],r29
ram:0002782a  ld.w 0x4[sp],r28
ram:0002782e  ld.w 0x8[sp],r27
ram:00027832  ld.w 0xc[sp],r26
ram:00027836  ld.w 0x10[sp],r25
ram:0002783a  addi 0x18,sp,sp
ram:0002783e  jmp [lp]
*/
