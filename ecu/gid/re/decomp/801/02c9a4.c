// FUN_ram_0002c9a4 @ ram:0002c9a4  (168 bytes)

void FUN_ram_0002c9a4(undefined1 param_1)

{
  if ((DAT_ram_01003590 == DAT_ram_0100358c) && (DAT_ram_01003590[1] == '\0')) {
    if (DAT_ram_0100358c == &DAT_ram_01003588) {
      DAT_ram_0100358c = &DAT_ram_0100358a;
    }
    else {
      DAT_ram_0100358c = &DAT_ram_01003588;
    }
  }
  *DAT_ram_01003590 = param_1;
  DAT_ram_01003590[1] = 0;
  if (DAT_ram_01003590 == &DAT_ram_01003588) {
    DAT_ram_01003590 = &DAT_ram_0100358a;
  }
  else {
    DAT_ram_01003590 = &DAT_ram_01003588;
  }
  return;
}


/* ---- disassembly ----
ram:0002c9a4  zxb r6
ram:0002c9a6  movhi 0x100,r0,r17
ram:0002c9aa  ld.w 0x358c[r17],r17
ram:0002c9ae  movhi 0x100,r0,r16
ram:0002c9b2  ld.w 0x3590[r16],r16
ram:0002c9b6  cmp r17,r16
ram:0002c9b8  bne 0x0002c9fe
ram:0002c9ba  movhi 0x100,r0,r15
ram:0002c9be  ld.w 0x3590[r15],r15
ram:0002c9c2  ld.bu 0x1[r15],r14
ram:0002c9c6  cmp r0,r14
ram:0002c9c8  bne 0x0002c9fe
ram:0002c9ca  mov 0x1003588,r13
ram:0002c9d0  movhi 0x100,r0,r12
ram:0002c9d4  ld.w 0x358c[r12],r12
ram:0002c9d8  cmp r13,r12
ram:0002c9da  bne 0x0002c9f0
ram:0002c9dc  mov 0x1003588,r10
ram:0002c9e2  addi 0x2,r10,r11
ram:0002c9e6  movhi 0x100,r0,r1
ram:0002c9ea  st.w r11,0x358c[r1]
ram:0002c9ee  br 0x0002c9fe
ram:0002c9f0  LAB_ram_0002c9f0: mov 0x1003588,r17
ram:0002c9f6  movhi 0x100,r0,r1
ram:0002c9fa  st.w r17,0x358c[r1]
ram:0002c9fe  LAB_ram_0002c9fe: movhi 0x100,r0,r16
ram:0002ca02  ld.w 0x3590[r16],r16
ram:0002ca06  st.b r6,0x0[r16]
ram:0002ca0a  movhi 0x100,r0,r15
ram:0002ca0e  ld.w 0x3590[r15],r15
ram:0002ca12  st.b r0,0x1[r15]
ram:0002ca16  mov 0x1003588,r14
ram:0002ca1c  movhi 0x100,r0,r13
ram:0002ca20  ld.w 0x3590[r13],r13
ram:0002ca24  cmp r14,r13
ram:0002ca26  bne 0x0002ca3c
ram:0002ca28  mov 0x1003588,r11
ram:0002ca2e  addi 0x2,r11,r12
ram:0002ca32  movhi 0x100,r0,r1
ram:0002ca36  st.w r12,0x3590[r1]
ram:0002ca3a  br 0x0002ca4a
ram:0002ca3c  LAB_ram_0002ca3c: mov 0x1003588,r10
ram:0002ca42  movhi 0x100,r0,r1
ram:0002ca46  st.w r10,0x3590[r1]
ram:0002ca4a  LAB_ram_0002ca4a: jmp [lp]
*/
