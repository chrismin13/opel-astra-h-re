// FUN_ram_00090522 @ ram:00090522  (162 bytes)

void FUN_ram_00090522(int param_1,undefined1 param_2,undefined1 param_3)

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
  cs_post_message(0x5f,&local_c,4);
  return;
}


/* ---- disassembly ----
ram:00090522  add -0xc,sp
ram:00090524  st.w lp,0x8[sp]
ram:00090528  st.w r29,0x4[sp]
ram:0009052c  mov r6,r9
ram:0009052e  mov r7,lp
ram:00090530  mov r8,r29
ram:00090532  movea 0x3c,r9,r17
ram:00090536  st.w r17,0x0[sp]
ram:0009053a  ld.w 0x0[sp],r16
ram:0009053e  mov 0x6,r15
ram:00090540  st.h r15,0x4[r16]
ram:00090544  ld.w 0x0[sp],r14
ram:00090548  ld.w 0x0[r14],r13
ram:0009054c  movea 0x46,r0,r12
ram:00090550  st.b r12,0x0[r13]
ram:00090554  ld.w 0x0[sp],r10
ram:00090558  ld.w 0x0[r10],r11
ram:0009055c  add 0x1,r11
ram:0009055e  ld.bu 0x58[r9],r17
ram:00090562  st.b r17,0x0[r11]
ram:00090566  ld.w 0x0[sp],r15
ram:0009056a  ld.w 0x0[r15],r16
ram:0009056e  add 0x2,r16
ram:00090570  mov lp,r14
ram:00090572  zxb r14
ram:00090574  st.b r14,0x0[r16]
ram:00090578  ld.w 0x0[sp],r12
ram:0009057c  ld.w 0x0[r12],r13
ram:00090580  add 0x3,r13
ram:00090582  mov 0x1,r11
ram:00090584  st.b r11,0x0[r13]
ram:00090588  ld.w 0x0[sp],r17
ram:0009058c  ld.w 0x0[r17],r10
ram:00090590  add 0x4,r10
ram:00090592  mov r29,r16
ram:00090594  zxb r16
ram:00090596  st.b r16,0x0[r10]
ram:0009059a  ld.w 0x0[sp],r14
ram:0009059e  ld.w 0x0[r14],r15
ram:000905a2  add 0x6,r15
ram:000905a4  mov 0x1,r13
ram:000905a6  st.b r13,0x0[r15]
ram:000905aa  movea 0x0,sp,r7
ram:000905ae  movea 0x5f,r0,r6
ram:000905b2  mov 0x4,r8
ram:000905b4  jarl 0x0003a250,lp
ram:000905b8  ld.w 0x8[sp],lp
ram:000905bc  ld.w 0x4[sp],r29
ram:000905c0  add 0xc,sp
ram:000905c2  jmp [lp]
*/
