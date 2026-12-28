// FUN_ram_0002c96c @ ram:0002c96c  (168 bytes)

void FUN_ram_0002c96c(undefined1 param_1)

{
  if ((DAT_ram_0100358c == DAT_ram_01003588) && (DAT_ram_0100358c[1] == '\0')) {
    if (DAT_ram_01003588 == &DAT_ram_01003584) {
      DAT_ram_01003588 = &DAT_ram_01003586;
    }
    else {
      DAT_ram_01003588 = &DAT_ram_01003584;
    }
  }
  *DAT_ram_0100358c = param_1;
  DAT_ram_0100358c[1] = 0;
  if (DAT_ram_0100358c == &DAT_ram_01003584) {
    DAT_ram_0100358c = &DAT_ram_01003586;
  }
  else {
    DAT_ram_0100358c = &DAT_ram_01003584;
  }
  return;
}


/* ---- disassembly ----
ram:0002c96c  zxb r6
ram:0002c96e  movhi 0x100,r0,r17
ram:0002c972  ld.w 0x3588[r17],r17
ram:0002c976  movhi 0x100,r0,r16
ram:0002c97a  ld.w 0x358c[r16],r16
ram:0002c97e  cmp r17,r16
ram:0002c980  bne 0x0002c9c6
ram:0002c982  movhi 0x100,r0,r15
ram:0002c986  ld.w 0x358c[r15],r15
ram:0002c98a  ld.bu 0x1[r15],r14
ram:0002c98e  cmp r0,r14
ram:0002c990  bne 0x0002c9c6
ram:0002c992  mov 0x1003584,r13
ram:0002c998  movhi 0x100,r0,r12
ram:0002c99c  ld.w 0x3588[r12],r12
ram:0002c9a0  cmp r13,r12
ram:0002c9a2  bne 0x0002c9b8
ram:0002c9a4  mov 0x1003584,r10
ram:0002c9aa  addi 0x2,r10,r11
ram:0002c9ae  movhi 0x100,r0,r1
ram:0002c9b2  st.w r11,0x3588[r1]
ram:0002c9b6  br 0x0002c9c6
ram:0002c9b8  LAB_ram_0002c9b8: mov 0x1003584,r17
ram:0002c9be  movhi 0x100,r0,r1
ram:0002c9c2  st.w r17,0x3588[r1]
ram:0002c9c6  LAB_ram_0002c9c6: movhi 0x100,r0,r16
ram:0002c9ca  ld.w 0x358c[r16],r16
ram:0002c9ce  st.b r6,0x0[r16]
ram:0002c9d2  movhi 0x100,r0,r15
ram:0002c9d6  ld.w 0x358c[r15],r15
ram:0002c9da  st.b r0,0x1[r15]
ram:0002c9de  mov 0x1003584,r14
ram:0002c9e4  movhi 0x100,r0,r13
ram:0002c9e8  ld.w 0x358c[r13],r13
ram:0002c9ec  cmp r14,r13
ram:0002c9ee  bne 0x0002ca04
ram:0002c9f0  mov 0x1003584,r11
ram:0002c9f6  addi 0x2,r11,r12
ram:0002c9fa  movhi 0x100,r0,r1
ram:0002c9fe  st.w r12,0x358c[r1]
ram:0002ca02  br 0x0002ca12
ram:0002ca04  LAB_ram_0002ca04: mov 0x1003584,r10
ram:0002ca0a  movhi 0x100,r0,r1
ram:0002ca0e  st.w r10,0x358c[r1]
ram:0002ca12  LAB_ram_0002ca12: jmp [lp]
*/
