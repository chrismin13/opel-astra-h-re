// gui_alloc_compact @ ram:000b640a  (218 bytes)

/* Moves blocks together */

int gui_alloc_compact(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  uVar7 = 0;
  while( true ) {
    uVar2 = (uint)(ushort)(&DAT_ram_010c2918)[uVar7 * 6];
    if (uVar2 == 0) break;
    iVar3 = (&DAT_ram_010c2910)[uVar2 * 3] -
            ((&DAT_ram_010c2914)[uVar7 * 3] + (&DAT_ram_010c2910)[uVar7 * 3]);
    uVar7 = uVar2;
    if ((iVar3 < param_1) && (iVar3 != 0)) {
      uVar6 = (&DAT_ram_010c2914)[uVar2 * 3];
      puVar4 = &DAT_ram_011020b4 + (&DAT_ram_010c2910)[uVar2 * 3];
      if (uVar6 != 0) {
        puVar5 = puVar4 + -iVar3;
        if (uVar6 < (uint)((int)puVar5 - (int)puVar4)) {
          do {
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar5 = uVar1;
            puVar5 = puVar5 + 1;
            bVar8 = uVar6 != 1;
            uVar6 = uVar6 - 1;
          } while (bVar8);
        }
        else {
          puVar5 = puVar5 + uVar6;
          puVar4 = puVar4 + uVar6;
          do {
            puVar4 = puVar4 + -1;
            puVar5 = puVar5 + -1;
            *puVar5 = *puVar4;
            bVar8 = uVar6 != 1;
            uVar6 = uVar6 - 1;
          } while (bVar8);
        }
      }
      (&DAT_ram_010c2910)[uVar2 * 3] = (&DAT_ram_010c2910)[uVar2 * 3] - iVar3;
    }
  }
  uVar2 = 0xffffffff;
  if (param_1 <= 0x2f9b8 - ((&DAT_ram_010c2914)[uVar7 * 3] + (&DAT_ram_010c2910)[uVar7 * 3])) {
    uVar2 = uVar7;
  }
  return (int)(short)uVar2;
}


/* ---- disassembly ----
ram:000b640a  add -0x4,sp
ram:000b640c  st.w r29,0x0[sp]
ram:000b6410  mov r6,r29
ram:000b6412  mov -0x1,r6
ram:000b6414  mov 0x0,r13
ram:000b6416  br 0x000b649c
ram:000b6418  LAB_ram_000b6418: mov r8,r9
ram:000b641a  mov r9,r10
ram:000b641c  shl 0x2,r10
ram:000b641e  subr r10,r9
ram:000b6420  shl 0x2,r9
ram:000b6422  mov r9,r11
ram:000b6424  add r14,r11
ram:000b6426  ld.w 0x0[r11],r13
ram:000b642a  mov r13,r10
ram:000b642c  sub r12,r10
ram:000b642e  cmp r29,r10
ram:000b6430  bge 0x000b649a
ram:000b6432  mov r10,r7
ram:000b6434  cmp r0,r7
ram:000b6436  be 0x000b649a
ram:000b6438  mov r13,r10
ram:000b643a  ld.w 0x4[r11],r13
ram:000b643e  movhi 0x110,r0,r15
ram:000b6442  movea 0x20b4,r15,r15
ram:000b6446  add r15,r10
ram:000b6448  cmp r0,r13
ram:000b644a  be 0x000b648c
ram:000b644c  mov r10,r12
ram:000b644e  sub r7,r12
ram:000b6450  mov r10,r15
ram:000b6452  mov r12,r14
ram:000b6454  sub r15,r14
ram:000b6456  cmp r13,r14
ram:000b6458  bh 0x000b647c
ram:000b645a  mov r13,r11
ram:000b645c  add r12,r11
ram:000b645e  addi -0x1,r11,r12
ram:000b6462  mov r13,r10
ram:000b6464  add r15,r10
ram:000b6466  addi -0x1,r10,r15
ram:000b646a  LAB_ram_000b646a: ld.b 0x0[r15],r17
ram:000b646e  add -0x1,r15
ram:000b6470  st.b r17,0x0[r12]
ram:000b6474  add -0x1,r12
ram:000b6476  add -0x1,r13
ram:000b6478  bne 0x000b646a
ram:000b647a  br 0x000b648c
ram:000b647c  LAB_ram_000b647c: ld.b 0x0[r15],r16
ram:000b6480  add 0x1,r15
ram:000b6482  st.b r16,0x0[r12]
ram:000b6486  add 0x1,r12
ram:000b6488  add -0x1,r13
ram:000b648a  bne 0x000b647c
ram:000b648c  LAB_ram_000b648c: movhi 0x10c,r9,r9
ram:000b6490  ld.w 0x2910[r9],r13
ram:000b6494  sub r7,r13
ram:000b6496  st.w r13,0x2910[r9]
ram:000b649a  LAB_ram_000b649a: mov r8,r13
ram:000b649c  LAB_ram_000b649c: movhi 0x10c,r0,r14
ram:000b64a0  movea 0x2910,r14,r14
ram:000b64a4  mov r13,r10
ram:000b64a6  mov r10,r11
ram:000b64a8  shl 0x2,r11
ram:000b64aa  subr r11,r10
ram:000b64ac  shl 0x2,r10
ram:000b64ae  add r14,r10
ram:000b64b0  ld.h 0x8[r10],r8
ram:000b64b4  ld.w 0x4[r10],r12
ram:000b64b8  ld.w 0x0[r10],r11
ram:000b64bc  andi 0xffff,r8,r8
ram:000b64c0  add r11,r12
ram:000b64c2  cmp r0,r8
ram:000b64c4  bne 0x000b6418
ram:000b64c6  movhi 0x3,r0,r17
ram:000b64ca  movea -0x648,r17,r17
ram:000b64ce  sub r12,r17
ram:000b64d0  cmp r29,r17
ram:000b64d2  blt 0x000b64d6
ram:000b64d4  mov r13,r6
ram:000b64d6  LAB_ram_000b64d6: ld.w 0x0[sp],r29
ram:000b64da  mov r6,r10
ram:000b64dc  shl 0x10,r10
ram:000b64de  sar 0x10,r10
ram:000b64e0  add 0x4,sp
ram:000b64e2  jmp [lp]
*/
