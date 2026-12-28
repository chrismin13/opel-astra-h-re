// Wod_ItemRecordLength @ ram:0005fe42  (218 bytes)

/* length of an item record and whether it is valid */

uint Wod_ItemRecordLength(byte *param_1,uint param_2,undefined1 *param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  param_2 = param_2 & 0xffff;
  if ((param_1 == (byte *)0x0) || (param_2 < 2)) goto LAB_ram_0005ff14;
  bVar1 = param_1[1];
  bVar2 = bVar1 >> 1 & 3;
  if ((bVar2 == 3) && ((bVar1 >> 4 & 3) == 2)) {
LAB_ram_0005fe82:
    uVar3 = 4;
  }
  else if ((bVar2 == 3) && ((bVar1 >> 4 & 3) != 2)) {
    if ((bVar1 & 1) == 0) goto LAB_ram_0005fe82;
LAB_ram_0005fe96:
    uVar3 = 2;
  }
  else {
    if ((bVar2 != 3) && ((bVar1 >> 4 & 3) == 2)) goto LAB_ram_0005fe96;
    uVar3 = 0;
  }
  if ((*param_1 & 8) != 0) {
    return 2;
  }
  if (((bVar1 & 1) != 0) && (uVar3 + 3 <= param_2)) {
    bVar6 = true;
    if (uVar3 != 0) {
      bVar6 = (uint)param_1[2] == uVar3 >> 1;
    }
    *param_3 = bVar6;
    return uVar3 + 3;
  }
  if (uVar3 + 2 < param_2) {
    iVar5 = (uint)param_1[uVar3 + 2] * 2 + 1;
    uVar4 = uVar3 + iVar5 + 2;
    if ((uVar4 <= param_2) && ((uVar3 == 0 || ((uint)param_1[2] * 2 == iVar5 + (uVar3 - 1))))) {
      *param_3 = 1;
      return uVar4;
    }
  }
LAB_ram_0005ff14:
  *param_3 = 0;
  return 0;
}


/* ---- disassembly ----
ram:0005fe42  zxh r7
ram:0005fe44  cmp r0,r6
ram:0005fe46  be 0x0005ff14
ram:0005fe48  cmp 0x2,r7
ram:0005fe4a  bc 0x0005ff14
ram:0005fe4c  ld.bu 0x1[r6],r13
ram:0005fe50  ld.bu 0x0[r6],r9
ram:0005fe54  mov r13,r16
ram:0005fe56  shr 0x1,r16
ram:0005fe58  andi 0x3,r16,r10
ram:0005fe5c  cmp 0x3,r10
ram:0005fe5e  bne 0x0005fe6c
ram:0005fe60  mov r13,r14
ram:0005fe62  shr 0x4,r14
ram:0005fe64  andi 0x3,r14,r12
ram:0005fe68  cmp 0x2,r12
ram:0005fe6a  be 0x0005fe82
ram:0005fe6c  LAB_ram_0005fe6c: cmp 0x3,r10
ram:0005fe6e  bne 0x0005fe86
ram:0005fe70  mov r13,r11
ram:0005fe72  shr 0x4,r11
ram:0005fe74  andi 0x3,r11,r17
ram:0005fe78  cmp 0x2,r17
ram:0005fe7a  be 0x0005fe86
ram:0005fe7c  andi 0x1,r13,r15
ram:0005fe80  bne 0x0005fe96
ram:0005fe82  LAB_ram_0005fe82: mov 0x4,r10
ram:0005fe84  br 0x0005fe9c
ram:0005fe86  LAB_ram_0005fe86: cmp 0x3,r10
ram:0005fe88  be 0x0005fe9a
ram:0005fe8a  mov r13,r12
ram:0005fe8c  shr 0x4,r12
ram:0005fe8e  andi 0x3,r12,r10
ram:0005fe92  cmp 0x2,r10
ram:0005fe94  bne 0x0005fe9a
ram:0005fe96  LAB_ram_0005fe96: mov 0x2,r10
ram:0005fe98  br 0x0005fe9c
ram:0005fe9a  LAB_ram_0005fe9a: mov 0x0,r10
ram:0005fe9c  LAB_ram_0005fe9c: shr 0x4,r9
ram:0005fe9e  bnc 0x0005fea4
ram:0005fea0  mov 0x2,r10
ram:0005fea2  br 0x0005ff1a
ram:0005fea4  LAB_ram_0005fea4: shr 0x1,r13
ram:0005fea6  bnc 0x0005fece
ram:0005fea8  addi 0x3,r10,r11
ram:0005feac  cmp r7,r11
ram:0005feae  bgt 0x0005fece
ram:0005feb0  mov 0x1,r12
ram:0005feb2  cmp r0,r10
ram:0005feb4  be 0x0005fec2
ram:0005feb6  ld.bu 0x2[r6],r14
ram:0005feba  shr 0x1,r10
ram:0005febc  cmp r10,r14
ram:0005febe  setfe r12
ram:0005fec2  LAB_ram_0005fec2: st.b r12,0x0[r8]
ram:0005fec6  zxh r11
ram:0005fec8  mov r11,r10
ram:0005feca  zxh r10
ram:0005fecc  br 0x0005ff1a
ram:0005fece  LAB_ram_0005fece: addi 0x2,r10,r16
ram:0005fed2  cmp r7,r16
ram:0005fed4  bge 0x0005ff14
ram:0005fed6  mov r10,r13
ram:0005fed8  add r6,r13
ram:0005feda  ld.bu 0x2[r13],r17
ram:0005fede  mov r10,r15
ram:0005fee0  shl 0x1,r17
ram:0005fee2  addi 0x1,r17,r14
ram:0005fee6  zxh r14
ram:0005fee8  add r14,r15
ram:0005feea  addi 0x2,r15,r11
ram:0005feee  cmp r7,r11
ram:0005fef0  bgt 0x0005ff14
ram:0005fef2  cmp r0,r10
ram:0005fef4  be 0x0005ff06
ram:0005fef6  ld.bu 0x2[r6],r17
ram:0005fefa  addi -0x1,r10,r16
ram:0005fefe  add r16,r14
ram:0005ff00  shl 0x1,r17
ram:0005ff02  cmp r14,r17
ram:0005ff04  bne 0x0005ff14
ram:0005ff06  LAB_ram_0005ff06: mov 0x1,r12
ram:0005ff08  st.b r12,0x0[r8]
ram:0005ff0c  zxh r11
ram:0005ff0e  mov r11,r10
ram:0005ff10  zxh r10
ram:0005ff12  br 0x0005ff1a
ram:0005ff14  LAB_ram_0005ff14: st.b r0,0x0[r8]
ram:0005ff18  mov 0x0,r10
ram:0005ff1a  LAB_ram_0005ff1a: jmp [lp]
*/
