// FUN_ram_000bb9a0 @ ram:000bb9a0  (214 bytes)

int FUN_ram_000bb9a0(int param_1)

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
    uVar2 = (uint)(ushort)(&DAT_ram_01042320)[uVar7 * 6];
    if (uVar2 == 0) break;
    iVar3 = (&DAT_ram_01042318)[uVar2 * 3] -
            ((&DAT_ram_0104231c)[uVar7 * 3] + (&DAT_ram_01042318)[uVar7 * 3]);
    uVar7 = uVar2;
    if ((iVar3 < param_1) && (iVar3 != 0)) {
      uVar6 = (&DAT_ram_0104231c)[uVar2 * 3];
      puVar4 = &DAT_ram_01072ea4 + (&DAT_ram_01042318)[uVar2 * 3];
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
      (&DAT_ram_01042318)[uVar2 * 3] = (&DAT_ram_01042318)[uVar2 * 3] - iVar3;
    }
  }
  uVar2 = 0xffffffff;
  if (param_1 <=
      (int)&PTR_ram_000084d0 - ((&DAT_ram_0104231c)[uVar7 * 3] + (&DAT_ram_01042318)[uVar7 * 3])) {
    uVar2 = uVar7;
  }
  return (int)(short)uVar2;
}


/* ---- disassembly ----
ram:000bb9a0  add -0x4,sp
ram:000bb9a2  st.w r29,0x0[sp]
ram:000bb9a6  mov r6,r29
ram:000bb9a8  mov -0x1,r6
ram:000bb9aa  mov 0x0,r12
ram:000bb9ac  br 0x000bba36
ram:000bb9ae  LAB_ram_000bb9ae: mulhi 0xc,r8,r9
ram:000bb9b2  ld.w 0x0[r10],r15
ram:000bb9b6  ld.w 0x4[r10],r16
ram:000bb9ba  mov r9,r11
ram:000bb9bc  add r13,r11
ram:000bb9be  ld.w 0x0[r11],r12
ram:000bb9c2  add r15,r16
ram:000bb9c4  mov r12,r10
ram:000bb9c6  sub r16,r10
ram:000bb9c8  cmp r29,r10
ram:000bb9ca  bge 0x000bba34
ram:000bb9cc  mov r10,r7
ram:000bb9ce  cmp r0,r7
ram:000bb9d0  be 0x000bba34
ram:000bb9d2  mov r12,r10
ram:000bb9d4  ld.w 0x4[r11],r12
ram:000bb9d8  movhi 0x107,r0,r14
ram:000bb9dc  movea 0x2ea4,r14,r14
ram:000bb9e0  add r14,r10
ram:000bb9e2  cmp r0,r12
ram:000bb9e4  be 0x000bba26
ram:000bb9e6  mov r10,r11
ram:000bb9e8  sub r7,r11
ram:000bb9ea  mov r10,r14
ram:000bb9ec  mov r11,r13
ram:000bb9ee  sub r14,r13
ram:000bb9f0  cmp r12,r13
ram:000bb9f2  bh 0x000bba16
ram:000bb9f4  mov r12,r10
ram:000bb9f6  add r11,r10
ram:000bb9f8  addi -0x1,r10,r11
ram:000bb9fc  mov r12,r17
ram:000bb9fe  add r14,r17
ram:000bba00  addi -0x1,r17,r14
ram:000bba04  LAB_ram_000bba04: ld.b 0x0[r14],r16
ram:000bba08  add -0x1,r14
ram:000bba0a  st.b r16,0x0[r11]
ram:000bba0e  add -0x1,r11
ram:000bba10  add -0x1,r12
ram:000bba12  bne 0x000bba04
ram:000bba14  br 0x000bba26
ram:000bba16  LAB_ram_000bba16: ld.b 0x0[r14],r15
ram:000bba1a  add 0x1,r14
ram:000bba1c  st.b r15,0x0[r11]
ram:000bba20  add 0x1,r11
ram:000bba22  add -0x1,r12
ram:000bba24  bne 0x000bba16
ram:000bba26  LAB_ram_000bba26: movhi 0x104,r9,r9
ram:000bba2a  ld.w 0x2318[r9],r12
ram:000bba2e  sub r7,r12
ram:000bba30  st.w r12,0x2318[r9]
ram:000bba34  LAB_ram_000bba34: mov r8,r12
ram:000bba36  LAB_ram_000bba36: mulhi 0xc,r12,r10
ram:000bba3a  movhi 0x104,r0,r13
ram:000bba3e  movea 0x2318,r13,r13
ram:000bba42  add r13,r10
ram:000bba44  ld.h 0x8[r10],r8
ram:000bba48  andi 0xffff,r8,r8
ram:000bba4c  bne 0x000bb9ae
ram:000bba4e  ld.w 0x4[r10],r17
ram:000bba52  ld.w 0x0[r10],r16
ram:000bba56  movhi 0x1,r0,r14
ram:000bba5a  movea -0x7b30,r14,r14
ram:000bba5e  add r16,r17
ram:000bba60  sub r17,r14
ram:000bba62  cmp r29,r14
ram:000bba64  blt 0x000bba68
ram:000bba66  mov r12,r6
ram:000bba68  LAB_ram_000bba68: ld.w 0x0[sp],r29
ram:000bba6c  mov r6,r10
ram:000bba6e  shl 0x10,r10
ram:000bba70  sar 0x10,r10
ram:000bba72  add 0x4,sp
ram:000bba74  jmp [lp]
*/
