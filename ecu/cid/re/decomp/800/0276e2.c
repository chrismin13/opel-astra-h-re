// sig_ls_108_b0_4_5 @ ram:000276e2  (332 bytes)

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
  bVar3 = DAT_ram_010d4224 & 1;
  if ((iVar5 == 1) || ((DAT_ram_010d4224 & 1) == 0)) {
    iVar5 = 1;
    raw_ls_108_b0_4_5_set(0,1);
  }
  bVar4 = DAT_ram_010d4c39 & 0x10;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4be0 >> 4;
  raw_ls_108_b0_4_5_get(param_2);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000276e2  addi -0x18,sp,sp
ram:000276e6  st.w lp,0x14[sp]
ram:000276ea  st.w r25,0x10[sp]
ram:000276ee  st.w r26,0xc[sp]
ram:000276f2  st.w r27,0x8[sp]
ram:000276f6  st.w r28,0x4[sp]
ram:000276fa  st.w r29,0x0[sp]
ram:000276fe  mov r6,r26
ram:00027700  mov r7,r25
ram:00027702  mov 0x0,r29
ram:00027704  mov r25,r6
ram:00027706  jarl 0x0001aff6,lp
ram:0002770a  mov r10,r28
ram:0002770c  movhi 0x10d,r0,r17
ram:00027710  ld.bu 0x4224[r17],r17
ram:00027714  andi 0x1,r17,r17
ram:00027718  mov r17,r27
ram:0002771a  mov r28,r16
ram:0002771c  cmp 0x1,r16
ram:0002771e  be 0x00027726
ram:00027720  mov r27,r15
ram:00027722  cmp r0,r15
ram:00027724  bne 0x00027732
ram:00027726  LAB_ram_00027726: mov 0x1,r28
ram:00027728  mov r28,r14
ram:0002772a  mov r14,r7
ram:0002772c  mov 0x0,r6
ram:0002772e  jarl 0x0001b0e0,lp
ram:00027732  LAB_ram_00027732: mov r27,r13
ram:00027734  cmp r0,r13
ram:00027736  be 0x0002773c
ram:00027738  mov 0x0,r10
ram:0002773a  br 0x0002773e
ram:0002773c  LAB_ram_0002773c: mov 0x1,r10
ram:0002773e  LAB_ram_0002773e: mov r29,r12
ram:00027740  movea 0xef,r0,r18
ram:00027744  and r18,r12
ram:00027746  andi 0x1,r10,r11
ram:0002774a  shl 0x4,r11
ram:0002774c  or r11,r12
ram:0002774e  mov r12,r29
ram:00027750  zxb r29
ram:00027752  mov r28,r10
ram:00027754  cmp r0,r10
ram:00027756  be 0x0002775c
ram:00027758  mov 0x1,r10
ram:0002775a  br 0x0002775e
ram:0002775c  LAB_ram_0002775c: mov 0x0,r10
ram:0002775e  LAB_ram_0002775e: mov r29,r17
ram:00027760  movea 0xfb,r0,r18
ram:00027764  and r18,r17
ram:00027766  andi 0x1,r10,r16
ram:0002776a  shl 0x2,r16
ram:0002776c  or r16,r17
ram:0002776e  mov r17,r29
ram:00027770  zxb r29
ram:00027772  mov 0x10d4c23,r14
ram:00027778  addi 0x16,r14,r15
ram:0002777c  ld.bu 0x0[r15],r12
ram:00027780  andi 0x10,r12,r13
ram:00027784  cmp r0,r13
ram:00027786  be 0x0002778c
ram:00027788  mov 0x1,r10
ram:0002778a  br 0x0002778e
ram:0002778c  LAB_ram_0002778c: mov 0x0,r10
ram:0002778e  LAB_ram_0002778e: mov r29,r11
ram:00027790  movea 0xfd,r0,r18
ram:00027794  and r18,r11
ram:00027796  andi 0x1,r10,r10
ram:0002779a  shl 0x1,r10
ram:0002779c  or r10,r11
ram:0002779e  mov r11,r29
ram:000277a0  zxb r29
ram:000277a2  movhi 0x10d,r0,r16
ram:000277a6  ld.bu 0x4c1c[r16],r16
ram:000277aa  mov r16,r17
ram:000277ac  shr 0x5,r17
ram:000277ae  mov r17,r15
ram:000277b0  zxb r15
ram:000277b2  andi 0x1,r15,r14
ram:000277b6  cmp r0,r14
ram:000277b8  setfe r10
ram:000277bc  mov r29,r13
ram:000277be  movea 0xdf,r0,r18
ram:000277c2  and r18,r13
ram:000277c4  andi 0x1,r10,r12
ram:000277c8  shl 0x5,r12
ram:000277ca  or r12,r13
ram:000277cc  mov r13,r29
ram:000277ce  zxb r29
ram:000277d0  mov 0x10d4bca,r10
ram:000277d6  addi 0x16,r10,r11
ram:000277da  ld.bu 0x0[r11],r16
ram:000277de  mov r16,r17
ram:000277e0  shr 0x4,r17
ram:000277e2  mov r17,r15
ram:000277e4  zxb r15
ram:000277e6  andi 0x1,r15,r14
ram:000277ea  cmp r0,r14
ram:000277ec  setfe r10
ram:000277f0  mov r29,r13
ram:000277f2  movea 0xfe,r0,r18
ram:000277f6  and r18,r13
ram:000277f8  andi 0x1,r10,r12
ram:000277fc  or r12,r13
ram:000277fe  mov r13,r29
ram:00027800  zxb r29
ram:00027802  mov r25,r6
ram:00027804  jarl 0x0001aff6,lp
ram:00027808  st.b r29,0x0[r26]
ram:0002780c  mov r26,r11
ram:0002780e  mov r11,r10
ram:00027810  ld.w 0x14[sp],lp
ram:00027814  ld.w 0x0[sp],r29
ram:00027818  ld.w 0x4[sp],r28
ram:0002781c  ld.w 0x8[sp],r27
ram:00027820  ld.w 0xc[sp],r26
ram:00027824  ld.w 0x10[sp],r25
ram:00027828  addi 0x18,sp,sp
ram:0002782c  jmp [lp]
*/
