// ListView_ctor @ ram:00052744  (64 bytes)

/* builds the object, start values */

int ListView_ctor(int param_1,undefined4 param_2)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x18), param_1 != 0)) {
    *(undefined4 *)(param_1 + 0x14) = param_2;
    ListView_Reset(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00052744  add -0xc,sp
ram:00052746  st.w lp,0x8[sp]
ram:0005274a  st.w r28,0x4[sp]
ram:0005274e  st.w r29,0x0[sp]
ram:00052752  mov r6,r29
ram:00052754  mov r7,r28
ram:00052756  cmp r0,r29
ram:00052758  bne 0x00052768
ram:0005275a  movea 0x18,r0,r6
ram:0005275e  jarl 0x000afbec,lp
ram:00052762  mov r10,r29
ram:00052764  cmp r0,r29
ram:00052766  be 0x00052772
ram:00052768  LAB_ram_00052768: st.w r28,0x14[r29]
ram:0005276c  mov r29,r6
ram:0005276e  jarl 0x00052380,lp
ram:00052772  LAB_ram_00052772: mov r29,r10
ram:00052774  ld.w 0x4[sp],r28
ram:00052778  ld.w 0x0[sp],r29
ram:0005277c  ld.w 0x8[sp],lp
ram:00052780  add 0xc,sp
ram:00052782  jmp [lp]
*/
