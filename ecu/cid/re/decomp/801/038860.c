// LongText_ctor @ ram:00038860  (58 bytes)

/* Text in blocks of 51 characters */

int LongText_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x20), param_1 != 0)) {
    *(undefined2 *)(param_1 + 0x18) = 0;
    *(undefined2 *)(param_1 + 0x1a) = 0;
    *(undefined2 *)(param_1 + 0x1c) = 0;
    *(undefined2 *)(param_1 + 0x14) = 0;
    *(undefined2 *)(param_1 + 0x16) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00038860  add -0x4,sp
ram:00038862  st.w lp,0x0[sp]
ram:00038866  cmp r0,r6
ram:00038868  bne 0x0003887a
ram:0003886a  movea 0x20,r0,r6
ram:0003886e  jarl 0x000b0a9c,lp
ram:00038872  mov r10,r11
ram:00038874  mov r11,r6
ram:00038876  cmp r0,r6
ram:00038878  be 0x0003888e
ram:0003887a  LAB_ram_0003887a: st.h r0,0x18[r6]
ram:0003887e  st.h r0,0x1a[r6]
ram:00038882  st.h r0,0x1c[r6]
ram:00038886  st.h r0,0x14[r6]
ram:0003888a  st.h r0,0x16[r6]
ram:0003888e  LAB_ram_0003888e: mov r6,r11
ram:00038890  mov r11,r10
ram:00038892  ld.w 0x0[sp],lp
ram:00038896  add 0x4,sp
ram:00038898  jmp [lp]
*/
