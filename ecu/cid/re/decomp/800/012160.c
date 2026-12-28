// il_tx_resend @ ram:00012160  (168 bytes)

/* (channel) After bus-off: frames that were under way are due again */

void il_tx_resend(int param_1)

{
  uint uVar1;
  
  if (((&DAT_ram_010d4ba2)[param_1] & 2) != 0) {
    for (uVar1 = (uint)*(ushort *)((int)&PTR_DAT_ram_00130000_ram_000bbbd0 + param_1 * 2);
        uVar1 < *(ushort *)((int)&PTR_DAT_ram_00130000_ram_000bbbd0 + (param_1 + 1) * 2);
        uVar1 = uVar1 + 1 & 0xffff) {
      if ((&DAT_ram_010d4b8a)[uVar1] == -1) {
        (&DAT_ram_010d4b8a)[uVar1] = 0;
        can_global_irq_disable();
        (&il_tx_flags)[uVar1] = (&il_tx_flags)[uVar1] | 0x80;
        can_global_irq_restore();
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00012160  add -0xc,sp
ram:00012162  st.w lp,0x8[sp]
ram:00012166  st.w r28,0x4[sp]
ram:0001216a  st.w r29,0x0[sp]
ram:0001216e  mov r6,r28
ram:00012170  mov 0x10d4ba2,r16
ram:00012176  mov r28,r17
ram:00012178  add r16,r17
ram:0001217a  ld.bu 0x0[r17],r14
ram:0001217e  andi 0x2,r14,r15
ram:00012182  cmp r0,r15
ram:00012184  be 0x000121f8
ram:00012186  mov r28,r12
ram:00012188  shl 0x1,r12
ram:0001218a  mov r12,r13
ram:0001218c  mov 0xbbbd0,r10
ram:00012192  mov r13,r11
ram:00012194  add r10,r11
ram:00012196  ld.hu 0x0[r11],r29
ram:0001219a  br 0x000121da
ram:0001219c  LAB_ram_0001219c: mov 0x10d4b8a,r16
ram:000121a2  mov r29,r17
ram:000121a4  add r16,r17
ram:000121a6  ld.bu 0x0[r17],r15
ram:000121aa  addi -0xff,r15,r0
ram:000121ae  bne 0x000121d6
ram:000121b0  mov 0x10d4b8a,r13
ram:000121b6  mov r29,r14
ram:000121b8  add r13,r14
ram:000121ba  st.b r0,0x0[r14]
ram:000121be  jarl 0x0000a600,lp
ram:000121c2  mov 0x10d4b72,r11
ram:000121c8  mov r29,r12
ram:000121ca  add r11,r12
ram:000121cc  mov r12,r10
ram:000121ce  set1 0x7,0x0[r10]
ram:000121d2  jarl 0x0000a5ce,lp
ram:000121d6  LAB_ram_000121d6: add 0x1,r29
ram:000121d8  zxh r29
ram:000121da  LAB_ram_000121da: mov r29,r17
ram:000121dc  addi 0x1,r28,r16
ram:000121e0  mov r16,r14
ram:000121e2  shl 0x1,r14
ram:000121e4  mov r14,r15
ram:000121e6  mov 0xbbbd0,r12
ram:000121ec  mov r15,r13
ram:000121ee  add r12,r13
ram:000121f0  ld.hu 0x0[r13],r11
ram:000121f4  cmp r11,r17
ram:000121f6  bc 0x0001219c
ram:000121f8  LAB_ram_000121f8: ld.w 0x8[sp],lp
ram:000121fc  ld.w 0x0[sp],r29
ram:00012200  ld.w 0x4[sp],r28
ram:00012204  add 0xc,sp
ram:00012206  jmp [lp]
*/
