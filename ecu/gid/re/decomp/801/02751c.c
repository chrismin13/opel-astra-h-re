// FUN_ram_0002751c @ ram:0002751c  (292 bytes)

byte * FUN_ram_0002751c(byte *param_1,undefined4 param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = FUN_ram_0001a44c(param_2);
  if (iVar3 == 1) {
    FUN_ram_0001a4fc(0,1);
  }
  bVar2 = DAT_ram_0104634b & 0x80;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar4 = -1 < DAT_ram_010462f2;
  FUN_ram_0001a44c(param_2);
  *param_1 = (iVar3 != 0) << 2 | (bVar2 != 0) << 1 | !bVar1 << 5 | bVar4;
  return param_1;
}


/* ---- disassembly ----
ram:0002751c  addi -0x14,sp,sp
ram:00027520  st.w lp,0x10[sp]
ram:00027524  st.w r26,0xc[sp]
ram:00027528  st.w r27,0x8[sp]
ram:0002752c  st.w r28,0x4[sp]
ram:00027530  st.w r29,0x0[sp]
ram:00027534  mov r6,r27
ram:00027536  mov r7,r26
ram:00027538  mov 0x0,r29
ram:0002753a  mov r26,r6
ram:0002753c  jarl 0x0001a44c,lp
ram:00027540  mov r10,r28
ram:00027542  mov r28,r17
ram:00027544  cmp 0x1,r17
ram:00027546  bne 0x00027552
ram:00027548  mov r28,r16
ram:0002754a  mov r16,r7
ram:0002754c  mov 0x0,r6
ram:0002754e  jarl 0x0001a4fc,lp
ram:00027552  LAB_ram_00027552: mov r28,r15
ram:00027554  cmp r0,r15
ram:00027556  be 0x0002755c
ram:00027558  mov 0x1,r10
ram:0002755a  br 0x0002755e
ram:0002755c  LAB_ram_0002755c: mov 0x0,r10
ram:0002755e  LAB_ram_0002755e: mov r29,r14
ram:00027560  movea 0xfb,r0,r18
ram:00027564  and r18,r14
ram:00027566  andi 0x1,r10,r13
ram:0002756a  shl 0x2,r13
ram:0002756c  or r13,r14
ram:0002756e  mov r14,r29
ram:00027570  zxb r29
ram:00027572  mov 0x104633b,r11
ram:00027578  addi 0x10,r11,r12
ram:0002757c  ld.bu 0x0[r12],r17
ram:00027580  andi 0x80,r17,r10
ram:00027584  cmp r0,r10
ram:00027586  be 0x0002758c
ram:00027588  mov 0x1,r10
ram:0002758a  br 0x0002758e
ram:0002758c  LAB_ram_0002758c: mov 0x0,r10
ram:0002758e  LAB_ram_0002758e: mov r29,r16
ram:00027590  movea 0xfd,r0,r18
ram:00027594  and r18,r16
ram:00027596  andi 0x1,r10,r15
ram:0002759a  shl 0x1,r15
ram:0002759c  or r15,r16
ram:0002759e  mov r16,r29
ram:000275a0  zxb r29
ram:000275a2  mov 0x1,r15
ram:000275a4  movhi 0x104,r0,r13
ram:000275a8  ld.bu 0x6334[r13],r13
ram:000275ac  andi 0x20,r13,r14
ram:000275b0  cmp r0,r14
ram:000275b2  bne 0x000275cc
ram:000275b4  mov 0x1046334,r11
ram:000275ba  addi 0x1,r11,r12
ram:000275be  ld.bu 0x0[r12],r17
ram:000275c2  andi 0x20,r17,r10
ram:000275c6  cmp r0,r10
ram:000275c8  bne 0x000275cc
ram:000275ca  mov 0x0,r15
ram:000275cc  LAB_ram_000275cc: cmp r0,r15
ram:000275ce  setfe r10
ram:000275d2  mov r29,r16
ram:000275d4  movea 0xdf,r0,r18
ram:000275d8  and r18,r16
ram:000275da  andi 0x1,r10,r15
ram:000275de  shl 0x5,r15
ram:000275e0  or r15,r16
ram:000275e2  mov r16,r29
ram:000275e4  zxb r29
ram:000275e6  mov 0x10462e2,r13
ram:000275ec  addi 0x10,r13,r14
ram:000275f0  ld.bu 0x0[r14],r11
ram:000275f4  mov r11,r12
ram:000275f6  shr 0x7,r12
ram:000275f8  mov r12,r10
ram:000275fa  zxb r10
ram:000275fc  andi 0x1,r10,r17
ram:00027600  cmp r0,r17
ram:00027602  setfe r10
ram:00027606  mov r29,r16
ram:00027608  movea 0xfe,r0,r18
ram:0002760c  and r18,r16
ram:0002760e  andi 0x1,r10,r15
ram:00027612  or r15,r16
ram:00027614  mov r16,r29
ram:00027616  zxb r29
ram:00027618  mov r26,r6
ram:0002761a  jarl 0x0001a44c,lp
ram:0002761e  st.b r29,0x0[r27]
ram:00027622  mov r27,r11
ram:00027624  mov r11,r10
ram:00027626  ld.w 0x10[sp],lp
ram:0002762a  ld.w 0x0[sp],r29
ram:0002762e  ld.w 0x4[sp],r28
ram:00027632  ld.w 0x8[sp],r27
ram:00027636  ld.w 0xc[sp],r26
ram:0002763a  addi 0x14,sp,sp
ram:0002763e  jmp [lp]
*/
