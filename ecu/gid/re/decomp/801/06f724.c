// FUN_ram_0006f724 @ ram:0006f724  (168 bytes)

void FUN_ram_0006f724(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FUN_ram_000acc18(&DAT_ram_01029fd8 + uVar1 * 0x10,0,0x10);
    (&DAT_ram_01029fd8)[uVar1 * 0x10] = 7;
    (&DAT_ram_01029fdc)[uVar1 * 8] = &DAT_ram_01029fe8 + uVar1 * 0x20;
    (&DAT_ram_01029fe5)[uVar1 * 0x20] = 1;
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 0x20);
  DAT_ram_01029ee0 = 0;
  DAT_ram_01029ee2 = 0;
  return;
}


/* ---- disassembly ----
ram:0006f724  add -0x8,sp
ram:0006f726  st.w lp,0x4[sp]
ram:0006f72a  st.w r29,0x0[sp]
ram:0006f72e  mov 0x0,r29
ram:0006f730  mov 0x0,r29
ram:0006f732  LAB_ram_0006f732: mov r29,r16
ram:0006f734  shl 0x5,r16
ram:0006f736  mov r16,r17
ram:0006f738  mov 0x1029fd0,r14
ram:0006f73e  mov r17,r15
ram:0006f740  add r14,r15
ram:0006f742  movea 0x8,r15,r6
ram:0006f746  mov 0x0,r7
ram:0006f748  movea 0x10,r0,r8
ram:0006f74c  jarl 0x000acc18,lp
ram:0006f750  mov r29,r12
ram:0006f752  shl 0x5,r12
ram:0006f754  mov r12,r13
ram:0006f756  mov 0x1029fd0,r10
ram:0006f75c  mov r13,r11
ram:0006f75e  add r10,r11
ram:0006f760  mov 0x7,r17
ram:0006f762  st.h r17,0x8[r11]
ram:0006f766  mov r29,r15
ram:0006f768  shl 0x5,r15
ram:0006f76a  mov r15,r16
ram:0006f76c  mov 0x1029fd0,r13
ram:0006f772  mov r16,r14
ram:0006f774  add r13,r14
ram:0006f776  mov r29,r11
ram:0006f778  shl 0x5,r11
ram:0006f77a  mov r11,r12
ram:0006f77c  mov 0x1029fd0,r17
ram:0006f782  mov r12,r10
ram:0006f784  add r17,r10
ram:0006f786  movea 0x18,r10,r16
ram:0006f78a  st.w r16,0xc[r14]
ram:0006f78e  mov r29,r14
ram:0006f790  shl 0x5,r14
ram:0006f792  mov r14,r15
ram:0006f794  mov 0x1029fd0,r12
ram:0006f79a  mov r15,r13
ram:0006f79c  add r12,r13
ram:0006f79e  mov 0x1,r11
ram:0006f7a0  st.b r11,0x15[r13]
ram:0006f7a4  add 0x1,r29
ram:0006f7a6  zxh r29
ram:0006f7a8  mov r29,r10
ram:0006f7aa  addi -0x20,r10,r0
ram:0006f7ae  bnc 0x0006f732
ram:0006f7b0  movhi 0x103,r0,r1
ram:0006f7b4  st.h r0,-0x6120[r1]
ram:0006f7b8  movhi 0x103,r0,r1
ram:0006f7bc  st.h r0,-0x611e[r1]
ram:0006f7c0  ld.w 0x4[sp],lp
ram:0006f7c4  ld.w 0x0[sp],r29
ram:0006f7c8  add 0x8,sp
ram:0006f7ca  jmp [lp]
*/
