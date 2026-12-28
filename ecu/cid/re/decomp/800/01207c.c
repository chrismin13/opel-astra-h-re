// il_tx_clear_unconnected @ ram:0001207c  (208 bytes)

/* After communication-off: forgets send requests of frames without a network */

void il_tx_clear_unconnected(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  can_global_irq_disable();
  uVar3 = (uint)*(short *)((int)&PTR_DAT_ram_00130000_ram_000bbbd0 + param_1 * 2);
  uVar2 = (int)uVar3 >> 3 & 0xff;
  bVar1 = (&DAT_ram_000bb0e6)[uVar3 & 7];
  if (((&DAT_ram_010d4ba2)[param_1] & 2) != 0) {
    for (; (int)uVar3 <
           (int)(uint)*(ushort *)((int)&PTR_DAT_ram_00130000_ram_000bbbd0 + (param_1 + 1) * 2);
        uVar3 = (uint)(short)((short)uVar3 + 1)) {
      if ((bVar1 & (&DAT_ram_010d4c20)[uVar2]) == 0) {
        (&il_tx_flags)[uVar3] = (&il_tx_flags)[uVar3] & 0x7f;
      }
      bVar1 = bVar1 * '\x02';
      if (bVar1 == 0) {
        uVar2 = uVar2 + 1 & 0xff;
        bVar1 = 1;
      }
    }
  }
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001207c  add -0x8,sp
ram:0001207e  st.w lp,0x4[sp]
ram:00012082  st.w r29,0x0[sp]
ram:00012086  mov r6,r29
ram:00012088  jarl 0x0000a600,lp
ram:0001208c  mov r29,r16
ram:0001208e  shl 0x1,r16
ram:00012090  mov r16,r17
ram:00012092  mov 0xbbbd0,r14
ram:00012098  mov r17,r15
ram:0001209a  add r14,r15
ram:0001209c  ld.h 0x0[r15],r13
ram:000120a0  mov r13,r9
ram:000120a2  mov r9,r12
ram:000120a4  mov r12,r11
ram:000120a6  sar 0x3,r11
ram:000120a8  mov r11,r10
ram:000120aa  zxb r10
ram:000120ac  mov r10,r7
ram:000120ae  mov r9,r17
ram:000120b0  andi 0x7,r17,r16
ram:000120b4  mov 0xbb0e6,r14
ram:000120ba  mov r16,r15
ram:000120bc  add r14,r15
ram:000120be  ld.bu 0x0[r15],r8
ram:000120c2  mov 0x10d4ba2,r12
ram:000120c8  mov r29,r13
ram:000120ca  add r12,r13
ram:000120cc  ld.bu 0x0[r13],r10
ram:000120d0  andi 0x2,r10,r11
ram:000120d4  cmp r0,r11
ram:000120d6  be 0x0001213c
ram:000120d8  br 0x0001211e
ram:000120da  LAB_ram_000120da: mov 0x10d4c20,r16
ram:000120e0  mov r7,r17
ram:000120e2  add r16,r17
ram:000120e4  ld.bu 0x0[r17],r15
ram:000120e8  mov r8,r14
ram:000120ea  mov r14,r13
ram:000120ec  and r15,r13
ram:000120ee  cmp r0,r13
ram:000120f0  bne 0x0001210a
ram:000120f2  mov 0x10d4b72,r11
ram:000120f8  mov r9,r10
ram:000120fa  add r11,r10
ram:000120fc  mov r10,r12
ram:000120fe  ld.bu 0x0[r12],r17
ram:00012102  andi 0x7f,r17,r17
ram:00012106  st.b r17,0x0[r12]
ram:0001210a  LAB_ram_0001210a: shl 0x1,r8
ram:0001210c  zxb r8
ram:0001210e  mov r8,r16
ram:00012110  cmp r0,r16
ram:00012112  bne 0x0001211a
ram:00012114  add 0x1,r7
ram:00012116  zxb r7
ram:00012118  mov 0x1,r8
ram:0001211a  LAB_ram_0001211a: add 0x1,r9
ram:0001211c  sxh r9
ram:0001211e  LAB_ram_0001211e: mov r9,r15
ram:00012120  addi 0x1,r29,r14
ram:00012124  mov r14,r12
ram:00012126  shl 0x1,r12
ram:00012128  mov r12,r13
ram:0001212a  mov 0xbbbd0,r10
ram:00012130  mov r13,r11
ram:00012132  add r10,r11
ram:00012134  ld.hu 0x0[r11],r17
ram:00012138  cmp r17,r15
ram:0001213a  blt 0x000120da
ram:0001213c  LAB_ram_0001213c: jarl 0x0000a5ce,lp
ram:00012140  ld.w 0x4[sp],lp
ram:00012144  ld.w 0x0[sp],r29
ram:00012148  add 0x8,sp
ram:0001214a  jmp [lp]
*/
