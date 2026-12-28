// FUN_ram_0001159c @ ram:0001159c  (278 bytes)

undefined4 FUN_ram_0001159c(int param_1,uint param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  if (((&DAT_ram_010462ba)[param_1] & 8) == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    iVar3 = (int)(param_2 & 0xff) >> 3;
    if (((&DAT_ram_000c1906)[param_2 & 7] & (&DAT_ram_01046334)[iVar3]) == 0) {
      uVar1 = *(ushort *)((int)&PTR_DAT_ram_00110000_ram_000c2400 + (param_1 + 1) * 2);
      for (uVar4 = (int)(uint)*(ushort *)((int)&PTR_DAT_ram_00110000_ram_000c2400 + param_1 * 2) >>
                   3; uVar4 = uVar4 & 0xffff, uVar4 <= ((int)(uVar1 - 1) >> 3 & 0xffffU);
          uVar4 = uVar4 + 1) {
        (&DAT_ram_010462bc)[uVar4] =
             (&DAT_ram_010462bc)[uVar4] |
             (&DAT_ram_0104632c)[uVar4] & (&DAT_ram_000c284c)[uVar4 + (param_2 & 0xff) * 6];
      }
      (&DAT_ram_01046334)[iVar3] = (&DAT_ram_01046334)[iVar3] | (&DAT_ram_000c1906)[param_2 & 7];
      uVar2 = 1;
    }
    else {
      uVar2 = 0xfffffffc;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0001159c  zxb r7
ram:0001159e  mov 0x10462ba,r16
ram:000115a4  mov r6,r17
ram:000115a6  add r16,r17
ram:000115a8  ld.bu 0x0[r17],r14
ram:000115ac  andi 0x8,r14,r15
ram:000115b0  cmp r0,r15
ram:000115b2  bne 0x000115b8
ram:000115b4  mov -0x3,r11
ram:000115b6  br 0x000116ae
ram:000115b8  LAB_ram_000115b8: mov r7,r13
ram:000115ba  mov r13,r12
ram:000115bc  sar 0x3,r12
ram:000115be  mov 0x1046334,r10
ram:000115c4  mov r12,r11
ram:000115c6  add r10,r11
ram:000115c8  ld.bu 0x0[r11],r17
ram:000115cc  mov r7,r16
ram:000115ce  andi 0x7,r16,r15
ram:000115d2  mov 0xc1906,r13
ram:000115d8  mov r15,r14
ram:000115da  add r13,r14
ram:000115dc  ld.bu 0x0[r14],r12
ram:000115e0  mov r12,r11
ram:000115e2  and r17,r11
ram:000115e4  cmp r0,r11
ram:000115e6  be 0x000115ec
ram:000115e8  mov -0x4,r11
ram:000115ea  br 0x000116ae
ram:000115ec  LAB_ram_000115ec: mov r6,r17
ram:000115ee  shl 0x1,r17
ram:000115f0  mov r17,r10
ram:000115f2  mov 0xc2400,r15
ram:000115f8  mov r10,r16
ram:000115fa  add r15,r16
ram:000115fc  ld.hu 0x0[r16],r14
ram:00011600  mov r14,r13
ram:00011602  sar 0x3,r13
ram:00011604  mov r13,r12
ram:00011606  zxh r12
ram:00011608  mov r12,r9
ram:0001160a  addi 0x1,r6,r11
ram:0001160e  mov r11,r17
ram:00011610  shl 0x1,r17
ram:00011612  mov r17,r10
ram:00011614  mov 0xc2400,r15
ram:0001161a  mov r10,r16
ram:0001161c  add r15,r16
ram:0001161e  ld.hu 0x0[r16],r14
ram:00011622  addi -0x1,r14,r13
ram:00011626  mov r13,r12
ram:00011628  sar 0x3,r12
ram:0001162a  mov r12,r11
ram:0001162c  zxh r11
ram:0001162e  mov r11,r8
ram:00011630  br 0x00011674
ram:00011632  LAB_ram_00011632: mulhi 0x6,r7,r10
ram:00011636  mov r9,r16
ram:00011638  add r10,r16
ram:0001163a  mov r16,r17
ram:0001163c  mov 0xc284c,r14
ram:00011642  mov r17,r15
ram:00011644  add r14,r15
ram:00011646  ld.bu 0x0[r15],r13
ram:0001164a  mov 0x104632c,r11
ram:00011650  mov r9,r12
ram:00011652  add r11,r12
ram:00011654  ld.bu 0x0[r12],r10
ram:00011658  mov r10,r17
ram:0001165a  and r13,r17
ram:0001165c  mov 0x10462bc,r15
ram:00011662  mov r9,r16
ram:00011664  add r15,r16
ram:00011666  ld.bu 0x0[r16],r14
ram:0001166a  or r17,r14
ram:0001166c  st.b r14,0x0[r16]
ram:00011670  add 0x1,r9
ram:00011672  zxh r9
ram:00011674  LAB_ram_00011674: mov r9,r13
ram:00011676  mov r8,r12
ram:00011678  cmp r12,r13
ram:0001167a  bnh 0x00011632
ram:0001167c  mov r7,r11
ram:0001167e  andi 0x7,r11,r10
ram:00011682  mov 0xc1906,r16
ram:00011688  mov r10,r17
ram:0001168a  add r16,r17
ram:0001168c  ld.bu 0x0[r17],r15
ram:00011690  mov r15,r14
ram:00011692  mov r7,r13
ram:00011694  mov r13,r12
ram:00011696  sar 0x3,r12
ram:00011698  mov 0x1046334,r10
ram:0001169e  mov r12,r11
ram:000116a0  add r10,r11
ram:000116a2  ld.bu 0x0[r11],r17
ram:000116a6  or r14,r17
ram:000116a8  st.b r17,0x0[r11]
ram:000116ac  mov 0x1,r11
ram:000116ae  LAB_ram_000116ae: mov r11,r10
ram:000116b0  jmp [lp]
*/
