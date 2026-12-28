// FUN_ram_000120b8 @ ram:000120b8  (168 bytes)

void FUN_ram_000120b8(int param_1)

{
  uint uVar1;
  
  if (((&DAT_ram_010462ba)[param_1] & 2) != 0) {
    for (uVar1 = (uint)*(ushort *)(&DAT_ram_000c23f8 + param_1 * 2);
        uVar1 < *(ushort *)(&DAT_ram_000c23f8 + (param_1 + 1) * 2); uVar1 = uVar1 + 1 & 0xffff) {
      if ((&DAT_ram_010462a2)[uVar1] == -1) {
        (&DAT_ram_010462a2)[uVar1] = 0;
        FUN_ram_0000a558();
        (&DAT_ram_0104628a)[uVar1] = (&DAT_ram_0104628a)[uVar1] | 0x80;
        FUN_ram_0000a526();
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000120b8  add -0xc,sp
ram:000120ba  st.w lp,0x8[sp]
ram:000120be  st.w r28,0x4[sp]
ram:000120c2  st.w r29,0x0[sp]
ram:000120c6  mov r6,r28
ram:000120c8  mov 0x10462ba,r16
ram:000120ce  mov r28,r17
ram:000120d0  add r16,r17
ram:000120d2  ld.bu 0x0[r17],r14
ram:000120d6  andi 0x2,r14,r15
ram:000120da  cmp r0,r15
ram:000120dc  be 0x00012150
ram:000120de  mov r28,r12
ram:000120e0  shl 0x1,r12
ram:000120e2  mov r12,r13
ram:000120e4  mov 0xc23f8,r10
ram:000120ea  mov r13,r11
ram:000120ec  add r10,r11
ram:000120ee  ld.hu 0x0[r11],r29
ram:000120f2  br 0x00012132
ram:000120f4  LAB_ram_000120f4: mov 0x10462a2,r16
ram:000120fa  mov r29,r17
ram:000120fc  add r16,r17
ram:000120fe  ld.bu 0x0[r17],r15
ram:00012102  addi -0xff,r15,r0
ram:00012106  bne 0x0001212e
ram:00012108  mov 0x10462a2,r13
ram:0001210e  mov r29,r14
ram:00012110  add r13,r14
ram:00012112  st.b r0,0x0[r14]
ram:00012116  jarl 0x0000a558,lp
ram:0001211a  mov 0x104628a,r11
ram:00012120  mov r29,r12
ram:00012122  add r11,r12
ram:00012124  mov r12,r10
ram:00012126  set1 0x7,0x0[r10]
ram:0001212a  jarl 0x0000a526,lp
ram:0001212e  LAB_ram_0001212e: add 0x1,r29
ram:00012130  zxh r29
ram:00012132  LAB_ram_00012132: mov r29,r17
ram:00012134  addi 0x1,r28,r16
ram:00012138  mov r16,r14
ram:0001213a  shl 0x1,r14
ram:0001213c  mov r14,r15
ram:0001213e  mov 0xc23f8,r12
ram:00012144  mov r15,r13
ram:00012146  add r12,r13
ram:00012148  ld.hu 0x0[r13],r11
ram:0001214c  cmp r11,r17
ram:0001214e  bc 0x000120f4
ram:00012150  LAB_ram_00012150: ld.w 0x8[sp],lp
ram:00012154  ld.w 0x0[sp],r29
ram:00012158  ld.w 0x4[sp],r28
ram:0001215c  add 0xc,sp
ram:0001215e  jmp [lp]
*/
