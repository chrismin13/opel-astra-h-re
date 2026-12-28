// FUN_ram_000613ac @ ram:000613ac  (218 bytes)

uint FUN_ram_000613ac(byte *param_1,uint param_2,undefined1 *param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  param_2 = param_2 & 0xffff;
  if ((param_1 == (byte *)0x0) || (param_2 < 2)) goto LAB_ram_0006147e;
  bVar1 = param_1[1];
  bVar2 = bVar1 >> 1 & 3;
  if ((bVar2 == 3) && ((bVar1 >> 4 & 3) == 2)) {
LAB_ram_000613ec:
    uVar3 = 4;
  }
  else if ((bVar2 == 3) && ((bVar1 >> 4 & 3) != 2)) {
    if ((bVar1 & 1) == 0) goto LAB_ram_000613ec;
LAB_ram_00061400:
    uVar3 = 2;
  }
  else {
    if ((bVar2 != 3) && ((bVar1 >> 4 & 3) == 2)) goto LAB_ram_00061400;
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
LAB_ram_0006147e:
  *param_3 = 0;
  return 0;
}


/* ---- disassembly ----
ram:000613ac  zxh r7
ram:000613ae  cmp r0,r6
ram:000613b0  be 0x0006147e
ram:000613b2  cmp 0x2,r7
ram:000613b4  bc 0x0006147e
ram:000613b6  ld.bu 0x1[r6],r13
ram:000613ba  ld.bu 0x0[r6],r9
ram:000613be  mov r13,r16
ram:000613c0  shr 0x1,r16
ram:000613c2  andi 0x3,r16,r10
ram:000613c6  cmp 0x3,r10
ram:000613c8  bne 0x000613d6
ram:000613ca  mov r13,r14
ram:000613cc  shr 0x4,r14
ram:000613ce  andi 0x3,r14,r12
ram:000613d2  cmp 0x2,r12
ram:000613d4  be 0x000613ec
ram:000613d6  LAB_ram_000613d6: cmp 0x3,r10
ram:000613d8  bne 0x000613f0
ram:000613da  mov r13,r11
ram:000613dc  shr 0x4,r11
ram:000613de  andi 0x3,r11,r17
ram:000613e2  cmp 0x2,r17
ram:000613e4  be 0x000613f0
ram:000613e6  andi 0x1,r13,r15
ram:000613ea  bne 0x00061400
ram:000613ec  LAB_ram_000613ec: mov 0x4,r10
ram:000613ee  br 0x00061406
ram:000613f0  LAB_ram_000613f0: cmp 0x3,r10
ram:000613f2  be 0x00061404
ram:000613f4  mov r13,r12
ram:000613f6  shr 0x4,r12
ram:000613f8  andi 0x3,r12,r10
ram:000613fc  cmp 0x2,r10
ram:000613fe  bne 0x00061404
ram:00061400  LAB_ram_00061400: mov 0x2,r10
ram:00061402  br 0x00061406
ram:00061404  LAB_ram_00061404: mov 0x0,r10
ram:00061406  LAB_ram_00061406: shr 0x4,r9
ram:00061408  bnc 0x0006140e
ram:0006140a  mov 0x2,r10
ram:0006140c  br 0x00061484
ram:0006140e  LAB_ram_0006140e: shr 0x1,r13
ram:00061410  bnc 0x00061438
ram:00061412  addi 0x3,r10,r11
ram:00061416  cmp r7,r11
ram:00061418  bgt 0x00061438
ram:0006141a  mov 0x1,r12
ram:0006141c  cmp r0,r10
ram:0006141e  be 0x0006142c
ram:00061420  ld.bu 0x2[r6],r14
ram:00061424  shr 0x1,r10
ram:00061426  cmp r10,r14
ram:00061428  setfe r12
ram:0006142c  LAB_ram_0006142c: st.b r12,0x0[r8]
ram:00061430  zxh r11
ram:00061432  mov r11,r10
ram:00061434  zxh r10
ram:00061436  br 0x00061484
ram:00061438  LAB_ram_00061438: addi 0x2,r10,r16
ram:0006143c  cmp r7,r16
ram:0006143e  bge 0x0006147e
ram:00061440  mov r10,r13
ram:00061442  add r6,r13
ram:00061444  ld.bu 0x2[r13],r17
ram:00061448  mov r10,r15
ram:0006144a  shl 0x1,r17
ram:0006144c  addi 0x1,r17,r14
ram:00061450  zxh r14
ram:00061452  add r14,r15
ram:00061454  addi 0x2,r15,r11
ram:00061458  cmp r7,r11
ram:0006145a  bgt 0x0006147e
ram:0006145c  cmp r0,r10
ram:0006145e  be 0x00061470
ram:00061460  ld.bu 0x2[r6],r17
ram:00061464  addi -0x1,r10,r16
ram:00061468  add r16,r14
ram:0006146a  shl 0x1,r17
ram:0006146c  cmp r14,r17
ram:0006146e  bne 0x0006147e
ram:00061470  LAB_ram_00061470: mov 0x1,r12
ram:00061472  st.b r12,0x0[r8]
ram:00061476  zxh r11
ram:00061478  mov r11,r10
ram:0006147a  zxh r10
ram:0006147c  br 0x00061484
ram:0006147e  LAB_ram_0006147e: st.b r0,0x0[r8]
ram:00061482  mov 0x0,r10
ram:00061484  LAB_ram_00061484: jmp [lp]
*/
