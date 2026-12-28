// FUN_ram_000410dc @ ram:000410dc  (156 bytes)

undefined4 FUN_ram_000410dc(int param_1)

{
  if ((((DAT_ram_01044de4 & 0x40) == 0) && (DAT_ram_01000277 == '\0')) &&
     (*(byte *)(*(int *)(param_1 + 8) + 1) < 7)) {
    DAT_ram_01000273 = **(undefined1 **)(param_1 + 8);
    DAT_ram_01000270 = (ushort)*(byte *)(*(int *)(param_1 + 8) + 1);
    FUN_ram_000abd0e(&DAT_ram_010089a5,*(int *)(param_1 + 8) + 2,
                     *(undefined1 *)(*(int *)(param_1 + 8) + 1));
    DAT_ram_01000277 = '\x01';
    FUN_ram_0001b4b2(&DAT_ram_01000268,0);
  }
  return 0;
}


/* ---- disassembly ----
ram:000410dc  add -0x4,sp
ram:000410de  st.w lp,0x0[sp]
ram:000410e2  mov r6,r9
ram:000410e4  movhi 0x104,r0,r1
ram:000410e8  tst1 0x6,0x4de4[r1]
ram:000410ec  be 0x000410f2
ram:000410ee  mov 0x0,r11
ram:000410f0  br 0x0004116e
ram:000410f2  LAB_ram_000410f2: movhi 0x100,r0,r17
ram:000410f6  ld.bu 0x277[r17],r17
ram:000410fa  cmp r0,r17
ram:000410fc  be 0x00041102
ram:000410fe  mov 0x0,r11
ram:00041100  br 0x0004116e
ram:00041102  LAB_ram_00041102: ld.w 0x8[r9],r16
ram:00041106  add 0x1,r16
ram:00041108  ld.bu 0x0[r16],r15
ram:0004110c  cmp 0x6,r15
ram:0004110e  bnh 0x00041114
ram:00041110  mov 0x0,r11
ram:00041112  br 0x0004116e
ram:00041114  LAB_ram_00041114: ld.w 0x8[r9],r14
ram:00041118  ld.bu 0x0[r14],r13
ram:0004111c  movhi 0x100,r0,r1
ram:00041120  st.b r13,0x273[r1]
ram:00041124  ld.w 0x8[r9],r12
ram:00041128  add 0x1,r12
ram:0004112a  ld.bu 0x0[r12],r11
ram:0004112e  movhi 0x100,r0,r1
ram:00041132  st.h r11,0x270[r1]
ram:00041136  mov 0x10089a5,r6
ram:0004113c  ld.w 0x8[r9],r17
ram:00041140  addi 0x2,r17,r10
ram:00041144  mov r10,r7
ram:00041146  ld.w 0x8[r9],r16
ram:0004114a  add 0x1,r16
ram:0004114c  ld.bu 0x0[r16],r15
ram:00041150  mov r15,r8
ram:00041152  jarl 0x000abd0e,lp
ram:00041156  mov 0x1,r14
ram:00041158  movhi 0x100,r0,r1
ram:0004115c  st.b r14,0x277[r1]
ram:00041160  mov 0x1000268,r6
ram:00041166  mov 0x0,r7
ram:00041168  jarl 0x0001b4b2,lp
ram:0004116c  mov 0x0,r11
ram:0004116e  LAB_ram_0004116e: mov r11,r10
ram:00041170  ld.w 0x0[sp],lp
ram:00041174  add 0x4,sp
ram:00041176  jmp [lp]
*/
