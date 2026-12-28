// CFuBase_RefuseFocus @ ram:0008e1aa  (190 bytes)

/* Answer 0x81 to an unanswered 0x80 */

void CFuBase_RefuseFocus(int param_1,undefined1 param_2,undefined4 param_3)

{
  int *local_c;
  
  local_c = (int *)(param_1 + 0x3c);
  *(undefined2 *)(param_1 + 0x40) = 7;
  *(undefined1 *)*local_c = 0x46;
  *(undefined1 *)(*local_c + 1) = *(undefined1 *)(param_1 + 0x58);
  *(undefined1 *)(*local_c + 2) = param_2;
  *(undefined1 *)(*local_c + 3) = 0x81;
  *(char *)(*local_c + 4) = (char)((uint)param_3 >> 8);
  *(char *)(*local_c + 5) = (char)param_3;
  *(undefined1 *)(*local_c + 6) = 1;
  cs_call_subscribers(0x5f,&local_c,4);
  return;
}


/* ---- disassembly ----
ram:0008e1aa  add -0xc,sp
ram:0008e1ac  st.w lp,0x8[sp]
ram:0008e1b0  st.w r29,0x4[sp]
ram:0008e1b4  mov r6,r9
ram:0008e1b6  mov r7,r29
ram:0008e1b8  mov r8,lp
ram:0008e1ba  movea 0x3c,r9,r17
ram:0008e1be  st.w r17,0x0[sp]
ram:0008e1c2  ld.w 0x0[sp],r16
ram:0008e1c6  mov 0x7,r15
ram:0008e1c8  st.h r15,0x4[r16]
ram:0008e1cc  ld.w 0x0[sp],r14
ram:0008e1d0  ld.w 0x0[r14],r13
ram:0008e1d4  movea 0x46,r0,r12
ram:0008e1d8  st.b r12,0x0[r13]
ram:0008e1dc  ld.w 0x0[sp],r10
ram:0008e1e0  ld.w 0x0[r10],r11
ram:0008e1e4  add 0x1,r11
ram:0008e1e6  ld.bu 0x58[r9],r17
ram:0008e1ea  st.b r17,0x0[r11]
ram:0008e1ee  ld.w 0x0[sp],r15
ram:0008e1f2  ld.w 0x0[r15],r16
ram:0008e1f6  add 0x2,r16
ram:0008e1f8  mov r29,r14
ram:0008e1fa  zxb r14
ram:0008e1fc  st.b r14,0x0[r16]
ram:0008e200  ld.w 0x0[sp],r12
ram:0008e204  ld.w 0x0[r12],r13
ram:0008e208  add 0x3,r13
ram:0008e20a  movea 0x81,r0,r11
ram:0008e20e  st.b r11,0x0[r13]
ram:0008e212  ld.w 0x0[sp],r17
ram:0008e216  ld.w 0x0[r17],r10
ram:0008e21a  add 0x4,r10
ram:0008e21c  mov lp,r16
ram:0008e21e  sar 0x8,r16
ram:0008e220  mov r16,r15
ram:0008e222  zxb r15
ram:0008e224  st.b r15,0x0[r10]
ram:0008e228  ld.w 0x0[sp],r13
ram:0008e22c  ld.w 0x0[r13],r14
ram:0008e230  add 0x5,r14
ram:0008e232  andi 0xff,lp,r12
ram:0008e236  mov r12,r11
ram:0008e238  zxb r11
ram:0008e23a  st.b r11,0x0[r14]
ram:0008e23e  ld.w 0x0[sp],r17
ram:0008e242  ld.w 0x0[r17],r10
ram:0008e246  add 0x6,r10
ram:0008e248  mov 0x1,r16
ram:0008e24a  st.b r16,0x0[r10]
ram:0008e24e  movea 0x0,sp,r7
ram:0008e252  movea 0x5f,r0,r6
ram:0008e256  mov 0x4,r8
ram:0008e258  jarl 0x00039a90,lp
ram:0008e25c  ld.w 0x8[sp],lp
ram:0008e260  ld.w 0x4[sp],r29
ram:0008e264  add 0xc,sp
ram:0008e266  jmp [lp]
*/
