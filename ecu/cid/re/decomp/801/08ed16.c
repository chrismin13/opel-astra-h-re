// CFuBase_RefuseSetting @ ram:0008ed16  (162 bytes)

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
ram:0008ed16  add -0xc,sp
ram:0008ed18  st.w lp,0x8[sp]
ram:0008ed1c  st.w r29,0x4[sp]
ram:0008ed20  mov r6,r9
ram:0008ed22  mov r7,lp
ram:0008ed24  mov r8,r29
ram:0008ed26  movea 0x3c,r9,r17
ram:0008ed2a  st.w r17,0x0[sp]
ram:0008ed2e  ld.w 0x0[sp],r16
ram:0008ed32  mov 0x6,r15
ram:0008ed34  st.h r15,0x4[r16]
ram:0008ed38  ld.w 0x0[sp],r14
ram:0008ed3c  ld.w 0x0[r14],r13
ram:0008ed40  movea 0x46,r0,r12
ram:0008ed44  st.b r12,0x0[r13]
ram:0008ed48  ld.w 0x0[sp],r10
ram:0008ed4c  ld.w 0x0[r10],r11
ram:0008ed50  add 0x1,r11
ram:0008ed52  ld.bu 0x58[r9],r17
ram:0008ed56  st.b r17,0x0[r11]
ram:0008ed5a  ld.w 0x0[sp],r15
ram:0008ed5e  ld.w 0x0[r15],r16
ram:0008ed62  add 0x2,r16
ram:0008ed64  mov lp,r14
ram:0008ed66  zxb r14
ram:0008ed68  st.b r14,0x0[r16]
ram:0008ed6c  ld.w 0x0[sp],r12
ram:0008ed70  ld.w 0x0[r12],r13
ram:0008ed74  add 0x3,r13
ram:0008ed76  mov 0x1,r11
ram:0008ed78  st.b r11,0x0[r13]
ram:0008ed7c  ld.w 0x0[sp],r17
ram:0008ed80  ld.w 0x0[r17],r10
ram:0008ed84  add 0x4,r10
ram:0008ed86  mov r29,r16
ram:0008ed88  zxb r16
ram:0008ed8a  st.b r16,0x0[r10]
ram:0008ed8e  ld.w 0x0[sp],r14
ram:0008ed92  ld.w 0x0[r14],r15
ram:0008ed96  add 0x6,r15
ram:0008ed98  mov 0x1,r13
ram:0008ed9a  st.b r13,0x0[r15]
ram:0008ed9e  movea 0x0,sp,r7
ram:0008eda2  movea 0x5f,r0,r6
ram:0008eda6  mov 0x4,r8
ram:0008eda8  jarl 0x00039aae,lp
ram:0008edac  ld.w 0x8[sp],lp
ram:0008edb0  ld.w 0x4[sp],r29
ram:0008edb4  add 0xc,sp
ram:0008edb6  jmp [lp]
*/
