// ls425_push @ ram:0002c810  (168 bytes)

/* Two-entry ring at 1003584: stores one byte of LS 425 */

void ls425_push(undefined1 param_1)

{
  if ((DAT_ram_01083d68 == DAT_ram_01083d64) && (DAT_ram_01083d68[1] == '\0')) {
    if (DAT_ram_01083d64 == &DAT_ram_01083d60) {
      DAT_ram_01083d64 = &DAT_ram_01083d62;
    }
    else {
      DAT_ram_01083d64 = &DAT_ram_01083d60;
    }
  }
  *DAT_ram_01083d68 = param_1;
  DAT_ram_01083d68[1] = 0;
  if (DAT_ram_01083d68 == &DAT_ram_01083d60) {
    DAT_ram_01083d68 = &DAT_ram_01083d62;
  }
  else {
    DAT_ram_01083d68 = &DAT_ram_01083d60;
  }
  return;
}


/* ---- disassembly ----
ram:0002c810  zxb r6
ram:0002c812  movhi 0x108,r0,r17
ram:0002c816  ld.w 0x3d64[r17],r17
ram:0002c81a  movhi 0x108,r0,r16
ram:0002c81e  ld.w 0x3d68[r16],r16
ram:0002c822  cmp r17,r16
ram:0002c824  bne 0x0002c86a
ram:0002c826  movhi 0x108,r0,r15
ram:0002c82a  ld.w 0x3d68[r15],r15
ram:0002c82e  ld.bu 0x1[r15],r14
ram:0002c832  cmp r0,r14
ram:0002c834  bne 0x0002c86a
ram:0002c836  mov 0x1083d60,r13
ram:0002c83c  movhi 0x108,r0,r12
ram:0002c840  ld.w 0x3d64[r12],r12
ram:0002c844  cmp r13,r12
ram:0002c846  bne 0x0002c85c
ram:0002c848  mov 0x1083d60,r10
ram:0002c84e  addi 0x2,r10,r11
ram:0002c852  movhi 0x108,r0,r1
ram:0002c856  st.w r11,0x3d64[r1]
ram:0002c85a  br 0x0002c86a
ram:0002c85c  LAB_ram_0002c85c: mov 0x1083d60,r17
ram:0002c862  movhi 0x108,r0,r1
ram:0002c866  st.w r17,0x3d64[r1]
ram:0002c86a  LAB_ram_0002c86a: movhi 0x108,r0,r16
ram:0002c86e  ld.w 0x3d68[r16],r16
ram:0002c872  st.b r6,0x0[r16]
ram:0002c876  movhi 0x108,r0,r15
ram:0002c87a  ld.w 0x3d68[r15],r15
ram:0002c87e  st.b r0,0x1[r15]
ram:0002c882  mov 0x1083d60,r14
ram:0002c888  movhi 0x108,r0,r13
ram:0002c88c  ld.w 0x3d68[r13],r13
ram:0002c890  cmp r14,r13
ram:0002c892  bne 0x0002c8a8
ram:0002c894  mov 0x1083d60,r11
ram:0002c89a  addi 0x2,r11,r12
ram:0002c89e  movhi 0x108,r0,r1
ram:0002c8a2  st.w r12,0x3d68[r1]
ram:0002c8a6  br 0x0002c8b6
ram:0002c8a8  LAB_ram_0002c8a8: mov 0x1083d60,r10
ram:0002c8ae  movhi 0x108,r0,r1
ram:0002c8b2  st.w r10,0x3d68[r1]
ram:0002c8b6  LAB_ram_0002c8b6: jmp [lp]
*/
