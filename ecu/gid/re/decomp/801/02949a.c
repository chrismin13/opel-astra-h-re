// FUN_ram_0002949a @ ram:0002949a  (262 bytes)

byte * FUN_ram_0002949a(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = FUN_ram_0001a060(param_2);
  if (iVar4 == 1) {
    FUN_ram_0001a0b4(1,1);
  }
  bVar2 = DAT_ram_01046346 & 0x10;
  bVar3 = DAT_ram_01046334 & 0x24;
  bVar1 = DAT_ram_010462ed >> 4;
  FUN_ram_0001a060(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar2 != 0) << 1 | (bVar3 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002949a  addi -0x14,sp,sp
ram:0002949e  st.w lp,0x10[sp]
ram:000294a2  st.w r26,0xc[sp]
ram:000294a6  st.w r27,0x8[sp]
ram:000294aa  st.w r28,0x4[sp]
ram:000294ae  st.w r29,0x0[sp]
ram:000294b2  mov r6,r27
ram:000294b4  mov r7,r26
ram:000294b6  mov 0x0,r29
ram:000294b8  mov r26,r6
ram:000294ba  jarl 0x0001a060,lp
ram:000294be  mov r10,r28
ram:000294c0  mov r28,r17
ram:000294c2  cmp 0x1,r17
ram:000294c4  bne 0x000294d0
ram:000294c6  mov r28,r16
ram:000294c8  mov r16,r7
ram:000294ca  mov 0x1,r6
ram:000294cc  jarl 0x0001a0b4,lp
ram:000294d0  LAB_ram_000294d0: mov r28,r15
ram:000294d2  cmp r0,r15
ram:000294d4  be 0x000294da
ram:000294d6  mov 0x1,r10
ram:000294d8  br 0x000294dc
ram:000294da  LAB_ram_000294da: mov 0x0,r10
ram:000294dc  LAB_ram_000294dc: mov r29,r14
ram:000294de  movea 0xfb,r0,r18
ram:000294e2  and r18,r14
ram:000294e4  andi 0x1,r10,r13
ram:000294e8  shl 0x2,r13
ram:000294ea  or r13,r14
ram:000294ec  mov r14,r29
ram:000294ee  zxb r29
ram:000294f0  mov 0x104633b,r11
ram:000294f6  addi 0xb,r11,r12
ram:000294fa  ld.bu 0x0[r12],r17
ram:000294fe  andi 0x10,r17,r10
ram:00029502  cmp r0,r10
ram:00029504  be 0x0002950a
ram:00029506  mov 0x1,r10
ram:00029508  br 0x0002950c
ram:0002950a  LAB_ram_0002950a: mov 0x0,r10
ram:0002950c  LAB_ram_0002950c: mov r29,r16
ram:0002950e  movea 0xfd,r0,r18
ram:00029512  and r18,r16
ram:00029514  andi 0x1,r10,r15
ram:00029518  shl 0x1,r15
ram:0002951a  or r15,r16
ram:0002951c  mov r16,r29
ram:0002951e  zxb r29
ram:00029520  movhi 0x104,r0,r13
ram:00029524  ld.bu 0x6334[r13],r13
ram:00029528  andi 0x24,r13,r14
ram:0002952c  cmp r0,r14
ram:0002952e  setfe r10
ram:00029532  mov r29,r12
ram:00029534  movea 0xdf,r0,r18
ram:00029538  and r18,r12
ram:0002953a  andi 0x1,r10,r11
ram:0002953e  shl 0x5,r11
ram:00029540  or r11,r12
ram:00029542  mov r12,r29
ram:00029544  zxb r29
ram:00029546  mov 0x10462e2,r17
ram:0002954c  addi 0xb,r17,r10
ram:00029550  ld.bu 0x0[r10],r15
ram:00029554  mov r15,r16
ram:00029556  shr 0x4,r16
ram:00029558  mov r16,r14
ram:0002955a  zxb r14
ram:0002955c  andi 0x1,r14,r13
ram:00029560  cmp r0,r13
ram:00029562  setfe r10
ram:00029566  mov r29,r12
ram:00029568  movea 0xfe,r0,r18
ram:0002956c  and r18,r12
ram:0002956e  andi 0x1,r10,r11
ram:00029572  or r11,r12
ram:00029574  mov r12,r29
ram:00029576  zxb r29
ram:00029578  mov r26,r6
ram:0002957a  jarl 0x0001a060,lp
ram:0002957e  st.b r29,0x0[r27]
ram:00029582  mov r27,r11
ram:00029584  mov r11,r10
ram:00029586  ld.w 0x10[sp],lp
ram:0002958a  ld.w 0x0[sp],r29
ram:0002958e  ld.w 0x4[sp],r28
ram:00029592  ld.w 0x8[sp],r27
ram:00029596  ld.w 0xc[sp],r26
ram:0002959a  addi 0x14,sp,sp
ram:0002959e  jmp [lp]
*/
