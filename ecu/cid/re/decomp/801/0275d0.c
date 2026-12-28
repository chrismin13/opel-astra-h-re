// sig_ls_350_b3 @ ram:000275d0  (292 bytes)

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
  bVar3 = DAT_ram_010d555a & 4;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d5501 >> 2;
  raw_ls_350_b3_get(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000275d0  addi -0x14,sp,sp
ram:000275d4  st.w lp,0x10[sp]
ram:000275d8  st.w r26,0xc[sp]
ram:000275dc  st.w r27,0x8[sp]
ram:000275e0  st.w r28,0x4[sp]
ram:000275e4  st.w r29,0x0[sp]
ram:000275e8  mov r6,r27
ram:000275ea  mov r7,r26
ram:000275ec  mov 0x0,r29
ram:000275ee  mov r26,r6
ram:000275f0  jarl 0x0001a338,lp
ram:000275f4  mov r10,r28
ram:000275f6  mov r28,r17
ram:000275f8  cmp 0x1,r17
ram:000275fa  bne 0x00027606
ram:000275fc  mov r28,r16
ram:000275fe  mov r16,r7
ram:00027600  mov 0x0,r6
ram:00027602  jarl 0x0001a488,lp
ram:00027606  LAB_ram_00027606: mov r28,r15
ram:00027608  cmp r0,r15
ram:0002760a  be 0x00027610
ram:0002760c  mov 0x1,r10
ram:0002760e  br 0x00027612
ram:00027610  LAB_ram_00027610: mov 0x0,r10
ram:00027612  LAB_ram_00027612: mov r29,r14
ram:00027614  movea 0xfb,r0,r18
ram:00027618  and r18,r14
ram:0002761a  andi 0x1,r10,r13
ram:0002761e  shl 0x2,r13
ram:00027620  or r13,r14
ram:00027622  mov r14,r29
ram:00027624  zxb r29
ram:00027626  mov 0x10d554b,r11
ram:0002762c  addi 0xf,r11,r12
ram:00027630  ld.bu 0x0[r12],r17
ram:00027634  andi 0x4,r17,r10
ram:00027638  cmp r0,r10
ram:0002763a  be 0x00027640
ram:0002763c  mov 0x1,r10
ram:0002763e  br 0x00027642
ram:00027640  LAB_ram_00027640: mov 0x0,r10
ram:00027642  LAB_ram_00027642: mov r29,r16
ram:00027644  movea 0xfd,r0,r18
ram:00027648  and r18,r16
ram:0002764a  andi 0x1,r10,r15
ram:0002764e  shl 0x1,r15
ram:00027650  or r15,r16
ram:00027652  mov r16,r29
ram:00027654  zxb r29
ram:00027656  mov 0x1,r15
ram:00027658  movhi 0x10d,r0,r13
ram:0002765c  ld.bu 0x5544[r13],r13
ram:00027660  andi 0x20,r13,r14
ram:00027664  cmp r0,r14
ram:00027666  bne 0x00027680
ram:00027668  mov 0x10d5544,r11
ram:0002766e  addi 0x1,r11,r12
ram:00027672  ld.bu 0x0[r12],r17
ram:00027676  andi 0x20,r17,r10
ram:0002767a  cmp r0,r10
ram:0002767c  bne 0x00027680
ram:0002767e  mov 0x0,r15
ram:00027680  LAB_ram_00027680: cmp r0,r15
ram:00027682  setfe r10
ram:00027686  mov r29,r16
ram:00027688  movea 0xdf,r0,r18
ram:0002768c  and r18,r16
ram:0002768e  andi 0x1,r10,r15
ram:00027692  shl 0x5,r15
ram:00027694  or r15,r16
ram:00027696  mov r16,r29
ram:00027698  zxb r29
ram:0002769a  mov 0x10d54f2,r13
ram:000276a0  addi 0xf,r13,r14
ram:000276a4  ld.bu 0x0[r14],r11
ram:000276a8  mov r11,r12
ram:000276aa  shr 0x2,r12
ram:000276ac  mov r12,r10
ram:000276ae  zxb r10
ram:000276b0  andi 0x1,r10,r17
ram:000276b4  cmp r0,r17
ram:000276b6  setfe r10
ram:000276ba  mov r29,r16
ram:000276bc  movea 0xfe,r0,r18
ram:000276c0  and r18,r16
ram:000276c2  andi 0x1,r10,r15
ram:000276c6  or r15,r16
ram:000276c8  mov r16,r29
ram:000276ca  zxb r29
ram:000276cc  mov r26,r6
ram:000276ce  jarl 0x0001a338,lp
ram:000276d2  st.b r29,0x0[r27]
ram:000276d6  mov r27,r11
ram:000276d8  mov r11,r10
ram:000276da  ld.w 0x10[sp],lp
ram:000276de  ld.w 0x0[sp],r29
ram:000276e2  ld.w 0x4[sp],r28
ram:000276e6  ld.w 0x8[sp],r27
ram:000276ea  ld.w 0xc[sp],r26
ram:000276ee  addi 0x14,sp,sp
ram:000276f2  jmp [lp]
*/
