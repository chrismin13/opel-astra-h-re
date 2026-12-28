// FUN_ram_000202fe @ ram:000202fe  (70 bytes)

void FUN_ram_000202fe(undefined1 param_1,undefined1 param_2)

{
  *DAT_ram_01003370 = 0x7f;
  DAT_ram_01003370[1] = param_1;
  DAT_ram_01003370[2] = param_2;
  DAT_ram_01003374 = 3;
  DAT_ram_0100337b = 1;
  return;
}


/* ---- disassembly ----
ram:000202fe  zxb r6
ram:00020300  zxb r7
ram:00020302  movhi 0x100,r0,r17
ram:00020306  ld.w 0x3370[r17],r17
ram:0002030a  movea 0x7f,r0,r16
ram:0002030e  st.b r16,0x0[r17]
ram:00020312  movhi 0x100,r0,r15
ram:00020316  ld.w 0x3370[r15],r15
ram:0002031a  add 0x1,r15
ram:0002031c  st.b r6,0x0[r15]
ram:00020320  movhi 0x100,r0,r14
ram:00020324  ld.w 0x3370[r14],r14
ram:00020328  add 0x2,r14
ram:0002032a  st.b r7,0x0[r14]
ram:0002032e  mov 0x3,r13
ram:00020330  movhi 0x100,r0,r1
ram:00020334  st.h r13,0x3374[r1]
ram:00020338  mov 0x1,r12
ram:0002033a  movhi 0x100,r0,r1
ram:0002033e  st.b r12,0x337b[r1]
ram:00020342  jmp [lp]
*/
