// FUN_ram_000baae0 @ ram:000baae0  (214 bytes)

int FUN_ram_000baae0(int param_1)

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
    uVar2 = (uint)(ushort)(&DAT_ram_010419f8)[uVar7 * 6];
    if (uVar2 == 0) break;
    iVar3 = (&DAT_ram_010419f0)[uVar2 * 3] -
            ((&DAT_ram_010419f4)[uVar7 * 3] + (&DAT_ram_010419f0)[uVar7 * 3]);
    uVar7 = uVar2;
    if ((iVar3 < param_1) && (iVar3 != 0)) {
      uVar6 = (&DAT_ram_010419f4)[uVar2 * 3];
      puVar4 = &DAT_ram_0107257c + (&DAT_ram_010419f0)[uVar2 * 3];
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
      (&DAT_ram_010419f0)[uVar2 * 3] = (&DAT_ram_010419f0)[uVar2 * 3] - iVar3;
    }
  }
  uVar2 = 0xffffffff;
  if (param_1 <=
      (int)&PTR_ram_000084d0 - ((&DAT_ram_010419f4)[uVar7 * 3] + (&DAT_ram_010419f0)[uVar7 * 3])) {
    uVar2 = uVar7;
  }
  return (int)(short)uVar2;
}


/* ---- disassembly ----
ram:000baae0  add -0x4,sp
ram:000baae2  st.w r29,0x0[sp]
ram:000baae6  mov r6,r29
ram:000baae8  mov -0x1,r6
ram:000baaea  mov 0x0,r12
ram:000baaec  br 0x000bab76
ram:000baaee  LAB_ram_000baaee: mulhi 0xc,r8,r9
ram:000baaf2  ld.w 0x0[r10],r15
ram:000baaf6  ld.w 0x4[r10],r16
ram:000baafa  mov r9,r11
ram:000baafc  add r13,r11
ram:000baafe  ld.w 0x0[r11],r12
ram:000bab02  add r15,r16
ram:000bab04  mov r12,r10
ram:000bab06  sub r16,r10
ram:000bab08  cmp r29,r10
ram:000bab0a  bge 0x000bab74
ram:000bab0c  mov r10,r7
ram:000bab0e  cmp r0,r7
ram:000bab10  be 0x000bab74
ram:000bab12  mov r12,r10
ram:000bab14  ld.w 0x4[r11],r12
ram:000bab18  movhi 0x107,r0,r14
ram:000bab1c  movea 0x257c,r14,r14
ram:000bab20  add r14,r10
ram:000bab22  cmp r0,r12
ram:000bab24  be 0x000bab66
ram:000bab26  mov r10,r11
ram:000bab28  sub r7,r11
ram:000bab2a  mov r10,r14
ram:000bab2c  mov r11,r13
ram:000bab2e  sub r14,r13
ram:000bab30  cmp r12,r13
ram:000bab32  bh 0x000bab56
ram:000bab34  mov r12,r10
ram:000bab36  add r11,r10
ram:000bab38  addi -0x1,r10,r11
ram:000bab3c  mov r12,r17
ram:000bab3e  add r14,r17
ram:000bab40  addi -0x1,r17,r14
ram:000bab44  LAB_ram_000bab44: ld.b 0x0[r14],r16
ram:000bab48  add -0x1,r14
ram:000bab4a  st.b r16,0x0[r11]
ram:000bab4e  add -0x1,r11
ram:000bab50  add -0x1,r12
ram:000bab52  bne 0x000bab44
ram:000bab54  br 0x000bab66
ram:000bab56  LAB_ram_000bab56: ld.b 0x0[r14],r15
ram:000bab5a  add 0x1,r14
ram:000bab5c  st.b r15,0x0[r11]
ram:000bab60  add 0x1,r11
ram:000bab62  add -0x1,r12
ram:000bab64  bne 0x000bab56
ram:000bab66  LAB_ram_000bab66: movhi 0x104,r9,r9
ram:000bab6a  ld.w 0x19f0[r9],r12
ram:000bab6e  sub r7,r12
ram:000bab70  st.w r12,0x19f0[r9]
ram:000bab74  LAB_ram_000bab74: mov r8,r12
ram:000bab76  LAB_ram_000bab76: mulhi 0xc,r12,r10
ram:000bab7a  movhi 0x104,r0,r13
ram:000bab7e  movea 0x19f0,r13,r13
ram:000bab82  add r13,r10
ram:000bab84  ld.h 0x8[r10],r8
ram:000bab88  andi 0xffff,r8,r8
ram:000bab8c  bne 0x000baaee
ram:000bab8e  ld.w 0x4[r10],r17
ram:000bab92  ld.w 0x0[r10],r16
ram:000bab96  movhi 0x1,r0,r14
ram:000bab9a  movea -0x7b30,r14,r14
ram:000bab9e  add r16,r17
ram:000baba0  sub r17,r14
ram:000baba2  cmp r29,r14
ram:000baba4  blt 0x000baba8
ram:000baba6  mov r12,r6
ram:000baba8  LAB_ram_000baba8: ld.w 0x0[sp],r29
ram:000babac  mov r6,r10
ram:000babae  shl 0x10,r10
ram:000babb0  sar 0x10,r10
ram:000babb2  add 0x4,sp
ram:000babb4  jmp [lp]
*/
