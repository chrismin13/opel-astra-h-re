// FUN_ram_0002ca14 @ ram:0002ca14  (114 bytes)

void FUN_ram_0002ca14(undefined1 *param_1)

{
  FUN_ram_000ac3c4();
  *param_1 = *DAT_ram_01003588;
  DAT_ram_01003588[1] = 1;
  if (DAT_ram_01003588 == &DAT_ram_01003584) {
    DAT_ram_01003588 = &DAT_ram_01003586;
  }
  else {
    DAT_ram_01003588 = &DAT_ram_01003584;
  }
  FUN_ram_000ac3da();
  return;
}


/* ---- disassembly ----
ram:0002ca14  add -0x8,sp
ram:0002ca16  st.w lp,0x4[sp]
ram:0002ca1a  st.w r29,0x0[sp]
ram:0002ca1e  mov r6,r29
ram:0002ca20  jarl 0x000ac3c4,lp
ram:0002ca24  movhi 0x100,r0,r17
ram:0002ca28  ld.w 0x3588[r17],r17
ram:0002ca2c  ld.bu 0x0[r17],r16
ram:0002ca30  st.b r16,0x0[r29]
ram:0002ca34  movhi 0x100,r0,r15
ram:0002ca38  ld.w 0x3588[r15],r15
ram:0002ca3c  mov 0x1,r14
ram:0002ca3e  st.b r14,0x1[r15]
ram:0002ca42  mov 0x1003584,r13
ram:0002ca48  movhi 0x100,r0,r12
ram:0002ca4c  ld.w 0x3588[r12],r12
ram:0002ca50  cmp r13,r12
ram:0002ca52  bne 0x0002ca68
ram:0002ca54  mov 0x1003584,r10
ram:0002ca5a  addi 0x2,r10,r11
ram:0002ca5e  movhi 0x100,r0,r1
ram:0002ca62  st.w r11,0x3588[r1]
ram:0002ca66  br 0x0002ca76
ram:0002ca68  LAB_ram_0002ca68: mov 0x1003584,r17
ram:0002ca6e  movhi 0x100,r0,r1
ram:0002ca72  st.w r17,0x3588[r1]
ram:0002ca76  LAB_ram_0002ca76: jarl 0x000ac3da,lp
ram:0002ca7a  ld.w 0x4[sp],lp
ram:0002ca7e  ld.w 0x0[sp],r29
ram:0002ca82  add 0x8,sp
ram:0002ca84  jmp [lp]
*/
