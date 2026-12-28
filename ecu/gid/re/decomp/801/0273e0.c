// FUN_ram_000273e0 @ ram:000273e0  (316 bytes)

byte * FUN_ram_000273e0(byte *param_1,undefined4 param_2)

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
  if ((DAT_ram_0104634c & 4) != 0) {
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
  if (((DAT_ram_01046334 & 0x3c) == 0) && ((DAT_ram_01046335 & 0xa0) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462f3 >> 2;
  FUN_ram_0001a5d8(param_2);
  *param_1 = bVar5 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000273e0  addi -0x14,sp,sp
ram:000273e4  st.w lp,0x10[sp]
ram:000273e8  st.w r26,0xc[sp]
ram:000273ec  st.w r27,0x8[sp]
ram:000273f0  st.w r28,0x4[sp]
ram:000273f4  st.w r29,0x0[sp]
ram:000273f8  mov r6,r27
ram:000273fa  mov r7,r26
ram:000273fc  mov 0x0,r29
ram:000273fe  mov r26,r6
ram:00027400  jarl 0x0001a5d8,lp
ram:00027404  mov r10,r28
ram:00027406  mov r28,r17
ram:00027408  cmp 0x1,r17
ram:0002740a  bne 0x0002743a
ram:0002740c  mov 0x1,r6
ram:0002740e  mov 0x1,r7
ram:00027410  jarl 0x0000f830,lp
ram:00027414  cmp r0,r10
ram:00027416  be 0x00027426
ram:00027418  mov r28,r16
ram:0002741a  mov r16,r7
ram:0002741c  movea 0xff,r0,r6
ram:00027420  jarl 0x0001a628,lp
ram:00027424  br 0x00027430
ram:00027426  LAB_ram_00027426: mov r28,r15
ram:00027428  mov r15,r7
ram:0002742a  mov 0x0,r6
ram:0002742c  jarl 0x0001a628,lp
ram:00027430  LAB_ram_00027430: mov r29,r14
ram:00027432  ori 0x4,r14,r14
ram:00027436  mov r14,r29
ram:00027438  zxb r29
ram:0002743a  LAB_ram_0002743a: mov 0x104633b,r11
ram:00027440  addi 0x11,r11,r12
ram:00027444  ld.bu 0x0[r12],r17
ram:00027448  andi 0x4,r17,r10
ram:0002744c  cmp r0,r10
ram:0002744e  be 0x0002747e
ram:00027450  mov 0x1,r6
ram:00027452  mov 0x1,r7
ram:00027454  jarl 0x0000f830,lp
ram:00027458  cmp r0,r10
ram:0002745a  be 0x0002746a
ram:0002745c  mov r28,r16
ram:0002745e  mov r16,r7
ram:00027460  movea 0xff,r0,r6
ram:00027464  jarl 0x0001a628,lp
ram:00027468  br 0x00027474
ram:0002746a  LAB_ram_0002746a: mov r28,r15
ram:0002746c  mov r15,r7
ram:0002746e  mov 0x0,r6
ram:00027470  jarl 0x0001a628,lp
ram:00027474  LAB_ram_00027474: mov r29,r14
ram:00027476  ori 0x2,r14,r14
ram:0002747a  mov r14,r29
ram:0002747c  zxb r29
ram:0002747e  LAB_ram_0002747e: mov 0x1,r13
ram:00027480  movhi 0x104,r0,r11
ram:00027484  ld.bu 0x6334[r11],r11
ram:00027488  andi 0x3c,r11,r12
ram:0002748c  cmp r0,r12
ram:0002748e  bne 0x000274a8
ram:00027490  mov 0x1046334,r17
ram:00027496  addi 0x1,r17,r10
ram:0002749a  ld.bu 0x0[r10],r15
ram:0002749e  andi 0xa0,r15,r16
ram:000274a2  cmp r0,r16
ram:000274a4  bne 0x000274a8
ram:000274a6  mov 0x0,r13
ram:000274a8  LAB_ram_000274a8: cmp r0,r13
ram:000274aa  setfe r10
ram:000274ae  mov r29,r14
ram:000274b0  movea 0xdf,r0,r18
ram:000274b4  and r18,r14
ram:000274b6  andi 0x1,r10,r13
ram:000274ba  shl 0x5,r13
ram:000274bc  or r13,r14
ram:000274be  mov r14,r29
ram:000274c0  zxb r29
ram:000274c2  mov 0x10462e2,r11
ram:000274c8  addi 0x11,r11,r12
ram:000274cc  ld.bu 0x0[r12],r17
ram:000274d0  mov r17,r10
ram:000274d2  shr 0x2,r10
ram:000274d4  mov r10,r16
ram:000274d6  zxb r16
ram:000274d8  andi 0x1,r16,r15
ram:000274dc  cmp r0,r15
ram:000274de  setfe r10
ram:000274e2  mov r29,r14
ram:000274e4  movea 0xfe,r0,r18
ram:000274e8  and r18,r14
ram:000274ea  andi 0x1,r10,r13
ram:000274ee  or r13,r14
ram:000274f0  mov r14,r29
ram:000274f2  zxb r29
ram:000274f4  mov r26,r6
ram:000274f6  jarl 0x0001a5d8,lp
ram:000274fa  st.b r29,0x0[r27]
ram:000274fe  mov r27,r11
ram:00027500  mov r11,r10
ram:00027502  ld.w 0x10[sp],lp
ram:00027506  ld.w 0x0[sp],r29
ram:0002750a  ld.w 0x4[sp],r28
ram:0002750e  ld.w 0x8[sp],r27
ram:00027512  ld.w 0xc[sp],r26
ram:00027516  addi 0x14,sp,sp
ram:0002751a  jmp [lp]
*/
