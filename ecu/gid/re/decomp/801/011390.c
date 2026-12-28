// FUN_ram_00011390 @ ram:00011390  (524 bytes)

void FUN_ram_00011390(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = param_2 & 0xff;
  if ((((&DAT_ram_010462ba)[param_1] & 8) != 0) &&
     (((&DAT_ram_000c1906)[param_2 & 7] & (&DAT_ram_01046336)[(int)uVar9 >> 3]) == 0)) {
    uVar3 = (uint)*(ushort *)((int)&PTR_DAT_ram_00110000_ram_000c2400 + param_1 * 2);
    uVar8 = (int)uVar3 >> 3;
    while (uVar8 = uVar8 & 0xffff,
          uVar3 < *(ushort *)((int)&PTR_DAT_ram_00110000_ram_000c2400 + (param_1 + 1) * 2)) {
      bVar6 = (&DAT_ram_0104632c)[uVar8] & (&DAT_ram_000c284c)[uVar8 + uVar9 * 6] |
              (&DAT_ram_010462c2)[uVar8];
      bVar1 = (&DAT_ram_010462c2)[uVar8];
      (&DAT_ram_010462c2)[uVar8] = bVar6;
      bVar2 = (&DAT_ram_000c190e)[uVar3 & 7];
      for (bVar4 = (&DAT_ram_0104632c)[uVar8] & (&DAT_ram_000c284c)[uVar8 + uVar9 * 6]; bVar4 != 0;
          bVar4 = bVar4 & bVar7) {
        if (((bVar2 & (bVar1 ^ bVar6)) != 0) &&
           (uVar5 = (uint)*(byte *)((int)&PTR_ram_000c2734 + uVar3), uVar5 != 0xff)) {
          *(undefined2 *)(&DAT_ram_01046220 + uVar5 * 2) =
               *(undefined2 *)(&DAT_ram_000c259c + uVar5 * 2);
        }
        bVar7 = ~bVar2;
        uVar3 = uVar3 + 1 & 0xffff;
        bVar2 = bVar2 << 1;
      }
      uVar8 = uVar8 + 1;
      uVar3 = (uVar8 & 0x1fff) << 3;
    }
    (&DAT_ram_01046336)[(int)uVar9 >> 3] =
         (&DAT_ram_01046336)[(int)uVar9 >> 3] | (&DAT_ram_000c1906)[param_2 & 7];
  }
  return;
}


/* ---- disassembly ----
ram:00011390  add -0xc,sp
ram:00011392  st.w r27,0x8[sp]
ram:00011396  st.w r28,0x4[sp]
ram:0001139a  st.w r29,0x0[sp]
ram:0001139e  mov r6,r28
ram:000113a0  mov r7,r29
ram:000113a2  zxb r29
ram:000113a4  mov 0x10462ba,r16
ram:000113aa  mov r28,r17
ram:000113ac  add r16,r17
ram:000113ae  ld.bu 0x0[r17],r14
ram:000113b2  andi 0x8,r14,r15
ram:000113b6  cmp r0,r15
ram:000113b8  bne 0x000113be
ram:000113ba  jr 0x0001158c
ram:000113be  LAB_ram_000113be: mov r29,r13
ram:000113c0  mov r13,r12
ram:000113c2  sar 0x3,r12
ram:000113c4  mov 0x1046336,r10
ram:000113ca  mov r12,r11
ram:000113cc  add r10,r11
ram:000113ce  ld.bu 0x0[r11],r17
ram:000113d2  mov r29,r16
ram:000113d4  andi 0x7,r16,r15
ram:000113d8  mov 0xc1906,r13
ram:000113de  mov r15,r14
ram:000113e0  add r13,r14
ram:000113e2  ld.bu 0x0[r14],r12
ram:000113e6  mov r12,r11
ram:000113e8  and r17,r11
ram:000113ea  cmp r0,r11
ram:000113ec  be 0x000113f2
ram:000113ee  jr 0x0001158c
ram:000113f2  LAB_ram_000113f2: mov r28,r17
ram:000113f4  shl 0x1,r17
ram:000113f6  mov r17,r10
ram:000113f8  mov 0xc2400,r15
ram:000113fe  mov r10,r16
ram:00011400  add r15,r16
ram:00011402  ld.hu 0x0[r16],r8
ram:00011406  mov r8,r14
ram:00011408  mov r14,r13
ram:0001140a  sar 0x3,r13
ram:0001140c  mov r13,r12
ram:0001140e  zxh r12
ram:00011410  mov r12,r9
ram:00011412  jr 0x0001153a
ram:00011416  LAB_ram_00011416: mov 0x10462c2,r10
ram:0001141c  mov r9,r11
ram:0001141e  add r10,r11
ram:00011420  ld.bu 0x0[r11],r17
ram:00011424  mulhi 0x6,r29,r16
ram:00011428  mov r9,r14
ram:0001142a  add r16,r14
ram:0001142c  mov r14,r15
ram:0001142e  mov 0xc284c,r12
ram:00011434  mov r15,r13
ram:00011436  add r12,r13
ram:00011438  ld.bu 0x0[r13],r11
ram:0001143c  mov 0x104632c,r16
ram:00011442  mov r9,r10
ram:00011444  add r16,r10
ram:00011446  ld.bu 0x0[r10],r15
ram:0001144a  mov r15,r14
ram:0001144c  and r11,r14
ram:0001144e  mov r14,r13
ram:00011450  or r17,r13
ram:00011452  mov r13,r12
ram:00011454  zxb r12
ram:00011456  mov r12,r7
ram:00011458  mov r7,r11
ram:0001145a  mov 0x10462c2,r17
ram:00011460  mov r9,r10
ram:00011462  add r17,r10
ram:00011464  ld.bu 0x0[r10],r16
ram:00011468  mov r16,r15
ram:0001146a  xor r11,r15
ram:0001146c  mov r15,r14
ram:0001146e  zxb r14
ram:00011470  mov r14,r27
ram:00011472  mov 0x10462c2,r12
ram:00011478  mov r9,r13
ram:0001147a  add r12,r13
ram:0001147c  st.b r7,0x0[r13]
ram:00011480  mulhi 0x6,r29,r11
ram:00011484  mov r9,r17
ram:00011486  add r11,r17
ram:00011488  mov r17,r10
ram:0001148a  mov 0xc284c,r15
ram:00011490  mov r10,r16
ram:00011492  add r15,r16
ram:00011494  ld.bu 0x0[r16],r14
ram:00011498  mov 0x104632c,r12
ram:0001149e  mov r9,r13
ram:000114a0  add r12,r13
ram:000114a2  ld.bu 0x0[r13],r11
ram:000114a6  mov r11,r10
ram:000114a8  and r14,r10
ram:000114aa  mov r10,r17
ram:000114ac  zxb r17
ram:000114ae  mov r17,r7
ram:000114b0  mov r8,r16
ram:000114b2  andi 0x7,r16,r15
ram:000114b6  mov 0xc190e,r13
ram:000114bc  mov r15,r14
ram:000114be  add r13,r14
ram:000114c0  ld.bu 0x0[r14],r6
ram:000114c4  br 0x00011524
ram:000114c6  LAB_ram_000114c6: mov r27,r12
ram:000114c8  mov r6,r11
ram:000114ca  mov r11,r10
ram:000114cc  and r12,r10
ram:000114ce  cmp r0,r10
ram:000114d0  be 0x0001150c
ram:000114d2  mov 0xc2734,r16
ram:000114d8  mov r8,r17
ram:000114da  add r16,r17
ram:000114dc  ld.bu 0x0[r17],r10
ram:000114e0  addi -0xff,r10,r0
ram:000114e4  be 0x0001150c
ram:000114e6  mov r10,r14
ram:000114e8  shl 0x1,r14
ram:000114ea  mov r14,r15
ram:000114ec  mov 0x1046220,r12
ram:000114f2  mov r15,r13
ram:000114f4  add r12,r13
ram:000114f6  shl 0x1,r10
ram:000114f8  mov r10,r11
ram:000114fa  mov 0xc259c,r16
ram:00011500  mov r11,r17
ram:00011502  add r16,r17
ram:00011504  ld.hu 0x0[r17],r15
ram:00011508  st.h r15,0x0[r13]
ram:0001150c  LAB_ram_0001150c: mov r6,r14
ram:0001150e  not r14,r13
ram:00011510  mov r13,r12
ram:00011512  zxb r12
ram:00011514  mov r12,r11
ram:00011516  mov r11,r10
ram:00011518  and r10,r7
ram:0001151a  zxb r7
ram:0001151c  add 0x1,r8
ram:0001151e  zxh r8
ram:00011520  shl 0x1,r6
ram:00011522  zxb r6
ram:00011524  LAB_ram_00011524: mov r7,r17
ram:00011526  cmp r0,r17
ram:00011528  bne 0x000114c6
ram:0001152a  add 0x1,r9
ram:0001152c  zxh r9
ram:0001152e  mov r9,r16
ram:00011530  mov r16,r15
ram:00011532  shl 0x3,r15
ram:00011534  mov r15,r14
ram:00011536  zxh r14
ram:00011538  mov r14,r8
ram:0001153a  LAB_ram_0001153a: mov r8,r13
ram:0001153c  addi 0x1,r28,r12
ram:00011540  mov r12,r10
ram:00011542  shl 0x1,r10
ram:00011544  mov r10,r11
ram:00011546  mov 0xc2400,r16
ram:0001154c  mov r11,r17
ram:0001154e  add r16,r17
ram:00011550  ld.hu 0x0[r17],r15
ram:00011554  cmp r15,r13
ram:00011556  bnc 0x0001155c
ram:00011558  jr 0x00011416
ram:0001155c  LAB_ram_0001155c: mov r29,r14
ram:0001155e  andi 0x7,r14,r13
ram:00011562  mov 0xc1906,r11
ram:00011568  mov r13,r12
ram:0001156a  add r11,r12
ram:0001156c  ld.bu 0x0[r12],r10
ram:00011570  mov r10,r17
ram:00011572  mov r29,r16
ram:00011574  mov r16,r15
ram:00011576  sar 0x3,r15
ram:00011578  mov 0x1046336,r13
ram:0001157e  mov r15,r14
ram:00011580  add r13,r14
ram:00011582  ld.bu 0x0[r14],r12
ram:00011586  or r17,r12
ram:00011588  st.b r12,0x0[r14]
ram:0001158c  LAB_ram_0001158c: ld.w 0x0[sp],r29
ram:00011590  ld.w 0x4[sp],r28
ram:00011594  ld.w 0x8[sp],r27
ram:00011598  add 0xc,sp
ram:0001159a  jmp [lp]
*/
