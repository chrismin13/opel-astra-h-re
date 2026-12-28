// diag_negative @ ram:0001e040  (70 bytes)

/* Prepares 7F SID code */

void diag_negative(undefined1 param_1,undefined1 param_2)

{
  *DAT_ram_01083980 = 0x7f;
  DAT_ram_01083980[1] = param_1;
  DAT_ram_01083980[2] = param_2;
  DAT_ram_01083984 = 3;
  DAT_ram_0108398b = 1;
  return;
}


/* ---- disassembly ----
ram:0001e040  zxb r6
ram:0001e042  zxb r7
ram:0001e044  movhi 0x108,r0,r17
ram:0001e048  ld.w 0x3980[r17],r17
ram:0001e04c  movea 0x7f,r0,r16
ram:0001e050  st.b r16,0x0[r17]
ram:0001e054  movhi 0x108,r0,r15
ram:0001e058  ld.w 0x3980[r15],r15
ram:0001e05c  add 0x1,r15
ram:0001e05e  st.b r6,0x0[r15]
ram:0001e062  movhi 0x108,r0,r14
ram:0001e066  ld.w 0x3980[r14],r14
ram:0001e06a  add 0x2,r14
ram:0001e06c  st.b r7,0x0[r14]
ram:0001e070  mov 0x3,r13
ram:0001e072  movhi 0x108,r0,r1
ram:0001e076  st.h r13,0x3984[r1]
ram:0001e07a  mov 0x1,r12
ram:0001e07c  movhi 0x108,r0,r1
ram:0001e080  st.b r12,0x398b[r1]
ram:0001e084  jmp [lp]
*/
