// ListView_ctor @ ram:00052866  (64 bytes)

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
ram:00052866  add -0xc,sp
ram:00052868  st.w lp,0x8[sp]
ram:0005286c  st.w r28,0x4[sp]
ram:00052870  st.w r29,0x0[sp]
ram:00052874  mov r6,r29
ram:00052876  mov r7,r28
ram:00052878  cmp r0,r29
ram:0005287a  bne 0x0005288a
ram:0005287c  movea 0x18,r0,r6
ram:00052880  jarl 0x000b0a9c,lp
ram:00052884  mov r10,r29
ram:00052886  cmp r0,r29
ram:00052888  be 0x00052894
ram:0005288a  LAB_ram_0005288a: st.w r28,0x14[r29]
ram:0005288e  mov r29,r6
ram:00052890  jarl 0x000524a2,lp
ram:00052894  LAB_ram_00052894: mov r29,r10
ram:00052896  ld.w 0x4[sp],r28
ram:0005289a  ld.w 0x0[sp],r29
ram:0005289e  ld.w 0x8[sp],lp
ram:000528a2  add 0xc,sp
ram:000528a4  jmp [lp]
*/
