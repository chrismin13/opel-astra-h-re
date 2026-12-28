// sig_ls_350_b3 @ ram:000275be  (292 bytes)

/* Reads LS 350 byte 3 with its validity bit; status 0 = good */

byte * sig_ls_350_b3(byte *param_1,undefined4 param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = raw_ls_350_b3_get(param_2);
  if (iVar4 == 1) {
    raw_ls_350_b3_set(0,1);
  }
  bVar3 = DAT_ram_010d4c32 & 4;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bd9 >> 2;
  raw_ls_350_b3_get(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000275be  addi -0x14,sp,sp
ram:000275c2  st.w lp,0x10[sp]
ram:000275c6  st.w r26,0xc[sp]
ram:000275ca  st.w r27,0x8[sp]
ram:000275ce  st.w r28,0x4[sp]
ram:000275d2  st.w r29,0x0[sp]
ram:000275d6  mov r6,r27
ram:000275d8  mov r7,r26
ram:000275da  mov 0x0,r29
ram:000275dc  mov r26,r6
ram:000275de  jarl 0x0001a338,lp
ram:000275e2  mov r10,r28
ram:000275e4  mov r28,r17
ram:000275e6  cmp 0x1,r17
ram:000275e8  bne 0x000275f4
ram:000275ea  mov r28,r16
ram:000275ec  mov r16,r7
ram:000275ee  mov 0x0,r6
ram:000275f0  jarl 0x0001a488,lp
ram:000275f4  LAB_ram_000275f4: mov r28,r15
ram:000275f6  cmp r0,r15
ram:000275f8  be 0x000275fe
ram:000275fa  mov 0x1,r10
ram:000275fc  br 0x00027600
ram:000275fe  LAB_ram_000275fe: mov 0x0,r10
ram:00027600  LAB_ram_00027600: mov r29,r14
ram:00027602  movea 0xfb,r0,r18
ram:00027606  and r18,r14
ram:00027608  andi 0x1,r10,r13
ram:0002760c  shl 0x2,r13
ram:0002760e  or r13,r14
ram:00027610  mov r14,r29
ram:00027612  zxb r29
ram:00027614  mov 0x10d4c23,r11
ram:0002761a  addi 0xf,r11,r12
ram:0002761e  ld.bu 0x0[r12],r17
ram:00027622  andi 0x4,r17,r10
ram:00027626  cmp r0,r10
ram:00027628  be 0x0002762e
ram:0002762a  mov 0x1,r10
ram:0002762c  br 0x00027630
ram:0002762e  LAB_ram_0002762e: mov 0x0,r10
ram:00027630  LAB_ram_00027630: mov r29,r16
ram:00027632  movea 0xfd,r0,r18
ram:00027636  and r18,r16
ram:00027638  andi 0x1,r10,r15
ram:0002763c  shl 0x1,r15
ram:0002763e  or r15,r16
ram:00027640  mov r16,r29
ram:00027642  zxb r29
ram:00027644  mov 0x1,r15
ram:00027646  movhi 0x10d,r0,r13
ram:0002764a  ld.bu 0x4c1c[r13],r13
ram:0002764e  andi 0x20,r13,r14
ram:00027652  cmp r0,r14
ram:00027654  bne 0x0002766e
ram:00027656  mov 0x10d4c1c,r11
ram:0002765c  addi 0x1,r11,r12
ram:00027660  ld.bu 0x0[r12],r17
ram:00027664  andi 0x20,r17,r10
ram:00027668  cmp r0,r10
ram:0002766a  bne 0x0002766e
ram:0002766c  mov 0x0,r15
ram:0002766e  LAB_ram_0002766e: cmp r0,r15
ram:00027670  setfe r10
ram:00027674  mov r29,r16
ram:00027676  movea 0xdf,r0,r18
ram:0002767a  and r18,r16
ram:0002767c  andi 0x1,r10,r15
ram:00027680  shl 0x5,r15
ram:00027682  or r15,r16
ram:00027684  mov r16,r29
ram:00027686  zxb r29
ram:00027688  mov 0x10d4bca,r13
ram:0002768e  addi 0xf,r13,r14
ram:00027692  ld.bu 0x0[r14],r11
ram:00027696  mov r11,r12
ram:00027698  shr 0x2,r12
ram:0002769a  mov r12,r10
ram:0002769c  zxb r10
ram:0002769e  andi 0x1,r10,r17
ram:000276a2  cmp r0,r17
ram:000276a4  setfe r10
ram:000276a8  mov r29,r16
ram:000276aa  movea 0xfe,r0,r18
ram:000276ae  and r18,r16
ram:000276b0  andi 0x1,r10,r15
ram:000276b4  or r15,r16
ram:000276b6  mov r16,r29
ram:000276b8  zxb r29
ram:000276ba  mov r26,r6
ram:000276bc  jarl 0x0001a338,lp
ram:000276c0  st.b r29,0x0[r27]
ram:000276c4  mov r27,r11
ram:000276c6  mov r11,r10
ram:000276c8  ld.w 0x10[sp],lp
ram:000276cc  ld.w 0x0[sp],r29
ram:000276d0  ld.w 0x4[sp],r28
ram:000276d4  ld.w 0x8[sp],r27
ram:000276d8  ld.w 0xc[sp],r26
ram:000276dc  addi 0x14,sp,sp
ram:000276e0  jmp [lp]
*/
