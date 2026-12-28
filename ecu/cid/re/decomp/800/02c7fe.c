// ls425_push @ ram:0002c7fe  (168 bytes)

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
ram:0002c7fe  zxb r6
ram:0002c800  movhi 0x108,r0,r17
ram:0002c804  ld.w 0x3d64[r17],r17
ram:0002c808  movhi 0x108,r0,r16
ram:0002c80c  ld.w 0x3d68[r16],r16
ram:0002c810  cmp r17,r16
ram:0002c812  bne 0x0002c858
ram:0002c814  movhi 0x108,r0,r15
ram:0002c818  ld.w 0x3d68[r15],r15
ram:0002c81c  ld.bu 0x1[r15],r14
ram:0002c820  cmp r0,r14
ram:0002c822  bne 0x0002c858
ram:0002c824  mov 0x1083d60,r13
ram:0002c82a  movhi 0x108,r0,r12
ram:0002c82e  ld.w 0x3d64[r12],r12
ram:0002c832  cmp r13,r12
ram:0002c834  bne 0x0002c84a
ram:0002c836  mov 0x1083d60,r10
ram:0002c83c  addi 0x2,r10,r11
ram:0002c840  movhi 0x108,r0,r1
ram:0002c844  st.w r11,0x3d64[r1]
ram:0002c848  br 0x0002c858
ram:0002c84a  LAB_ram_0002c84a: mov 0x1083d60,r17
ram:0002c850  movhi 0x108,r0,r1
ram:0002c854  st.w r17,0x3d64[r1]
ram:0002c858  LAB_ram_0002c858: movhi 0x108,r0,r16
ram:0002c85c  ld.w 0x3d68[r16],r16
ram:0002c860  st.b r6,0x0[r16]
ram:0002c864  movhi 0x108,r0,r15
ram:0002c868  ld.w 0x3d68[r15],r15
ram:0002c86c  st.b r0,0x1[r15]
ram:0002c870  mov 0x1083d60,r14
ram:0002c876  movhi 0x108,r0,r13
ram:0002c87a  ld.w 0x3d68[r13],r13
ram:0002c87e  cmp r14,r13
ram:0002c880  bne 0x0002c896
ram:0002c882  mov 0x1083d60,r11
ram:0002c888  addi 0x2,r11,r12
ram:0002c88c  movhi 0x108,r0,r1
ram:0002c890  st.w r12,0x3d68[r1]
ram:0002c894  br 0x0002c8a4
ram:0002c896  LAB_ram_0002c896: mov 0x1083d60,r10
ram:0002c89c  movhi 0x108,r0,r1
ram:0002c8a0  st.w r10,0x3d68[r1]
ram:0002c8a4  LAB_ram_0002c8a4: jmp [lp]
*/
