// FUN_ram_00090464 @ ram:00090464  (190 bytes)

void FUN_ram_00090464(int param_1,undefined1 param_2,undefined4 param_3)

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
  cs_post_message(0x5f,&local_c,4);
  return;
}


/* ---- disassembly ----
ram:00090464  add -0xc,sp
ram:00090466  st.w lp,0x8[sp]
ram:0009046a  st.w r29,0x4[sp]
ram:0009046e  mov r6,r9
ram:00090470  mov r7,r29
ram:00090472  mov r8,lp
ram:00090474  movea 0x3c,r9,r17
ram:00090478  st.w r17,0x0[sp]
ram:0009047c  ld.w 0x0[sp],r16
ram:00090480  mov 0x7,r15
ram:00090482  st.h r15,0x4[r16]
ram:00090486  ld.w 0x0[sp],r14
ram:0009048a  ld.w 0x0[r14],r13
ram:0009048e  movea 0x46,r0,r12
ram:00090492  st.b r12,0x0[r13]
ram:00090496  ld.w 0x0[sp],r10
ram:0009049a  ld.w 0x0[r10],r11
ram:0009049e  add 0x1,r11
ram:000904a0  ld.bu 0x58[r9],r17
ram:000904a4  st.b r17,0x0[r11]
ram:000904a8  ld.w 0x0[sp],r15
ram:000904ac  ld.w 0x0[r15],r16
ram:000904b0  add 0x2,r16
ram:000904b2  mov r29,r14
ram:000904b4  zxb r14
ram:000904b6  st.b r14,0x0[r16]
ram:000904ba  ld.w 0x0[sp],r12
ram:000904be  ld.w 0x0[r12],r13
ram:000904c2  add 0x3,r13
ram:000904c4  movea 0x81,r0,r11
ram:000904c8  st.b r11,0x0[r13]
ram:000904cc  ld.w 0x0[sp],r17
ram:000904d0  ld.w 0x0[r17],r10
ram:000904d4  add 0x4,r10
ram:000904d6  mov lp,r16
ram:000904d8  sar 0x8,r16
ram:000904da  mov r16,r15
ram:000904dc  zxb r15
ram:000904de  st.b r15,0x0[r10]
ram:000904e2  ld.w 0x0[sp],r13
ram:000904e6  ld.w 0x0[r13],r14
ram:000904ea  add 0x5,r14
ram:000904ec  andi 0xff,lp,r12
ram:000904f0  mov r12,r11
ram:000904f2  zxb r11
ram:000904f4  st.b r11,0x0[r14]
ram:000904f8  ld.w 0x0[sp],r17
ram:000904fc  ld.w 0x0[r17],r10
ram:00090500  add 0x6,r10
ram:00090502  mov 0x1,r16
ram:00090504  st.b r16,0x0[r10]
ram:00090508  movea 0x0,sp,r7
ram:0009050c  movea 0x5f,r0,r6
ram:00090510  mov 0x4,r8
ram:00090512  jarl 0x0003a250,lp
ram:00090516  ld.w 0x8[sp],lp
ram:0009051a  ld.w 0x4[sp],r29
ram:0009051e  add 0xc,sp
ram:00090520  jmp [lp]
*/
