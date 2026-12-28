// sig_ls_145_b2_3 @ ram:000285f8  (334 bytes)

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
  bVar3 = DAT_ram_010d4b4c & 1;
  if ((iVar5 == 1) || ((DAT_ram_010d4b4c & 1) == 0)) {
    iVar5 = 1;
    raw_ls_145_b2_3_set(0x71,1);
  }
  bVar4 = DAT_ram_010d555f & 4;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d5506 >> 2;
  raw_ls_145_b2_3_get(param_2);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000285f8  addi -0x18,sp,sp
ram:000285fc  st.w lp,0x14[sp]
ram:00028600  st.w r25,0x10[sp]
ram:00028604  st.w r26,0xc[sp]
ram:00028608  st.w r27,0x8[sp]
ram:0002860c  st.w r28,0x4[sp]
ram:00028610  st.w r29,0x0[sp]
ram:00028614  mov r6,r26
ram:00028616  mov r7,r25
ram:00028618  mov 0x0,r29
ram:0002861a  mov r25,r6
ram:0002861c  jarl 0x0001aa2c,lp
ram:00028620  mov r10,r28
ram:00028622  movhi 0x10d,r0,r17
ram:00028626  ld.bu 0x4b4c[r17],r17
ram:0002862a  andi 0x1,r17,r17
ram:0002862e  mov r17,r27
ram:00028630  mov r28,r16
ram:00028632  cmp 0x1,r16
ram:00028634  be 0x0002863c
ram:00028636  mov r27,r15
ram:00028638  cmp r0,r15
ram:0002863a  bne 0x0002864a
ram:0002863c  LAB_ram_0002863c: mov 0x1,r28
ram:0002863e  mov r28,r14
ram:00028640  mov r14,r7
ram:00028642  movea 0x71,r0,r6
ram:00028646  jarl 0x0001aa78,lp
ram:0002864a  LAB_ram_0002864a: mov r27,r13
ram:0002864c  cmp r0,r13
ram:0002864e  be 0x00028654
ram:00028650  mov 0x0,r10
ram:00028652  br 0x00028656
ram:00028654  LAB_ram_00028654: mov 0x1,r10
ram:00028656  LAB_ram_00028656: mov r29,r12
ram:00028658  movea 0xef,r0,r18
ram:0002865c  and r18,r12
ram:0002865e  andi 0x1,r10,r11
ram:00028662  shl 0x4,r11
ram:00028664  or r11,r12
ram:00028666  mov r12,r29
ram:00028668  zxb r29
ram:0002866a  mov r28,r10
ram:0002866c  cmp r0,r10
ram:0002866e  be 0x00028674
ram:00028670  mov 0x1,r10
ram:00028672  br 0x00028676
ram:00028674  LAB_ram_00028674: mov 0x0,r10
ram:00028676  LAB_ram_00028676: mov r29,r17
ram:00028678  movea 0xfb,r0,r18
ram:0002867c  and r18,r17
ram:0002867e  andi 0x1,r10,r16
ram:00028682  shl 0x2,r16
ram:00028684  or r16,r17
ram:00028686  mov r17,r29
ram:00028688  zxb r29
ram:0002868a  mov 0x10d554b,r14
ram:00028690  addi 0x14,r14,r15
ram:00028694  ld.bu 0x0[r15],r12
ram:00028698  andi 0x4,r12,r13
ram:0002869c  cmp r0,r13
ram:0002869e  be 0x000286a4
ram:000286a0  mov 0x1,r10
ram:000286a2  br 0x000286a6
ram:000286a4  LAB_ram_000286a4: mov 0x0,r10
ram:000286a6  LAB_ram_000286a6: mov r29,r11
ram:000286a8  movea 0xfd,r0,r18
ram:000286ac  and r18,r11
ram:000286ae  andi 0x1,r10,r10
ram:000286b2  shl 0x1,r10
ram:000286b4  or r10,r11
ram:000286b6  mov r11,r29
ram:000286b8  zxb r29
ram:000286ba  movhi 0x10d,r0,r16
ram:000286be  ld.bu 0x5544[r16],r16
ram:000286c2  mov r16,r17
ram:000286c4  shr 0x5,r17
ram:000286c6  mov r17,r15
ram:000286c8  zxb r15
ram:000286ca  andi 0x1,r15,r14
ram:000286ce  cmp r0,r14
ram:000286d0  setfe r10
ram:000286d4  mov r29,r13
ram:000286d6  movea 0xdf,r0,r18
ram:000286da  and r18,r13
ram:000286dc  andi 0x1,r10,r12
ram:000286e0  shl 0x5,r12
ram:000286e2  or r12,r13
ram:000286e4  mov r13,r29
ram:000286e6  zxb r29
ram:000286e8  mov 0x10d54f2,r10
ram:000286ee  addi 0x14,r10,r11
ram:000286f2  ld.bu 0x0[r11],r16
ram:000286f6  mov r16,r17
ram:000286f8  shr 0x2,r17
ram:000286fa  mov r17,r15
ram:000286fc  zxb r15
ram:000286fe  andi 0x1,r15,r14
ram:00028702  cmp r0,r14
ram:00028704  setfe r10
ram:00028708  mov r29,r13
ram:0002870a  movea 0xfe,r0,r18
ram:0002870e  and r18,r13
ram:00028710  andi 0x1,r10,r12
ram:00028714  or r12,r13
ram:00028716  mov r13,r29
ram:00028718  zxb r29
ram:0002871a  mov r25,r6
ram:0002871c  jarl 0x0001aa2c,lp
ram:00028720  st.b r29,0x0[r26]
ram:00028724  mov r26,r11
ram:00028726  mov r11,r10
ram:00028728  ld.w 0x14[sp],lp
ram:0002872c  ld.w 0x0[sp],r29
ram:00028730  ld.w 0x4[sp],r28
ram:00028734  ld.w 0x8[sp],r27
ram:00028738  ld.w 0xc[sp],r26
ram:0002873c  ld.w 0x10[sp],r25
ram:00028740  addi 0x18,sp,sp
ram:00028744  jmp [lp]
*/
