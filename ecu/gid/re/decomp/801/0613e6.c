// FUN_ram_000613e6 @ ram:000613e6  (218 bytes)

uint FUN_ram_000613e6(byte *param_1,uint param_2,undefined1 *param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  param_2 = param_2 & 0xffff;
  if ((param_1 == (byte *)0x0) || (param_2 < 2)) goto LAB_ram_000614b8;
  bVar1 = param_1[1];
  bVar2 = bVar1 >> 1 & 3;
  if ((bVar2 == 3) && ((bVar1 >> 4 & 3) == 2)) {
LAB_ram_00061426:
    uVar3 = 4;
  }
  else if ((bVar2 == 3) && ((bVar1 >> 4 & 3) != 2)) {
    if ((bVar1 & 1) == 0) goto LAB_ram_00061426;
LAB_ram_0006143a:
    uVar3 = 2;
  }
  else {
    if ((bVar2 != 3) && ((bVar1 >> 4 & 3) == 2)) goto LAB_ram_0006143a;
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
LAB_ram_000614b8:
  *param_3 = 0;
  return 0;
}


/* ---- disassembly ----
ram:000613e6  zxh r7
ram:000613e8  cmp r0,r6
ram:000613ea  be 0x000614b8
ram:000613ec  cmp 0x2,r7
ram:000613ee  bc 0x000614b8
ram:000613f0  ld.bu 0x1[r6],r13
ram:000613f4  ld.bu 0x0[r6],r9
ram:000613f8  mov r13,r16
ram:000613fa  shr 0x1,r16
ram:000613fc  andi 0x3,r16,r10
ram:00061400  cmp 0x3,r10
ram:00061402  bne 0x00061410
ram:00061404  mov r13,r14
ram:00061406  shr 0x4,r14
ram:00061408  andi 0x3,r14,r12
ram:0006140c  cmp 0x2,r12
ram:0006140e  be 0x00061426
ram:00061410  LAB_ram_00061410: cmp 0x3,r10
ram:00061412  bne 0x0006142a
ram:00061414  mov r13,r11
ram:00061416  shr 0x4,r11
ram:00061418  andi 0x3,r11,r17
ram:0006141c  cmp 0x2,r17
ram:0006141e  be 0x0006142a
ram:00061420  andi 0x1,r13,r15
ram:00061424  bne 0x0006143a
ram:00061426  LAB_ram_00061426: mov 0x4,r10
ram:00061428  br 0x00061440
ram:0006142a  LAB_ram_0006142a: cmp 0x3,r10
ram:0006142c  be 0x0006143e
ram:0006142e  mov r13,r12
ram:00061430  shr 0x4,r12
ram:00061432  andi 0x3,r12,r10
ram:00061436  cmp 0x2,r10
ram:00061438  bne 0x0006143e
ram:0006143a  LAB_ram_0006143a: mov 0x2,r10
ram:0006143c  br 0x00061440
ram:0006143e  LAB_ram_0006143e: mov 0x0,r10
ram:00061440  LAB_ram_00061440: shr 0x4,r9
ram:00061442  bnc 0x00061448
ram:00061444  mov 0x2,r10
ram:00061446  br 0x000614be
ram:00061448  LAB_ram_00061448: shr 0x1,r13
ram:0006144a  bnc 0x00061472
ram:0006144c  addi 0x3,r10,r11
ram:00061450  cmp r7,r11
ram:00061452  bgt 0x00061472
ram:00061454  mov 0x1,r12
ram:00061456  cmp r0,r10
ram:00061458  be 0x00061466
ram:0006145a  ld.bu 0x2[r6],r14
ram:0006145e  shr 0x1,r10
ram:00061460  cmp r10,r14
ram:00061462  setfe r12
ram:00061466  LAB_ram_00061466: st.b r12,0x0[r8]
ram:0006146a  zxh r11
ram:0006146c  mov r11,r10
ram:0006146e  zxh r10
ram:00061470  br 0x000614be
ram:00061472  LAB_ram_00061472: addi 0x2,r10,r16
ram:00061476  cmp r7,r16
ram:00061478  bge 0x000614b8
ram:0006147a  mov r10,r13
ram:0006147c  add r6,r13
ram:0006147e  ld.bu 0x2[r13],r17
ram:00061482  mov r10,r15
ram:00061484  shl 0x1,r17
ram:00061486  addi 0x1,r17,r14
ram:0006148a  zxh r14
ram:0006148c  add r14,r15
ram:0006148e  addi 0x2,r15,r11
ram:00061492  cmp r7,r11
ram:00061494  bgt 0x000614b8
ram:00061496  cmp r0,r10
ram:00061498  be 0x000614aa
ram:0006149a  ld.bu 0x2[r6],r17
ram:0006149e  addi -0x1,r10,r16
ram:000614a2  add r16,r14
ram:000614a4  shl 0x1,r17
ram:000614a6  cmp r14,r17
ram:000614a8  bne 0x000614b8
ram:000614aa  LAB_ram_000614aa: mov 0x1,r12
ram:000614ac  st.b r12,0x0[r8]
ram:000614b0  zxh r11
ram:000614b2  mov r11,r10
ram:000614b4  zxh r10
ram:000614b6  br 0x000614be
ram:000614b8  LAB_ram_000614b8: st.b r0,0x0[r8]
ram:000614bc  mov 0x0,r10
ram:000614be  LAB_ram_000614be: jmp [lp]
*/
