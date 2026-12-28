// sig_ls_145_b2_3 @ ram:000285e6  (334 bytes)

/* Reads LS 145 byte 2, 3 with its validity bit; status 0 = good (status bit 4 set unless LS 108
   b0.0 (engine data present) set) */

byte * sig_ls_145_b2_3(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = raw_ls_145_b2_3_get(param_2);
  bVar3 = DAT_ram_010d4224 & 1;
  if ((iVar5 == 1) || ((DAT_ram_010d4224 & 1) == 0)) {
    iVar5 = 1;
    raw_ls_145_b2_3_set(0x71,1);
  }
  bVar4 = DAT_ram_010d4c37 & 4;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bde >> 2;
  raw_ls_145_b2_3_get(param_2);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000285e6  addi -0x18,sp,sp
ram:000285ea  st.w lp,0x14[sp]
ram:000285ee  st.w r25,0x10[sp]
ram:000285f2  st.w r26,0xc[sp]
ram:000285f6  st.w r27,0x8[sp]
ram:000285fa  st.w r28,0x4[sp]
ram:000285fe  st.w r29,0x0[sp]
ram:00028602  mov r6,r26
ram:00028604  mov r7,r25
ram:00028606  mov 0x0,r29
ram:00028608  mov r25,r6
ram:0002860a  jarl 0x0001aa2c,lp
ram:0002860e  mov r10,r28
ram:00028610  movhi 0x10d,r0,r17
ram:00028614  ld.bu 0x4224[r17],r17
ram:00028618  andi 0x1,r17,r17
ram:0002861c  mov r17,r27
ram:0002861e  mov r28,r16
ram:00028620  cmp 0x1,r16
ram:00028622  be 0x0002862a
ram:00028624  mov r27,r15
ram:00028626  cmp r0,r15
ram:00028628  bne 0x00028638
ram:0002862a  LAB_ram_0002862a: mov 0x1,r28
ram:0002862c  mov r28,r14
ram:0002862e  mov r14,r7
ram:00028630  movea 0x71,r0,r6
ram:00028634  jarl 0x0001aa78,lp
ram:00028638  LAB_ram_00028638: mov r27,r13
ram:0002863a  cmp r0,r13
ram:0002863c  be 0x00028642
ram:0002863e  mov 0x0,r10
ram:00028640  br 0x00028644
ram:00028642  LAB_ram_00028642: mov 0x1,r10
ram:00028644  LAB_ram_00028644: mov r29,r12
ram:00028646  movea 0xef,r0,r18
ram:0002864a  and r18,r12
ram:0002864c  andi 0x1,r10,r11
ram:00028650  shl 0x4,r11
ram:00028652  or r11,r12
ram:00028654  mov r12,r29
ram:00028656  zxb r29
ram:00028658  mov r28,r10
ram:0002865a  cmp r0,r10
ram:0002865c  be 0x00028662
ram:0002865e  mov 0x1,r10
ram:00028660  br 0x00028664
ram:00028662  LAB_ram_00028662: mov 0x0,r10
ram:00028664  LAB_ram_00028664: mov r29,r17
ram:00028666  movea 0xfb,r0,r18
ram:0002866a  and r18,r17
ram:0002866c  andi 0x1,r10,r16
ram:00028670  shl 0x2,r16
ram:00028672  or r16,r17
ram:00028674  mov r17,r29
ram:00028676  zxb r29
ram:00028678  mov 0x10d4c23,r14
ram:0002867e  addi 0x14,r14,r15
ram:00028682  ld.bu 0x0[r15],r12
ram:00028686  andi 0x4,r12,r13
ram:0002868a  cmp r0,r13
ram:0002868c  be 0x00028692
ram:0002868e  mov 0x1,r10
ram:00028690  br 0x00028694
ram:00028692  LAB_ram_00028692: mov 0x0,r10
ram:00028694  LAB_ram_00028694: mov r29,r11
ram:00028696  movea 0xfd,r0,r18
ram:0002869a  and r18,r11
ram:0002869c  andi 0x1,r10,r10
ram:000286a0  shl 0x1,r10
ram:000286a2  or r10,r11
ram:000286a4  mov r11,r29
ram:000286a6  zxb r29
ram:000286a8  movhi 0x10d,r0,r16
ram:000286ac  ld.bu 0x4c1c[r16],r16
ram:000286b0  mov r16,r17
ram:000286b2  shr 0x5,r17
ram:000286b4  mov r17,r15
ram:000286b6  zxb r15
ram:000286b8  andi 0x1,r15,r14
ram:000286bc  cmp r0,r14
ram:000286be  setfe r10
ram:000286c2  mov r29,r13
ram:000286c4  movea 0xdf,r0,r18
ram:000286c8  and r18,r13
ram:000286ca  andi 0x1,r10,r12
ram:000286ce  shl 0x5,r12
ram:000286d0  or r12,r13
ram:000286d2  mov r13,r29
ram:000286d4  zxb r29
ram:000286d6  mov 0x10d4bca,r10
ram:000286dc  addi 0x14,r10,r11
ram:000286e0  ld.bu 0x0[r11],r16
ram:000286e4  mov r16,r17
ram:000286e6  shr 0x2,r17
ram:000286e8  mov r17,r15
ram:000286ea  zxb r15
ram:000286ec  andi 0x1,r15,r14
ram:000286f0  cmp r0,r14
ram:000286f2  setfe r10
ram:000286f6  mov r29,r13
ram:000286f8  movea 0xfe,r0,r18
ram:000286fc  and r18,r13
ram:000286fe  andi 0x1,r10,r12
ram:00028702  or r12,r13
ram:00028704  mov r13,r29
ram:00028706  zxb r29
ram:00028708  mov r25,r6
ram:0002870a  jarl 0x0001aa2c,lp
ram:0002870e  st.b r29,0x0[r26]
ram:00028712  mov r26,r11
ram:00028714  mov r11,r10
ram:00028716  ld.w 0x14[sp],lp
ram:0002871a  ld.w 0x0[sp],r29
ram:0002871e  ld.w 0x4[sp],r28
ram:00028722  ld.w 0x8[sp],r27
ram:00028726  ld.w 0xc[sp],r26
ram:0002872a  ld.w 0x10[sp],r25
ram:0002872e  addi 0x18,sp,sp
ram:00028732  jmp [lp]
*/
