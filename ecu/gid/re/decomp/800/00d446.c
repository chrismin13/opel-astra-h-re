// FUN_ram_0000d446 @ ram:0000d446  (286 bytes)

void FUN_ram_0000d446(uint param_1)

{
  uint uVar1;
  
  uVar1 = (uint)(byte)(&DAT_ram_000c1310)[param_1 & 0xffff];
  if ((((&DAT_ram_0100307c)[uVar1 * 4] & 0x80) == 0) &&
     (((&DAT_ram_0100307c)[uVar1 * 4] & 0x40) == 0)) {
    (&DAT_ram_0100307e)[uVar1 * 4] = (&DAT_ram_0100307e)[uVar1 * 4] | 2;
    (&DAT_ram_0100307e)[uVar1 * 4] = (&DAT_ram_0100307e)[uVar1 * 4] | 1;
    (&DAT_ram_0100309c)[uVar1] = (&DAT_ram_000c1afc)[uVar1] + '\x01';
    if ((&DAT_ram_010030a2)[uVar1] == '\0') {
      (&DAT_ram_010030a2)[uVar1] = (&DAT_ram_000c1af0)[uVar1 * 2] + '\x01';
    }
  }
  (&DAT_ram_0100307f)[uVar1 * 4] = (&DAT_ram_0100307f)[uVar1 * 4] | 2;
  FUN_ram_00024068(uVar1);
  (&DAT_ram_0100307e)[uVar1 * 4] = (&DAT_ram_0100307e)[uVar1 * 4] & 0xbf;
  (&DAT_ram_0100307e)[uVar1 * 4] = (&DAT_ram_0100307e)[uVar1 * 4] & 0x7f;
  return;
}


/* ---- disassembly ----
ram:0000d446  add -0x8,sp
ram:0000d448  st.w lp,0x4[sp]
ram:0000d44c  st.w r29,0x0[sp]
ram:0000d450  zxh r6
ram:0000d452  mov 0xc1310,r16
ram:0000d458  mov r6,r17
ram:0000d45a  add r16,r17
ram:0000d45c  ld.bu 0x0[r17],r29
ram:0000d460  mov r29,r14
ram:0000d462  shl 0x2,r14
ram:0000d464  mov r14,r15
ram:0000d466  mov 0x100307c,r12
ram:0000d46c  mov r15,r13
ram:0000d46e  add r12,r13
ram:0000d470  tst1 0x7,0x0[r13]
ram:0000d474  bne 0x0000d516
ram:0000d476  mov r29,r10
ram:0000d478  shl 0x2,r10
ram:0000d47a  mov r10,r11
ram:0000d47c  mov 0x100307c,r16
ram:0000d482  mov r11,r17
ram:0000d484  add r16,r17
ram:0000d486  tst1 0x6,0x0[r17]
ram:0000d48a  bne 0x0000d516
ram:0000d48c  mov r29,r14
ram:0000d48e  shl 0x2,r14
ram:0000d490  mov r14,r15
ram:0000d492  mov 0x100307c,r12
ram:0000d498  mov r15,r13
ram:0000d49a  add r12,r13
ram:0000d49c  set1 0x1,0x2[r13]
ram:0000d4a0  mov r29,r10
ram:0000d4a2  shl 0x2,r10
ram:0000d4a4  mov r10,r11
ram:0000d4a6  mov 0x100307c,r16
ram:0000d4ac  mov r11,r17
ram:0000d4ae  add r16,r17
ram:0000d4b0  set1 0x0,0x2[r17]
ram:0000d4b4  mov 0x100309c,r14
ram:0000d4ba  mov r29,r15
ram:0000d4bc  add r14,r15
ram:0000d4be  mov 0xc1afc,r12
ram:0000d4c4  mov r29,r13
ram:0000d4c6  add r12,r13
ram:0000d4c8  ld.bu 0x0[r13],r11
ram:0000d4cc  addi 0x1,r11,r10
ram:0000d4d0  mov r10,r17
ram:0000d4d2  zxb r17
ram:0000d4d4  st.b r17,0x0[r15]
ram:0000d4d8  mov 0x10030a2,r15
ram:0000d4de  mov r29,r16
ram:0000d4e0  add r15,r16
ram:0000d4e2  ld.bu 0x0[r16],r14
ram:0000d4e6  cmp r0,r14
ram:0000d4e8  bne 0x0000d516
ram:0000d4ea  mov 0x10030a2,r12
ram:0000d4f0  mov r29,r13
ram:0000d4f2  add r12,r13
ram:0000d4f4  mov r29,r10
ram:0000d4f6  shl 0x1,r10
ram:0000d4f8  mov r10,r11
ram:0000d4fa  mov 0xc1af0,r16
ram:0000d500  mov r11,r17
ram:0000d502  add r16,r17
ram:0000d504  ld.bu 0x0[r17],r15
ram:0000d508  mov r15,r14
ram:0000d50a  addi 0x1,r14,r12
ram:0000d50e  mov r12,r11
ram:0000d510  zxb r11
ram:0000d512  st.b r11,0x0[r13]
ram:0000d516  LAB_ram_0000d516: mov r29,r17
ram:0000d518  shl 0x2,r17
ram:0000d51a  mov r17,r10
ram:0000d51c  mov 0x100307c,r15
ram:0000d522  mov r10,r16
ram:0000d524  add r15,r16
ram:0000d526  set1 0x1,0x3[r16]
ram:0000d52a  mov r29,r6
ram:0000d52c  jarl 0x00024068,lp
ram:0000d530  mov r29,r13
ram:0000d532  shl 0x2,r13
ram:0000d534  mov r13,r14
ram:0000d536  mov 0x100307c,r11
ram:0000d53c  mov r14,r12
ram:0000d53e  add r11,r12
ram:0000d540  clr1 0x6,0x2[r12]
ram:0000d544  mov r29,r17
ram:0000d546  shl 0x2,r17
ram:0000d548  mov r17,r10
ram:0000d54a  mov 0x100307c,r15
ram:0000d550  mov r10,r16
ram:0000d552  add r15,r16
ram:0000d554  clr1 0x7,0x2[r16]
ram:0000d558  ld.w 0x4[sp],lp
ram:0000d55c  ld.w 0x0[sp],r29
ram:0000d560  add 0x8,sp
ram:0000d562  jmp [lp]
*/
