// Wod_ItemRecordLength @ ram:0005fd20  (218 bytes)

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
  if ((param_1 == (byte *)0x0) || (param_2 < 2)) goto LAB_ram_0005fdf2;
  bVar1 = param_1[1];
  bVar2 = bVar1 >> 1 & 3;
  if ((bVar2 == 3) && ((bVar1 >> 4 & 3) == 2)) {
LAB_ram_0005fd60:
    uVar3 = 4;
  }
  else if ((bVar2 == 3) && ((bVar1 >> 4 & 3) != 2)) {
    if ((bVar1 & 1) == 0) goto LAB_ram_0005fd60;
LAB_ram_0005fd74:
    uVar3 = 2;
  }
  else {
    if ((bVar2 != 3) && ((bVar1 >> 4 & 3) == 2)) goto LAB_ram_0005fd74;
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
LAB_ram_0005fdf2:
  *param_3 = 0;
  return 0;
}


/* ---- disassembly ----
ram:0005fd20  zxh r7
ram:0005fd22  cmp r0,r6
ram:0005fd24  be 0x0005fdf2
ram:0005fd26  cmp 0x2,r7
ram:0005fd28  bc 0x0005fdf2
ram:0005fd2a  ld.bu 0x1[r6],r13
ram:0005fd2e  ld.bu 0x0[r6],r9
ram:0005fd32  mov r13,r16
ram:0005fd34  shr 0x1,r16
ram:0005fd36  andi 0x3,r16,r10
ram:0005fd3a  cmp 0x3,r10
ram:0005fd3c  bne 0x0005fd4a
ram:0005fd3e  mov r13,r14
ram:0005fd40  shr 0x4,r14
ram:0005fd42  andi 0x3,r14,r12
ram:0005fd46  cmp 0x2,r12
ram:0005fd48  be 0x0005fd60
ram:0005fd4a  LAB_ram_0005fd4a: cmp 0x3,r10
ram:0005fd4c  bne 0x0005fd64
ram:0005fd4e  mov r13,r11
ram:0005fd50  shr 0x4,r11
ram:0005fd52  andi 0x3,r11,r17
ram:0005fd56  cmp 0x2,r17
ram:0005fd58  be 0x0005fd64
ram:0005fd5a  andi 0x1,r13,r15
ram:0005fd5e  bne 0x0005fd74
ram:0005fd60  LAB_ram_0005fd60: mov 0x4,r10
ram:0005fd62  br 0x0005fd7a
ram:0005fd64  LAB_ram_0005fd64: cmp 0x3,r10
ram:0005fd66  be 0x0005fd78
ram:0005fd68  mov r13,r12
ram:0005fd6a  shr 0x4,r12
ram:0005fd6c  andi 0x3,r12,r10
ram:0005fd70  cmp 0x2,r10
ram:0005fd72  bne 0x0005fd78
ram:0005fd74  LAB_ram_0005fd74: mov 0x2,r10
ram:0005fd76  br 0x0005fd7a
ram:0005fd78  LAB_ram_0005fd78: mov 0x0,r10
ram:0005fd7a  LAB_ram_0005fd7a: shr 0x4,r9
ram:0005fd7c  bnc 0x0005fd82
ram:0005fd7e  mov 0x2,r10
ram:0005fd80  br 0x0005fdf8
ram:0005fd82  LAB_ram_0005fd82: shr 0x1,r13
ram:0005fd84  bnc 0x0005fdac
ram:0005fd86  addi 0x3,r10,r11
ram:0005fd8a  cmp r7,r11
ram:0005fd8c  bgt 0x0005fdac
ram:0005fd8e  mov 0x1,r12
ram:0005fd90  cmp r0,r10
ram:0005fd92  be 0x0005fda0
ram:0005fd94  ld.bu 0x2[r6],r14
ram:0005fd98  shr 0x1,r10
ram:0005fd9a  cmp r10,r14
ram:0005fd9c  setfe r12
ram:0005fda0  LAB_ram_0005fda0: st.b r12,0x0[r8]
ram:0005fda4  zxh r11
ram:0005fda6  mov r11,r10
ram:0005fda8  zxh r10
ram:0005fdaa  br 0x0005fdf8
ram:0005fdac  LAB_ram_0005fdac: addi 0x2,r10,r16
ram:0005fdb0  cmp r7,r16
ram:0005fdb2  bge 0x0005fdf2
ram:0005fdb4  mov r10,r13
ram:0005fdb6  add r6,r13
ram:0005fdb8  ld.bu 0x2[r13],r17
ram:0005fdbc  mov r10,r15
ram:0005fdbe  shl 0x1,r17
ram:0005fdc0  addi 0x1,r17,r14
ram:0005fdc4  zxh r14
ram:0005fdc6  add r14,r15
ram:0005fdc8  addi 0x2,r15,r11
ram:0005fdcc  cmp r7,r11
ram:0005fdce  bgt 0x0005fdf2
ram:0005fdd0  cmp r0,r10
ram:0005fdd2  be 0x0005fde4
ram:0005fdd4  ld.bu 0x2[r6],r17
ram:0005fdd8  addi -0x1,r10,r16
ram:0005fddc  add r16,r14
ram:0005fdde  shl 0x1,r17
ram:0005fde0  cmp r14,r17
ram:0005fde2  bne 0x0005fdf2
ram:0005fde4  LAB_ram_0005fde4: mov 0x1,r12
ram:0005fde6  st.b r12,0x0[r8]
ram:0005fdea  zxh r11
ram:0005fdec  mov r11,r10
ram:0005fdee  zxh r10
ram:0005fdf0  br 0x0005fdf8
ram:0005fdf2  LAB_ram_0005fdf2: st.b r0,0x0[r8]
ram:0005fdf6  mov 0x0,r10
ram:0005fdf8  LAB_ram_0005fdf8: jmp [lp]
*/
