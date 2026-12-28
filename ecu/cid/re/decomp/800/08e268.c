// CFuBase_RefuseSetting @ ram:0008e268  (162 bytes)

/* Answer 0x01 to an unanswered 0x00 */

void CFuBase_RefuseSetting(int param_1,undefined1 param_2,undefined1 param_3)

{
  int *local_c;
  
  local_c = (int *)(param_1 + 0x3c);
  *(undefined2 *)(param_1 + 0x40) = 6;
  *(undefined1 *)*local_c = 0x46;
  *(undefined1 *)(*local_c + 1) = *(undefined1 *)(param_1 + 0x58);
  *(undefined1 *)(*local_c + 2) = param_2;
  *(undefined1 *)(*local_c + 3) = 1;
  *(undefined1 *)(*local_c + 4) = param_3;
  *(undefined1 *)(*local_c + 6) = 1;
  cs_call_subscribers(0x5f,&local_c,4);
  return;
}


/* ---- disassembly ----
ram:0008e268  add -0xc,sp
ram:0008e26a  st.w lp,0x8[sp]
ram:0008e26e  st.w r29,0x4[sp]
ram:0008e272  mov r6,r9
ram:0008e274  mov r7,lp
ram:0008e276  mov r8,r29
ram:0008e278  movea 0x3c,r9,r17
ram:0008e27c  st.w r17,0x0[sp]
ram:0008e280  ld.w 0x0[sp],r16
ram:0008e284  mov 0x6,r15
ram:0008e286  st.h r15,0x4[r16]
ram:0008e28a  ld.w 0x0[sp],r14
ram:0008e28e  ld.w 0x0[r14],r13
ram:0008e292  movea 0x46,r0,r12
ram:0008e296  st.b r12,0x0[r13]
ram:0008e29a  ld.w 0x0[sp],r10
ram:0008e29e  ld.w 0x0[r10],r11
ram:0008e2a2  add 0x1,r11
ram:0008e2a4  ld.bu 0x58[r9],r17
ram:0008e2a8  st.b r17,0x0[r11]
ram:0008e2ac  ld.w 0x0[sp],r15
ram:0008e2b0  ld.w 0x0[r15],r16
ram:0008e2b4  add 0x2,r16
ram:0008e2b6  mov lp,r14
ram:0008e2b8  zxb r14
ram:0008e2ba  st.b r14,0x0[r16]
ram:0008e2be  ld.w 0x0[sp],r12
ram:0008e2c2  ld.w 0x0[r12],r13
ram:0008e2c6  add 0x3,r13
ram:0008e2c8  mov 0x1,r11
ram:0008e2ca  st.b r11,0x0[r13]
ram:0008e2ce  ld.w 0x0[sp],r17
ram:0008e2d2  ld.w 0x0[r17],r10
ram:0008e2d6  add 0x4,r10
ram:0008e2d8  mov r29,r16
ram:0008e2da  zxb r16
ram:0008e2dc  st.b r16,0x0[r10]
ram:0008e2e0  ld.w 0x0[sp],r14
ram:0008e2e4  ld.w 0x0[r14],r15
ram:0008e2e8  add 0x6,r15
ram:0008e2ea  mov 0x1,r13
ram:0008e2ec  st.b r13,0x0[r15]
ram:0008e2f0  movea 0x0,sp,r7
ram:0008e2f4  movea 0x5f,r0,r6
ram:0008e2f8  mov 0x4,r8
ram:0008e2fa  jarl 0x00039a90,lp
ram:0008e2fe  ld.w 0x8[sp],lp
ram:0008e302  ld.w 0x4[sp],r29
ram:0008e306  add 0xc,sp
ram:0008e308  jmp [lp]
*/
