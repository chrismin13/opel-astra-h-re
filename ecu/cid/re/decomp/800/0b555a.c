// gui_alloc_compact @ ram:000b555a  (218 bytes)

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
    uVar2 = (uint)(ushort)(&DAT_ram_010c1ff0)[uVar7 * 6];
    if (uVar2 == 0) break;
    iVar3 = (&DAT_ram_010c1fe8)[uVar2 * 3] -
            ((&DAT_ram_010c1fec)[uVar7 * 3] + (&DAT_ram_010c1fe8)[uVar7 * 3]);
    uVar7 = uVar2;
    if ((iVar3 < param_1) && (iVar3 != 0)) {
      uVar6 = (&DAT_ram_010c1fec)[uVar2 * 3];
      puVar4 = &DAT_ram_0110178c + (&DAT_ram_010c1fe8)[uVar2 * 3];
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
      (&DAT_ram_010c1fe8)[uVar2 * 3] = (&DAT_ram_010c1fe8)[uVar2 * 3] - iVar3;
    }
  }
  uVar2 = 0xffffffff;
  if (param_1 <= 0x2f9b8 - ((&DAT_ram_010c1fec)[uVar7 * 3] + (&DAT_ram_010c1fe8)[uVar7 * 3])) {
    uVar2 = uVar7;
  }
  return (int)(short)uVar2;
}


/* ---- disassembly ----
ram:000b555a  add -0x4,sp
ram:000b555c  st.w r29,0x0[sp]
ram:000b5560  mov r6,r29
ram:000b5562  mov -0x1,r6
ram:000b5564  mov 0x0,r13
ram:000b5566  br 0x000b55ec
ram:000b5568  LAB_ram_000b5568: mov r8,r9
ram:000b556a  mov r9,r10
ram:000b556c  shl 0x2,r10
ram:000b556e  subr r10,r9
ram:000b5570  shl 0x2,r9
ram:000b5572  mov r9,r11
ram:000b5574  add r14,r11
ram:000b5576  ld.w 0x0[r11],r13
ram:000b557a  mov r13,r10
ram:000b557c  sub r12,r10
ram:000b557e  cmp r29,r10
ram:000b5580  bge 0x000b55ea
ram:000b5582  mov r10,r7
ram:000b5584  cmp r0,r7
ram:000b5586  be 0x000b55ea
ram:000b5588  mov r13,r10
ram:000b558a  ld.w 0x4[r11],r13
ram:000b558e  movhi 0x110,r0,r15
ram:000b5592  movea 0x178c,r15,r15
ram:000b5596  add r15,r10
ram:000b5598  cmp r0,r13
ram:000b559a  be 0x000b55dc
ram:000b559c  mov r10,r12
ram:000b559e  sub r7,r12
ram:000b55a0  mov r10,r15
ram:000b55a2  mov r12,r14
ram:000b55a4  sub r15,r14
ram:000b55a6  cmp r13,r14
ram:000b55a8  bh 0x000b55cc
ram:000b55aa  mov r13,r11
ram:000b55ac  add r12,r11
ram:000b55ae  addi -0x1,r11,r12
ram:000b55b2  mov r13,r10
ram:000b55b4  add r15,r10
ram:000b55b6  addi -0x1,r10,r15
ram:000b55ba  LAB_ram_000b55ba: ld.b 0x0[r15],r17
ram:000b55be  add -0x1,r15
ram:000b55c0  st.b r17,0x0[r12]
ram:000b55c4  add -0x1,r12
ram:000b55c6  add -0x1,r13
ram:000b55c8  bne 0x000b55ba
ram:000b55ca  br 0x000b55dc
ram:000b55cc  LAB_ram_000b55cc: ld.b 0x0[r15],r16
ram:000b55d0  add 0x1,r15
ram:000b55d2  st.b r16,0x0[r12]
ram:000b55d6  add 0x1,r12
ram:000b55d8  add -0x1,r13
ram:000b55da  bne 0x000b55cc
ram:000b55dc  LAB_ram_000b55dc: movhi 0x10c,r9,r9
ram:000b55e0  ld.w 0x1fe8[r9],r13
ram:000b55e4  sub r7,r13
ram:000b55e6  st.w r13,0x1fe8[r9]
ram:000b55ea  LAB_ram_000b55ea: mov r8,r13
ram:000b55ec  LAB_ram_000b55ec: movhi 0x10c,r0,r14
ram:000b55f0  movea 0x1fe8,r14,r14
ram:000b55f4  mov r13,r10
ram:000b55f6  mov r10,r11
ram:000b55f8  shl 0x2,r11
ram:000b55fa  subr r11,r10
ram:000b55fc  shl 0x2,r10
ram:000b55fe  add r14,r10
ram:000b5600  ld.h 0x8[r10],r8
ram:000b5604  ld.w 0x4[r10],r12
ram:000b5608  ld.w 0x0[r10],r11
ram:000b560c  andi 0xffff,r8,r8
ram:000b5610  add r11,r12
ram:000b5612  cmp r0,r8
ram:000b5614  bne 0x000b5568
ram:000b5616  movhi 0x3,r0,r17
ram:000b561a  movea -0x648,r17,r17
ram:000b561e  sub r12,r17
ram:000b5620  cmp r29,r17
ram:000b5622  blt 0x000b5626
ram:000b5624  mov r13,r6
ram:000b5626  LAB_ram_000b5626: ld.w 0x0[sp],r29
ram:000b562a  mov r6,r10
ram:000b562c  shl 0x10,r10
ram:000b562e  sar 0x10,r10
ram:000b5630  add 0x4,sp
ram:000b5632  jmp [lp]
*/
