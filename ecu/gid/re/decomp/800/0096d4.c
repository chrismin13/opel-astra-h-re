// FUN_ram_000096d4 @ ram:000096d4  (110 bytes)

void FUN_ram_000096d4(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 1;
  iVar2 = 0;
  do {
    FUN_ram_000ac3c4();
    if (((&DAT_ram_01044ca6)[iVar2 * 0x10] == '\x01') && ((uVar1 & DAT_ram_01002aa0) == 0)) {
      DAT_ram_01002aa0 = DAT_ram_01002aa0 | uVar1;
    }
    FUN_ram_000ac3b6();
    uVar1 = uVar1 << 1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x14);
  return;
}


/* ---- disassembly ----
ram:000096d4  add -0xc,sp
ram:000096d6  st.w lp,0x8[sp]
ram:000096da  st.w r28,0x4[sp]
ram:000096de  st.w r29,0x0[sp]
ram:000096e2  mov 0x1,r28
ram:000096e4  mov 0x0,r29
ram:000096e6  LAB_ram_000096e6: jarl 0x000ac3c4,lp
ram:000096ea  mov r29,r16
ram:000096ec  shl 0x4,r16
ram:000096ee  mov r16,r17
ram:000096f0  mov 0x1044c98,r14
ram:000096f6  mov r17,r15
ram:000096f8  add r14,r15
ram:000096fa  ld.b 0xe[r15],r13
ram:000096fe  cmp 0x1,r13
ram:00009700  bne 0x00009724
ram:00009702  movhi 0x100,r0,r12
ram:00009706  ld.w 0x2aa0[r12],r12
ram:0000970a  mov r28,r11
ram:0000970c  and r12,r11
ram:0000970e  cmp r0,r11
ram:00009710  bne 0x00009724
ram:00009712  mov r28,r10
ram:00009714  mov 0x1002aa0,r11
ram:0000971a  ld.w 0x0[r11],r17
ram:0000971e  or r10,r17
ram:00009720  st.w r17,0x0[r11]
ram:00009724  LAB_ram_00009724: jarl 0x000ac3b6,lp
ram:00009728  shl 0x1,r28
ram:0000972a  add 0x1,r29
ram:0000972c  addi -0x14,r29,r0
ram:00009730  blt 0x000096e6
ram:00009732  ld.w 0x8[sp],lp
ram:00009736  ld.w 0x0[sp],r29
ram:0000973a  ld.w 0x4[sp],r28
ram:0000973e  add 0xc,sp
ram:00009740  jmp [lp]
*/
