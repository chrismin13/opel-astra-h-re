// FUN_ram_000274e4 @ ram:000274e4  (292 bytes)

byte * FUN_ram_000274e4(byte *param_1,undefined4 param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = FUN_ram_0001a44c(param_2);
  if (iVar3 == 1) {
    FUN_ram_0001a4fc(0,1);
  }
  bVar2 = DAT_ram_01045a1f & 0x80;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar4 = -1 < DAT_ram_010459c6;
  FUN_ram_0001a44c(param_2);
  *param_1 = (iVar3 != 0) << 2 | (bVar2 != 0) << 1 | !bVar1 << 5 | bVar4;
  return param_1;
}


/* ---- disassembly ----
ram:000274e4  addi -0x14,sp,sp
ram:000274e8  st.w lp,0x10[sp]
ram:000274ec  st.w r26,0xc[sp]
ram:000274f0  st.w r27,0x8[sp]
ram:000274f4  st.w r28,0x4[sp]
ram:000274f8  st.w r29,0x0[sp]
ram:000274fc  mov r6,r27
ram:000274fe  mov r7,r26
ram:00027500  mov 0x0,r29
ram:00027502  mov r26,r6
ram:00027504  jarl 0x0001a44c,lp
ram:00027508  mov r10,r28
ram:0002750a  mov r28,r17
ram:0002750c  cmp 0x1,r17
ram:0002750e  bne 0x0002751a
ram:00027510  mov r28,r16
ram:00027512  mov r16,r7
ram:00027514  mov 0x0,r6
ram:00027516  jarl 0x0001a4fc,lp
ram:0002751a  LAB_ram_0002751a: mov r28,r15
ram:0002751c  cmp r0,r15
ram:0002751e  be 0x00027524
ram:00027520  mov 0x1,r10
ram:00027522  br 0x00027526
ram:00027524  LAB_ram_00027524: mov 0x0,r10
ram:00027526  LAB_ram_00027526: mov r29,r14
ram:00027528  movea 0xfb,r0,r18
ram:0002752c  and r18,r14
ram:0002752e  andi 0x1,r10,r13
ram:00027532  shl 0x2,r13
ram:00027534  or r13,r14
ram:00027536  mov r14,r29
ram:00027538  zxb r29
ram:0002753a  mov 0x1045a0f,r11
ram:00027540  addi 0x10,r11,r12
ram:00027544  ld.bu 0x0[r12],r17
ram:00027548  andi 0x80,r17,r10
ram:0002754c  cmp r0,r10
ram:0002754e  be 0x00027554
ram:00027550  mov 0x1,r10
ram:00027552  br 0x00027556
ram:00027554  LAB_ram_00027554: mov 0x0,r10
ram:00027556  LAB_ram_00027556: mov r29,r16
ram:00027558  movea 0xfd,r0,r18
ram:0002755c  and r18,r16
ram:0002755e  andi 0x1,r10,r15
ram:00027562  shl 0x1,r15
ram:00027564  or r15,r16
ram:00027566  mov r16,r29
ram:00027568  zxb r29
ram:0002756a  mov 0x1,r15
ram:0002756c  movhi 0x104,r0,r13
ram:00027570  ld.bu 0x5a08[r13],r13
ram:00027574  andi 0x20,r13,r14
ram:00027578  cmp r0,r14
ram:0002757a  bne 0x00027594
ram:0002757c  mov 0x1045a08,r11
ram:00027582  addi 0x1,r11,r12
ram:00027586  ld.bu 0x0[r12],r17
ram:0002758a  andi 0x20,r17,r10
ram:0002758e  cmp r0,r10
ram:00027590  bne 0x00027594
ram:00027592  mov 0x0,r15
ram:00027594  LAB_ram_00027594: cmp r0,r15
ram:00027596  setfe r10
ram:0002759a  mov r29,r16
ram:0002759c  movea 0xdf,r0,r18
ram:000275a0  and r18,r16
ram:000275a2  andi 0x1,r10,r15
ram:000275a6  shl 0x5,r15
ram:000275a8  or r15,r16
ram:000275aa  mov r16,r29
ram:000275ac  zxb r29
ram:000275ae  mov 0x10459b6,r13
ram:000275b4  addi 0x10,r13,r14
ram:000275b8  ld.bu 0x0[r14],r11
ram:000275bc  mov r11,r12
ram:000275be  shr 0x7,r12
ram:000275c0  mov r12,r10
ram:000275c2  zxb r10
ram:000275c4  andi 0x1,r10,r17
ram:000275c8  cmp r0,r17
ram:000275ca  setfe r10
ram:000275ce  mov r29,r16
ram:000275d0  movea 0xfe,r0,r18
ram:000275d4  and r18,r16
ram:000275d6  andi 0x1,r10,r15
ram:000275da  or r15,r16
ram:000275dc  mov r16,r29
ram:000275de  zxb r29
ram:000275e0  mov r26,r6
ram:000275e2  jarl 0x0001a44c,lp
ram:000275e6  st.b r29,0x0[r27]
ram:000275ea  mov r27,r11
ram:000275ec  mov r11,r10
ram:000275ee  ld.w 0x10[sp],lp
ram:000275f2  ld.w 0x0[sp],r29
ram:000275f6  ld.w 0x4[sp],r28
ram:000275fa  ld.w 0x8[sp],r27
ram:000275fe  ld.w 0xc[sp],r26
ram:00027602  addi 0x14,sp,sp
ram:00027606  jmp [lp]
*/
