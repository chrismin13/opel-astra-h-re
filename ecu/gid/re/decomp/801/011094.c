// FUN_ram_00011094 @ ram:00011094  (114 bytes)

void FUN_ram_00011094(uint param_1)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = (&DAT_ram_000c21d0)[param_1 & 0xffff];
  for (uVar2 = (uint)*(ushort *)(&DAT_ram_000c23f8 + (uint)bVar1 * 2);
      uVar2 < *(ushort *)(&DAT_ram_000c23f8 + (bVar1 + 1) * 2); uVar2 = uVar2 + 1 & 0xffff) {
    if ((uint)*(ushort *)(&DAT_ram_000c2554 + uVar2 * 2) == (param_1 & 0xffff)) {
      (&DAT_ram_010462a2)[uVar2] = 0;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00011094  zxh r6
ram:00011096  mov 0xc21d0,r16
ram:0001109c  mov r6,r17
ram:0001109e  add r16,r17
ram:000110a0  ld.bu 0x0[r17],r8
ram:000110a4  mov r8,r14
ram:000110a6  shl 0x1,r14
ram:000110a8  mov r14,r15
ram:000110aa  mov 0xc23f8,r12
ram:000110b0  mov r15,r13
ram:000110b2  add r12,r13
ram:000110b4  ld.hu 0x0[r13],r9
ram:000110b8  br 0x000110e6
ram:000110ba  LAB_ram_000110ba: mov r9,r10
ram:000110bc  shl 0x1,r10
ram:000110be  mov r10,r11
ram:000110c0  mov 0xc2554,r16
ram:000110c6  mov r11,r17
ram:000110c8  add r16,r17
ram:000110ca  ld.hu 0x0[r17],r15
ram:000110ce  mov r6,r14
ram:000110d0  cmp r14,r15
ram:000110d2  bne 0x000110e2
ram:000110d4  mov 0x10462a2,r12
ram:000110da  mov r9,r13
ram:000110dc  add r12,r13
ram:000110de  st.b r0,0x0[r13]
ram:000110e2  LAB_ram_000110e2: add 0x1,r9
ram:000110e4  zxh r9
ram:000110e6  LAB_ram_000110e6: mov r9,r11
ram:000110e8  addi 0x1,r8,r10
ram:000110ec  mov r10,r16
ram:000110ee  shl 0x1,r16
ram:000110f0  mov r16,r17
ram:000110f2  mov 0xc23f8,r14
ram:000110f8  mov r17,r15
ram:000110fa  add r14,r15
ram:000110fc  ld.hu 0x0[r15],r13
ram:00011100  cmp r13,r11
ram:00011102  bc 0x000110ba
ram:00011104  jmp [lp]
*/
