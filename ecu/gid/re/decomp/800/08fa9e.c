// FUN_ram_0008fa9e @ ram:0008fa9e  (190 bytes)

void FUN_ram_0008fa9e(int param_1,undefined1 param_2,undefined4 param_3)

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
ram:0008fa9e  add -0xc,sp
ram:0008faa0  st.w lp,0x8[sp]
ram:0008faa4  st.w r29,0x4[sp]
ram:0008faa8  mov r6,r9
ram:0008faaa  mov r7,r29
ram:0008faac  mov r8,lp
ram:0008faae  movea 0x3c,r9,r17
ram:0008fab2  st.w r17,0x0[sp]
ram:0008fab6  ld.w 0x0[sp],r16
ram:0008faba  mov 0x7,r15
ram:0008fabc  st.h r15,0x4[r16]
ram:0008fac0  ld.w 0x0[sp],r14
ram:0008fac4  ld.w 0x0[r14],r13
ram:0008fac8  movea 0x46,r0,r12
ram:0008facc  st.b r12,0x0[r13]
ram:0008fad0  ld.w 0x0[sp],r10
ram:0008fad4  ld.w 0x0[r10],r11
ram:0008fad8  add 0x1,r11
ram:0008fada  ld.bu 0x58[r9],r17
ram:0008fade  st.b r17,0x0[r11]
ram:0008fae2  ld.w 0x0[sp],r15
ram:0008fae6  ld.w 0x0[r15],r16
ram:0008faea  add 0x2,r16
ram:0008faec  mov r29,r14
ram:0008faee  zxb r14
ram:0008faf0  st.b r14,0x0[r16]
ram:0008faf4  ld.w 0x0[sp],r12
ram:0008faf8  ld.w 0x0[r12],r13
ram:0008fafc  add 0x3,r13
ram:0008fafe  movea 0x81,r0,r11
ram:0008fb02  st.b r11,0x0[r13]
ram:0008fb06  ld.w 0x0[sp],r17
ram:0008fb0a  ld.w 0x0[r17],r10
ram:0008fb0e  add 0x4,r10
ram:0008fb10  mov lp,r16
ram:0008fb12  sar 0x8,r16
ram:0008fb14  mov r16,r15
ram:0008fb16  zxb r15
ram:0008fb18  st.b r15,0x0[r10]
ram:0008fb1c  ld.w 0x0[sp],r13
ram:0008fb20  ld.w 0x0[r13],r14
ram:0008fb24  add 0x5,r14
ram:0008fb26  andi 0xff,lp,r12
ram:0008fb2a  mov r12,r11
ram:0008fb2c  zxb r11
ram:0008fb2e  st.b r11,0x0[r14]
ram:0008fb32  ld.w 0x0[sp],r17
ram:0008fb36  ld.w 0x0[r17],r10
ram:0008fb3a  add 0x6,r10
ram:0008fb3c  mov 0x1,r16
ram:0008fb3e  st.b r16,0x0[r10]
ram:0008fb42  movea 0x0,sp,r7
ram:0008fb46  movea 0x5f,r0,r6
ram:0008fb4a  mov 0x4,r8
ram:0008fb4c  jarl 0x0003a4e6,lp
ram:0008fb50  ld.w 0x8[sp],lp
ram:0008fb54  ld.w 0x4[sp],r29
ram:0008fb58  add 0xc,sp
ram:0008fb5a  jmp [lp]
*/
