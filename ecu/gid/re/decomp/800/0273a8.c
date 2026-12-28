// FUN_ram_000273a8 @ ram:000273a8  (316 bytes)

byte * FUN_ram_000273a8(byte *param_1,undefined4 param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  
  bVar5 = 0;
  iVar3 = FUN_ram_0001a5d8(param_2);
  if (iVar3 == 1) {
    iVar4 = FUN_ram_0000f830(1,1);
    if (iVar4 == 0) {
      FUN_ram_0001a628(0,1);
    }
    else {
      FUN_ram_0001a628(0xff,1);
    }
    bVar5 = 4;
  }
  if ((DAT_ram_01045a20 & 4) != 0) {
    iVar4 = FUN_ram_0000f830(1,1);
    if (iVar4 == 0) {
      FUN_ram_0001a628(0,iVar3);
    }
    else {
      FUN_ram_0001a628(0xff,iVar3);
    }
    bVar5 = bVar5 | 2;
  }
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x3c) == 0) && ((DAT_ram_01045a09 & 0xa0) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c7 >> 2;
  FUN_ram_0001a5d8(param_2);
  *param_1 = bVar5 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000273a8  addi -0x14,sp,sp
ram:000273ac  st.w lp,0x10[sp]
ram:000273b0  st.w r26,0xc[sp]
ram:000273b4  st.w r27,0x8[sp]
ram:000273b8  st.w r28,0x4[sp]
ram:000273bc  st.w r29,0x0[sp]
ram:000273c0  mov r6,r27
ram:000273c2  mov r7,r26
ram:000273c4  mov 0x0,r29
ram:000273c6  mov r26,r6
ram:000273c8  jarl 0x0001a5d8,lp
ram:000273cc  mov r10,r28
ram:000273ce  mov r28,r17
ram:000273d0  cmp 0x1,r17
ram:000273d2  bne 0x00027402
ram:000273d4  mov 0x1,r6
ram:000273d6  mov 0x1,r7
ram:000273d8  jarl 0x0000f830,lp
ram:000273dc  cmp r0,r10
ram:000273de  be 0x000273ee
ram:000273e0  mov r28,r16
ram:000273e2  mov r16,r7
ram:000273e4  movea 0xff,r0,r6
ram:000273e8  jarl 0x0001a628,lp
ram:000273ec  br 0x000273f8
ram:000273ee  LAB_ram_000273ee: mov r28,r15
ram:000273f0  mov r15,r7
ram:000273f2  mov 0x0,r6
ram:000273f4  jarl 0x0001a628,lp
ram:000273f8  LAB_ram_000273f8: mov r29,r14
ram:000273fa  ori 0x4,r14,r14
ram:000273fe  mov r14,r29
ram:00027400  zxb r29
ram:00027402  LAB_ram_00027402: mov 0x1045a0f,r11
ram:00027408  addi 0x11,r11,r12
ram:0002740c  ld.bu 0x0[r12],r17
ram:00027410  andi 0x4,r17,r10
ram:00027414  cmp r0,r10
ram:00027416  be 0x00027446
ram:00027418  mov 0x1,r6
ram:0002741a  mov 0x1,r7
ram:0002741c  jarl 0x0000f830,lp
ram:00027420  cmp r0,r10
ram:00027422  be 0x00027432
ram:00027424  mov r28,r16
ram:00027426  mov r16,r7
ram:00027428  movea 0xff,r0,r6
ram:0002742c  jarl 0x0001a628,lp
ram:00027430  br 0x0002743c
ram:00027432  LAB_ram_00027432: mov r28,r15
ram:00027434  mov r15,r7
ram:00027436  mov 0x0,r6
ram:00027438  jarl 0x0001a628,lp
ram:0002743c  LAB_ram_0002743c: mov r29,r14
ram:0002743e  ori 0x2,r14,r14
ram:00027442  mov r14,r29
ram:00027444  zxb r29
ram:00027446  LAB_ram_00027446: mov 0x1,r13
ram:00027448  movhi 0x104,r0,r11
ram:0002744c  ld.bu 0x5a08[r11],r11
ram:00027450  andi 0x3c,r11,r12
ram:00027454  cmp r0,r12
ram:00027456  bne 0x00027470
ram:00027458  mov 0x1045a08,r17
ram:0002745e  addi 0x1,r17,r10
ram:00027462  ld.bu 0x0[r10],r15
ram:00027466  andi 0xa0,r15,r16
ram:0002746a  cmp r0,r16
ram:0002746c  bne 0x00027470
ram:0002746e  mov 0x0,r13
ram:00027470  LAB_ram_00027470: cmp r0,r13
ram:00027472  setfe r10
ram:00027476  mov r29,r14
ram:00027478  movea 0xdf,r0,r18
ram:0002747c  and r18,r14
ram:0002747e  andi 0x1,r10,r13
ram:00027482  shl 0x5,r13
ram:00027484  or r13,r14
ram:00027486  mov r14,r29
ram:00027488  zxb r29
ram:0002748a  mov 0x10459b6,r11
ram:00027490  addi 0x11,r11,r12
ram:00027494  ld.bu 0x0[r12],r17
ram:00027498  mov r17,r10
ram:0002749a  shr 0x2,r10
ram:0002749c  mov r10,r16
ram:0002749e  zxb r16
ram:000274a0  andi 0x1,r16,r15
ram:000274a4  cmp r0,r15
ram:000274a6  setfe r10
ram:000274aa  mov r29,r14
ram:000274ac  movea 0xfe,r0,r18
ram:000274b0  and r18,r14
ram:000274b2  andi 0x1,r10,r13
ram:000274b6  or r13,r14
ram:000274b8  mov r14,r29
ram:000274ba  zxb r29
ram:000274bc  mov r26,r6
ram:000274be  jarl 0x0001a5d8,lp
ram:000274c2  st.b r29,0x0[r27]
ram:000274c6  mov r27,r11
ram:000274c8  mov r11,r10
ram:000274ca  ld.w 0x10[sp],lp
ram:000274ce  ld.w 0x0[sp],r29
ram:000274d2  ld.w 0x4[sp],r28
ram:000274d6  ld.w 0x8[sp],r27
ram:000274da  ld.w 0xc[sp],r26
ram:000274de  addi 0x14,sp,sp
ram:000274e2  jmp [lp]
*/
