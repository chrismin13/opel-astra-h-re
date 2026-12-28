// os_repair_ready_mask @ ram:0000977c  (110 bytes)

/* Puts tasks marked ready but missing in the mask back */

void os_repair_ready_mask(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 1;
  iVar2 = 0;
  do {
    irq_disable();
    if (((&DAT_ram_010d3e72)[iVar2 * 0x10] == '\x01') && ((uVar1 & DAT_ram_0108328c) == 0)) {
      DAT_ram_0108328c = DAT_ram_0108328c | uVar1;
    }
    irq_enable_all();
    uVar1 = uVar1 << 1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x14);
  return;
}


/* ---- disassembly ----
ram:0000977c  add -0xc,sp
ram:0000977e  st.w lp,0x8[sp]
ram:00009782  st.w r28,0x4[sp]
ram:00009786  st.w r29,0x0[sp]
ram:0000978a  mov 0x1,r28
ram:0000978c  mov 0x0,r29
ram:0000978e  LAB_ram_0000978e: jarl 0x000aa4d8,lp
ram:00009792  mov r29,r16
ram:00009794  shl 0x4,r16
ram:00009796  mov r16,r17
ram:00009798  mov 0x10d3e64,r14
ram:0000979e  mov r17,r15
ram:000097a0  add r14,r15
ram:000097a2  ld.b 0xe[r15],r13
ram:000097a6  cmp 0x1,r13
ram:000097a8  bne 0x000097cc
ram:000097aa  movhi 0x108,r0,r12
ram:000097ae  ld.w 0x328c[r12],r12
ram:000097b2  mov r28,r11
ram:000097b4  and r12,r11
ram:000097b6  cmp r0,r11
ram:000097b8  bne 0x000097cc
ram:000097ba  mov r28,r10
ram:000097bc  mov 0x108328c,r11
ram:000097c2  ld.w 0x0[r11],r17
ram:000097c6  or r10,r17
ram:000097c8  st.w r17,0x0[r11]
ram:000097cc  LAB_ram_000097cc: jarl 0x000aa4ca,lp
ram:000097d0  shl 0x1,r28
ram:000097d2  add 0x1,r29
ram:000097d4  addi -0x14,r29,r0
ram:000097d8  blt 0x0000978e
ram:000097da  ld.w 0x8[sp],lp
ram:000097de  ld.w 0x0[sp],r29
ram:000097e2  ld.w 0x4[sp],r28
ram:000097e6  add 0xc,sp
ram:000097e8  jmp [lp]
*/
