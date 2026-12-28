// il_rx_timeout_connect @ ram:00011438  (524 bytes)

/* (channel, network) Network started: its timeouts begin */

void il_rx_timeout_connect(int param_1,uint param_2)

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
  if ((((&DAT_ram_010d54ca)[param_1] & 8) != 0) &&
     (((&DAT_ram_000bbf8e)[param_2 & 7] & (&vn_timeout_active)[(int)uVar9 >> 3]) == 0)) {
    uVar3 = (uint)*(ushort *)((int)&PTR_DAT_ram_00110000_ram_000bca88 + param_1 * 2);
    uVar8 = (int)uVar3 >> 3;
    while (uVar8 = uVar8 & 0xffff,
          uVar3 < *(ushort *)((int)&PTR_DAT_ram_00110000_ram_000bca88 + (param_1 + 1) * 2)) {
      bVar6 = (&DAT_ram_010d553c)[uVar8] & (&vn_rx_frames)[uVar8 + uVar9 * 6] |
              (&DAT_ram_010d54d2)[uVar8];
      bVar1 = (&DAT_ram_010d54d2)[uVar8];
      (&DAT_ram_010d54d2)[uVar8] = bVar6;
      bVar2 = (&DAT_ram_000bbf96)[uVar3 & 7];
      for (bVar4 = (&DAT_ram_010d553c)[uVar8] & (&vn_rx_frames)[uVar8 + uVar9 * 6]; bVar4 != 0;
          bVar4 = bVar4 & bVar7) {
        if (((bVar2 & (bVar1 ^ bVar6)) != 0) &&
           (uVar5 = (uint)*(byte *)((int)&il_rx_timeout_index + uVar3), uVar5 != 0xff)) {
          *(undefined2 *)(&DAT_ram_010d5430 + uVar5 * 2) =
               *(undefined2 *)((int)&PTR_DAT_ram_015e00fa_ram_000bcc24 + uVar5 * 2);
        }
        bVar7 = ~bVar2;
        uVar3 = uVar3 + 1 & 0xffff;
        bVar2 = bVar2 << 1;
      }
      uVar8 = uVar8 + 1;
      uVar3 = (uVar8 & 0x1fff) << 3;
    }
    (&vn_timeout_active)[(int)uVar9 >> 3] =
         (&vn_timeout_active)[(int)uVar9 >> 3] | (&DAT_ram_000bbf8e)[param_2 & 7];
  }
  return;
}


/* ---- disassembly ----
ram:00011438  add -0xc,sp
ram:0001143a  st.w r27,0x8[sp]
ram:0001143e  st.w r28,0x4[sp]
ram:00011442  st.w r29,0x0[sp]
ram:00011446  mov r6,r28
ram:00011448  mov r7,r29
ram:0001144a  zxb r29
ram:0001144c  mov 0x10d54ca,r16
ram:00011452  mov r28,r17
ram:00011454  add r16,r17
ram:00011456  ld.bu 0x0[r17],r14
ram:0001145a  andi 0x8,r14,r15
ram:0001145e  cmp r0,r15
ram:00011460  bne 0x00011466
ram:00011462  jr 0x00011634
ram:00011466  LAB_ram_00011466: mov r29,r13
ram:00011468  mov r13,r12
ram:0001146a  sar 0x3,r12
ram:0001146c  mov 0x10d5546,r10
ram:00011472  mov r12,r11
ram:00011474  add r10,r11
ram:00011476  ld.bu 0x0[r11],r17
ram:0001147a  mov r29,r16
ram:0001147c  andi 0x7,r16,r15
ram:00011480  mov 0xbbf8e,r13
ram:00011486  mov r15,r14
ram:00011488  add r13,r14
ram:0001148a  ld.bu 0x0[r14],r12
ram:0001148e  mov r12,r11
ram:00011490  and r17,r11
ram:00011492  cmp r0,r11
ram:00011494  be 0x0001149a
ram:00011496  jr 0x00011634
ram:0001149a  LAB_ram_0001149a: mov r28,r17
ram:0001149c  shl 0x1,r17
ram:0001149e  mov r17,r10
ram:000114a0  mov 0xbca88,r15
ram:000114a6  mov r10,r16
ram:000114a8  add r15,r16
ram:000114aa  ld.hu 0x0[r16],r8
ram:000114ae  mov r8,r14
ram:000114b0  mov r14,r13
ram:000114b2  sar 0x3,r13
ram:000114b4  mov r13,r12
ram:000114b6  zxh r12
ram:000114b8  mov r12,r9
ram:000114ba  jr 0x000115e2
ram:000114be  LAB_ram_000114be: mov 0x10d54d2,r10
ram:000114c4  mov r9,r11
ram:000114c6  add r10,r11
ram:000114c8  ld.bu 0x0[r11],r17
ram:000114cc  mulhi 0x6,r29,r16
ram:000114d0  mov r9,r14
ram:000114d2  add r16,r14
ram:000114d4  mov r14,r15
ram:000114d6  mov 0xbced4,r12
ram:000114dc  mov r15,r13
ram:000114de  add r12,r13
ram:000114e0  ld.bu 0x0[r13],r11
ram:000114e4  mov 0x10d553c,r16
ram:000114ea  mov r9,r10
ram:000114ec  add r16,r10
ram:000114ee  ld.bu 0x0[r10],r15
ram:000114f2  mov r15,r14
ram:000114f4  and r11,r14
ram:000114f6  mov r14,r13
ram:000114f8  or r17,r13
ram:000114fa  mov r13,r12
ram:000114fc  zxb r12
ram:000114fe  mov r12,r7
ram:00011500  mov r7,r11
ram:00011502  mov 0x10d54d2,r17
ram:00011508  mov r9,r10
ram:0001150a  add r17,r10
ram:0001150c  ld.bu 0x0[r10],r16
ram:00011510  mov r16,r15
ram:00011512  xor r11,r15
ram:00011514  mov r15,r14
ram:00011516  zxb r14
ram:00011518  mov r14,r27
ram:0001151a  mov 0x10d54d2,r12
ram:00011520  mov r9,r13
ram:00011522  add r12,r13
ram:00011524  st.b r7,0x0[r13]
ram:00011528  mulhi 0x6,r29,r11
ram:0001152c  mov r9,r17
ram:0001152e  add r11,r17
ram:00011530  mov r17,r10
ram:00011532  mov 0xbced4,r15
ram:00011538  mov r10,r16
ram:0001153a  add r15,r16
ram:0001153c  ld.bu 0x0[r16],r14
ram:00011540  mov 0x10d553c,r12
ram:00011546  mov r9,r13
ram:00011548  add r12,r13
ram:0001154a  ld.bu 0x0[r13],r11
ram:0001154e  mov r11,r10
ram:00011550  and r14,r10
ram:00011552  mov r10,r17
ram:00011554  zxb r17
ram:00011556  mov r17,r7
ram:00011558  mov r8,r16
ram:0001155a  andi 0x7,r16,r15
ram:0001155e  mov 0xbbf96,r13
ram:00011564  mov r15,r14
ram:00011566  add r13,r14
ram:00011568  ld.bu 0x0[r14],r6
ram:0001156c  br 0x000115cc
ram:0001156e  LAB_ram_0001156e: mov r27,r12
ram:00011570  mov r6,r11
ram:00011572  mov r11,r10
ram:00011574  and r12,r10
ram:00011576  cmp r0,r10
ram:00011578  be 0x000115b4
ram:0001157a  mov 0xbcdbc,r16
ram:00011580  mov r8,r17
ram:00011582  add r16,r17
ram:00011584  ld.bu 0x0[r17],r10
ram:00011588  addi -0xff,r10,r0
ram:0001158c  be 0x000115b4
ram:0001158e  mov r10,r14
ram:00011590  shl 0x1,r14
ram:00011592  mov r14,r15
ram:00011594  mov 0x10d5430,r12
ram:0001159a  mov r15,r13
ram:0001159c  add r12,r13
ram:0001159e  shl 0x1,r10
ram:000115a0  mov r10,r11
ram:000115a2  mov 0xbcc24,r16
ram:000115a8  mov r11,r17
ram:000115aa  add r16,r17
ram:000115ac  ld.hu 0x0[r17],r15
ram:000115b0  st.h r15,0x0[r13]
ram:000115b4  LAB_ram_000115b4: mov r6,r14
ram:000115b6  not r14,r13
ram:000115b8  mov r13,r12
ram:000115ba  zxb r12
ram:000115bc  mov r12,r11
ram:000115be  mov r11,r10
ram:000115c0  and r10,r7
ram:000115c2  zxb r7
ram:000115c4  add 0x1,r8
ram:000115c6  zxh r8
ram:000115c8  shl 0x1,r6
ram:000115ca  zxb r6
ram:000115cc  LAB_ram_000115cc: mov r7,r17
ram:000115ce  cmp r0,r17
ram:000115d0  bne 0x0001156e
ram:000115d2  add 0x1,r9
ram:000115d4  zxh r9
ram:000115d6  mov r9,r16
ram:000115d8  mov r16,r15
ram:000115da  shl 0x3,r15
ram:000115dc  mov r15,r14
ram:000115de  zxh r14
ram:000115e0  mov r14,r8
ram:000115e2  LAB_ram_000115e2: mov r8,r13
ram:000115e4  addi 0x1,r28,r12
ram:000115e8  mov r12,r10
ram:000115ea  shl 0x1,r10
ram:000115ec  mov r10,r11
ram:000115ee  mov 0xbca88,r16
ram:000115f4  mov r11,r17
ram:000115f6  add r16,r17
ram:000115f8  ld.hu 0x0[r17],r15
ram:000115fc  cmp r15,r13
ram:000115fe  bnc 0x00011604
ram:00011600  jr 0x000114be
ram:00011604  LAB_ram_00011604: mov r29,r14
ram:00011606  andi 0x7,r14,r13
ram:0001160a  mov 0xbbf8e,r11
ram:00011610  mov r13,r12
ram:00011612  add r11,r12
ram:00011614  ld.bu 0x0[r12],r10
ram:00011618  mov r10,r17
ram:0001161a  mov r29,r16
ram:0001161c  mov r16,r15
ram:0001161e  sar 0x3,r15
ram:00011620  mov 0x10d5546,r13
ram:00011626  mov r15,r14
ram:00011628  add r13,r14
ram:0001162a  ld.bu 0x0[r14],r12
ram:0001162e  or r17,r12
ram:00011630  st.b r12,0x0[r14]
ram:00011634  LAB_ram_00011634: ld.w 0x0[sp],r29
ram:00011638  ld.w 0x4[sp],r28
ram:0001163c  ld.w 0x8[sp],r27
ram:00011640  add 0xc,sp
ram:00011642  jmp [lp]
*/
