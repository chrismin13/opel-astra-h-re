// diag_3E @ ram:0001c476  (156 bytes)

/* Service 3E: tester present; keeps the session for 5.05 s; answer 7E only when addressed to the
   GID alone */

undefined4 diag_3E(void)

{
  undefined4 uVar1;
  
  if (*(short *)(DAT_ram_01083938 + 8) == 1) {
    if (DAT_ram_0108394e != -1) {
      DAT_ram_0108394e = 0x1f9;
    }
    if (*(char *)(DAT_ram_01083938 + 0xd) == '\0') {
      *DAT_ram_01083980 = **(byte **)(DAT_ram_01083938 + 4) | 0x40;
      DAT_ram_01083984 = 1;
      DAT_ram_0108398b = 1;
      uVar1 = 0x300;
    }
    else {
      uVar1 = 0x100;
    }
  }
  else if (*(char *)(DAT_ram_01083938 + 0xd) == '\0') {
    uVar1 = 0x212;
  }
  else {
    uVar1 = 0x100;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0001c476  movhi 0x108,r0,r17
ram:0001c47a  ld.w 0x3938[r17],r17
ram:0001c47e  ld.hu 0x8[r17],r16
ram:0001c482  cmp 0x1,r16
ram:0001c484  be 0x0001c4a2
ram:0001c486  movhi 0x108,r0,r15
ram:0001c48a  ld.w 0x3938[r15],r15
ram:0001c48e  ld.bu 0xd[r15],r14
ram:0001c492  cmp r0,r14
ram:0001c494  be 0x0001c49c
ram:0001c496  movea 0x100,r0,r11
ram:0001c49a  br 0x0001c50e
ram:0001c49c  LAB_ram_0001c49c: movea 0x212,r0,r11
ram:0001c4a0  br 0x0001c50e
ram:0001c4a2  LAB_ram_0001c4a2: movhi 0x108,r0,r13
ram:0001c4a6  ld.hu 0x394e[r13],r13
ram:0001c4aa  xori 0xffff,r13,r0
ram:0001c4ae  be 0x0001c4bc
ram:0001c4b0  movea 0x1f9,r0,r12
ram:0001c4b4  movhi 0x108,r0,r1
ram:0001c4b8  st.h r12,0x394e[r1]
ram:0001c4bc  LAB_ram_0001c4bc: movhi 0x108,r0,r11
ram:0001c4c0  ld.w 0x3938[r11],r11
ram:0001c4c4  ld.bu 0xd[r11],r10
ram:0001c4c8  cmp r0,r10
ram:0001c4ca  be 0x0001c4d2
ram:0001c4cc  movea 0x100,r0,r11
ram:0001c4d0  br 0x0001c50e
ram:0001c4d2  LAB_ram_0001c4d2: movhi 0x108,r0,r17
ram:0001c4d6  ld.w 0x3980[r17],r17
ram:0001c4da  movhi 0x108,r0,r16
ram:0001c4de  ld.w 0x3938[r16],r16
ram:0001c4e2  ld.w 0x4[r16],r15
ram:0001c4e6  ld.bu 0x0[r15],r14
ram:0001c4ea  ori 0x40,r14,r13
ram:0001c4ee  mov r13,r12
ram:0001c4f0  zxb r12
ram:0001c4f2  st.b r12,0x0[r17]
ram:0001c4f6  mov 0x1,r11
ram:0001c4f8  movhi 0x108,r0,r1
ram:0001c4fc  st.h r11,0x3984[r1]
ram:0001c500  mov 0x1,r10
ram:0001c502  movhi 0x108,r0,r1
ram:0001c506  st.b r10,0x398b[r1]
ram:0001c50a  movea 0x300,r0,r11
ram:0001c50e  LAB_ram_0001c50e: mov r11,r10
ram:0001c510  jmp [lp]
*/
