// FUN_ram_000288da @ ram:000288da  (332 bytes)

byte * FUN_ram_000288da(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = FUN_ram_0001aede(param_2);
  bVar3 = DAT_ram_01045980 & 1;
  if ((iVar5 == 1) || ((DAT_ram_01045980 & 1) == 0)) {
    iVar5 = 1;
    FUN_ram_0001afbe(0,1);
  }
  bVar4 = DAT_ram_01046351 & 8;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462f8 >> 3;
  FUN_ram_0001aede(param_2);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000288da  addi -0x18,sp,sp
ram:000288de  st.w lp,0x14[sp]
ram:000288e2  st.w r25,0x10[sp]
ram:000288e6  st.w r26,0xc[sp]
ram:000288ea  st.w r27,0x8[sp]
ram:000288ee  st.w r28,0x4[sp]
ram:000288f2  st.w r29,0x0[sp]
ram:000288f6  mov r6,r26
ram:000288f8  mov r7,r25
ram:000288fa  mov 0x0,r29
ram:000288fc  mov r25,r6
ram:000288fe  jarl 0x0001aede,lp
ram:00028902  mov r10,r28
ram:00028904  movhi 0x104,r0,r17
ram:00028908  ld.bu 0x5980[r17],r17
ram:0002890c  andi 0x1,r17,r17
ram:00028910  mov r17,r27
ram:00028912  mov r28,r16
ram:00028914  cmp 0x1,r16
ram:00028916  be 0x0002891e
ram:00028918  mov r27,r15
ram:0002891a  cmp r0,r15
ram:0002891c  bne 0x0002892a
ram:0002891e  LAB_ram_0002891e: mov 0x1,r28
ram:00028920  mov r28,r14
ram:00028922  mov r14,r7
ram:00028924  mov 0x0,r6
ram:00028926  jarl 0x0001afbe,lp
ram:0002892a  LAB_ram_0002892a: mov r27,r13
ram:0002892c  cmp r0,r13
ram:0002892e  be 0x00028934
ram:00028930  mov 0x0,r10
ram:00028932  br 0x00028936
ram:00028934  LAB_ram_00028934: mov 0x1,r10
ram:00028936  LAB_ram_00028936: mov r29,r12
ram:00028938  movea 0xef,r0,r18
ram:0002893c  and r18,r12
ram:0002893e  andi 0x1,r10,r11
ram:00028942  shl 0x4,r11
ram:00028944  or r11,r12
ram:00028946  mov r12,r29
ram:00028948  zxb r29
ram:0002894a  mov r28,r10
ram:0002894c  cmp r0,r10
ram:0002894e  be 0x00028954
ram:00028950  mov 0x1,r10
ram:00028952  br 0x00028956
ram:00028954  LAB_ram_00028954: mov 0x0,r10
ram:00028956  LAB_ram_00028956: mov r29,r17
ram:00028958  movea 0xfb,r0,r18
ram:0002895c  and r18,r17
ram:0002895e  andi 0x1,r10,r16
ram:00028962  shl 0x2,r16
ram:00028964  or r16,r17
ram:00028966  mov r17,r29
ram:00028968  zxb r29
ram:0002896a  mov 0x104633b,r14
ram:00028970  addi 0x16,r14,r15
ram:00028974  ld.bu 0x0[r15],r12
ram:00028978  andi 0x8,r12,r13
ram:0002897c  cmp r0,r13
ram:0002897e  be 0x00028984
ram:00028980  mov 0x1,r10
ram:00028982  br 0x00028986
ram:00028984  LAB_ram_00028984: mov 0x0,r10
ram:00028986  LAB_ram_00028986: mov r29,r11
ram:00028988  movea 0xfd,r0,r18
ram:0002898c  and r18,r11
ram:0002898e  andi 0x1,r10,r10
ram:00028992  shl 0x1,r10
ram:00028994  or r10,r11
ram:00028996  mov r11,r29
ram:00028998  zxb r29
ram:0002899a  movhi 0x104,r0,r16
ram:0002899e  ld.bu 0x6334[r16],r16
ram:000289a2  mov r16,r17
ram:000289a4  shr 0x5,r17
ram:000289a6  mov r17,r15
ram:000289a8  zxb r15
ram:000289aa  andi 0x1,r15,r14
ram:000289ae  cmp r0,r14
ram:000289b0  setfe r10
ram:000289b4  mov r29,r13
ram:000289b6  movea 0xdf,r0,r18
ram:000289ba  and r18,r13
ram:000289bc  andi 0x1,r10,r12
ram:000289c0  shl 0x5,r12
ram:000289c2  or r12,r13
ram:000289c4  mov r13,r29
ram:000289c6  zxb r29
ram:000289c8  mov 0x10462e2,r10
ram:000289ce  addi 0x16,r10,r11
ram:000289d2  ld.bu 0x0[r11],r16
ram:000289d6  mov r16,r17
ram:000289d8  shr 0x3,r17
ram:000289da  mov r17,r15
ram:000289dc  zxb r15
ram:000289de  andi 0x1,r15,r14
ram:000289e2  cmp r0,r14
ram:000289e4  setfe r10
ram:000289e8  mov r29,r13
ram:000289ea  movea 0xfe,r0,r18
ram:000289ee  and r18,r13
ram:000289f0  andi 0x1,r10,r12
ram:000289f4  or r12,r13
ram:000289f6  mov r13,r29
ram:000289f8  zxb r29
ram:000289fa  mov r25,r6
ram:000289fc  jarl 0x0001aede,lp
ram:00028a00  st.b r29,0x0[r26]
ram:00028a04  mov r26,r11
ram:00028a06  mov r11,r10
ram:00028a08  ld.w 0x14[sp],lp
ram:00028a0c  ld.w 0x0[sp],r29
ram:00028a10  ld.w 0x4[sp],r28
ram:00028a14  ld.w 0x8[sp],r27
ram:00028a18  ld.w 0xc[sp],r26
ram:00028a1c  ld.w 0x10[sp],r25
ram:00028a20  addi 0x18,sp,sp
ram:00028a24  jmp [lp]
*/
