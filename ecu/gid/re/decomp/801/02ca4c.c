// FUN_ram_0002ca4c @ ram:0002ca4c  (114 bytes)

void FUN_ram_0002ca4c(undefined1 *param_1)

{
  FUN_ram_000ad284();
  *param_1 = *DAT_ram_0100358c;
  DAT_ram_0100358c[1] = 1;
  if (DAT_ram_0100358c == &DAT_ram_01003588) {
    DAT_ram_0100358c = &DAT_ram_0100358a;
  }
  else {
    DAT_ram_0100358c = &DAT_ram_01003588;
  }
  FUN_ram_000ad29a();
  return;
}


/* ---- disassembly ----
ram:0002ca4c  add -0x8,sp
ram:0002ca4e  st.w lp,0x4[sp]
ram:0002ca52  st.w r29,0x0[sp]
ram:0002ca56  mov r6,r29
ram:0002ca58  jarl 0x000ad284,lp
ram:0002ca5c  movhi 0x100,r0,r17
ram:0002ca60  ld.w 0x358c[r17],r17
ram:0002ca64  ld.bu 0x0[r17],r16
ram:0002ca68  st.b r16,0x0[r29]
ram:0002ca6c  movhi 0x100,r0,r15
ram:0002ca70  ld.w 0x358c[r15],r15
ram:0002ca74  mov 0x1,r14
ram:0002ca76  st.b r14,0x1[r15]
ram:0002ca7a  mov 0x1003588,r13
ram:0002ca80  movhi 0x100,r0,r12
ram:0002ca84  ld.w 0x358c[r12],r12
ram:0002ca88  cmp r13,r12
ram:0002ca8a  bne 0x0002caa0
ram:0002ca8c  mov 0x1003588,r10
ram:0002ca92  addi 0x2,r10,r11
ram:0002ca96  movhi 0x100,r0,r1
ram:0002ca9a  st.w r11,0x358c[r1]
ram:0002ca9e  br 0x0002caae
ram:0002caa0  LAB_ram_0002caa0: mov 0x1003588,r17
ram:0002caa6  movhi 0x100,r0,r1
ram:0002caaa  st.w r17,0x358c[r1]
ram:0002caae  LAB_ram_0002caae: jarl 0x000ad29a,lp
ram:0002cab2  ld.w 0x4[sp],lp
ram:0002cab6  ld.w 0x0[sp],r29
ram:0002caba  add 0x8,sp
ram:0002cabc  jmp [lp]
*/
