// CFuBase_RefuseFocus @ ram:0008ec58  (190 bytes)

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
ram:0008ec58  add -0xc,sp
ram:0008ec5a  st.w lp,0x8[sp]
ram:0008ec5e  st.w r29,0x4[sp]
ram:0008ec62  mov r6,r9
ram:0008ec64  mov r7,r29
ram:0008ec66  mov r8,lp
ram:0008ec68  movea 0x3c,r9,r17
ram:0008ec6c  st.w r17,0x0[sp]
ram:0008ec70  ld.w 0x0[sp],r16
ram:0008ec74  mov 0x7,r15
ram:0008ec76  st.h r15,0x4[r16]
ram:0008ec7a  ld.w 0x0[sp],r14
ram:0008ec7e  ld.w 0x0[r14],r13
ram:0008ec82  movea 0x46,r0,r12
ram:0008ec86  st.b r12,0x0[r13]
ram:0008ec8a  ld.w 0x0[sp],r10
ram:0008ec8e  ld.w 0x0[r10],r11
ram:0008ec92  add 0x1,r11
ram:0008ec94  ld.bu 0x58[r9],r17
ram:0008ec98  st.b r17,0x0[r11]
ram:0008ec9c  ld.w 0x0[sp],r15
ram:0008eca0  ld.w 0x0[r15],r16
ram:0008eca4  add 0x2,r16
ram:0008eca6  mov r29,r14
ram:0008eca8  zxb r14
ram:0008ecaa  st.b r14,0x0[r16]
ram:0008ecae  ld.w 0x0[sp],r12
ram:0008ecb2  ld.w 0x0[r12],r13
ram:0008ecb6  add 0x3,r13
ram:0008ecb8  movea 0x81,r0,r11
ram:0008ecbc  st.b r11,0x0[r13]
ram:0008ecc0  ld.w 0x0[sp],r17
ram:0008ecc4  ld.w 0x0[r17],r10
ram:0008ecc8  add 0x4,r10
ram:0008ecca  mov lp,r16
ram:0008eccc  sar 0x8,r16
ram:0008ecce  mov r16,r15
ram:0008ecd0  zxb r15
ram:0008ecd2  st.b r15,0x0[r10]
ram:0008ecd6  ld.w 0x0[sp],r13
ram:0008ecda  ld.w 0x0[r13],r14
ram:0008ecde  add 0x5,r14
ram:0008ece0  andi 0xff,lp,r12
ram:0008ece4  mov r12,r11
ram:0008ece6  zxb r11
ram:0008ece8  st.b r11,0x0[r14]
ram:0008ecec  ld.w 0x0[sp],r17
ram:0008ecf0  ld.w 0x0[r17],r10
ram:0008ecf4  add 0x6,r10
ram:0008ecf6  mov 0x1,r16
ram:0008ecf8  st.b r16,0x0[r10]
ram:0008ecfc  movea 0x0,sp,r7
ram:0008ed00  movea 0x5f,r0,r6
ram:0008ed04  mov 0x4,r8
ram:0008ed06  jarl 0x00039aae,lp
ram:0008ed0a  ld.w 0x8[sp],lp
ram:0008ed0e  ld.w 0x4[sp],r29
ram:0008ed12  add 0xc,sp
ram:0008ed14  jmp [lp]
*/
