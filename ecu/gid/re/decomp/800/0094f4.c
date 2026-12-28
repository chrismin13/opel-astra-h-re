// FUN_ram_000094f4 @ ram:000094f4  (206 bytes)

void FUN_ram_000094f4(void)

{
  int iVar1;
  
  DAT_ram_01044de0 = 0;
  DAT_ram_01045936 = 0;
  DAT_ram_01002aa8 = 1;
  DAT_ram_01002aa0 = 0;
  iVar1 = 0;
  do {
    (&DAT_ram_01044c98)[iVar1 * 4] = 0;
    FUN_ram_00008eb4(iVar1);
    (&DAT_ram_01044c9c)[iVar1 * 4] = 0;
    (&DAT_ram_01044ca6)[iVar1 * 0x10] = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x14);
  iVar1 = 0;
  do {
    (&DAT_ram_01002aac)[iVar1 * 2] = 0;
    (&DAT_ram_01002ab0)[iVar1 * 2] = (uint)(byte)(&DAT_ram_000c0758)[iVar1 * 2];
    iVar1 = iVar1 + 1;
  } while (iVar1 < 8);
  FUN_ram_00008c1c(0);
  return;
}


/* ---- disassembly ----
ram:000094f4  add -0x8,sp
ram:000094f6  st.w lp,0x4[sp]
ram:000094fa  st.w r29,0x0[sp]
ram:000094fe  movhi 0x104,r0,r1
ram:00009502  st.w r0,0x4de0[r1]
ram:00009506  movhi 0x104,r0,r1
ram:0000950a  st.b r0,0x5936[r1]
ram:0000950e  mov 0x1,r17
ram:00009510  movhi 0x100,r0,r1
ram:00009514  st.b r17,0x2aa8[r1]
ram:00009518  movhi 0x100,r0,r1
ram:0000951c  st.w r0,0x2aa0[r1]
ram:00009520  mov 0x0,r29
ram:00009522  LAB_ram_00009522: mov r29,r15
ram:00009524  shl 0x4,r15
ram:00009526  mov r15,r16
ram:00009528  mov 0x1044c98,r13
ram:0000952e  mov r16,r14
ram:00009530  add r13,r14
ram:00009532  st.w r0,0x0[r14]
ram:00009536  mov r29,r6
ram:00009538  jarl 0x00008eb4,lp
ram:0000953c  mov r29,r11
ram:0000953e  shl 0x4,r11
ram:00009540  mov r11,r12
ram:00009542  mov 0x1044c98,r17
ram:00009548  mov r12,r10
ram:0000954a  add r17,r10
ram:0000954c  st.w r0,0x4[r10]
ram:00009550  mov r29,r15
ram:00009552  shl 0x4,r15
ram:00009554  mov r15,r16
ram:00009556  mov 0x1044c98,r13
ram:0000955c  mov r16,r14
ram:0000955e  add r13,r14
ram:00009560  st.b r0,0xe[r14]
ram:00009564  add 0x1,r29
ram:00009566  addi -0x14,r29,r0
ram:0000956a  blt 0x00009522
ram:0000956c  mov 0x0,r9
ram:0000956e  LAB_ram_0000956e: mov r9,r11
ram:00009570  shl 0x3,r11
ram:00009572  mov r11,r12
ram:00009574  mov 0x1002aac,r17
ram:0000957a  mov r12,r10
ram:0000957c  add r17,r10
ram:0000957e  st.w r0,0x0[r10]
ram:00009582  mov r9,r15
ram:00009584  shl 0x3,r15
ram:00009586  mov r15,r16
ram:00009588  mov 0x1002aac,r13
ram:0000958e  mov r16,r14
ram:00009590  add r13,r14
ram:00009592  mov r9,r11
ram:00009594  shl 0x1,r11
ram:00009596  mov r11,r12
ram:00009598  mov 0xc0758,r17
ram:0000959e  mov r12,r10
ram:000095a0  add r17,r10
ram:000095a2  ld.bu 0x0[r10],r16
ram:000095a6  st.w r16,0x4[r14]
ram:000095aa  add 0x1,r9
ram:000095ac  cmp 0x8,r9
ram:000095ae  blt 0x0000956e
ram:000095b0  mov 0x0,r6
ram:000095b2  jarl 0x00008c1c,lp
ram:000095b6  ld.w 0x4[sp],lp
ram:000095ba  ld.w 0x0[sp],r29
ram:000095be  add 0x8,sp
ram:000095c0  jmp [lp]
*/
