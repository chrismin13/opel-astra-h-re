// FUN_ram_0008fb5c @ ram:0008fb5c  (162 bytes)

void FUN_ram_0008fb5c(int param_1,undefined1 param_2,undefined1 param_3)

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
ram:0008fb5c  add -0xc,sp
ram:0008fb5e  st.w lp,0x8[sp]
ram:0008fb62  st.w r29,0x4[sp]
ram:0008fb66  mov r6,r9
ram:0008fb68  mov r7,lp
ram:0008fb6a  mov r8,r29
ram:0008fb6c  movea 0x3c,r9,r17
ram:0008fb70  st.w r17,0x0[sp]
ram:0008fb74  ld.w 0x0[sp],r16
ram:0008fb78  mov 0x6,r15
ram:0008fb7a  st.h r15,0x4[r16]
ram:0008fb7e  ld.w 0x0[sp],r14
ram:0008fb82  ld.w 0x0[r14],r13
ram:0008fb86  movea 0x46,r0,r12
ram:0008fb8a  st.b r12,0x0[r13]
ram:0008fb8e  ld.w 0x0[sp],r10
ram:0008fb92  ld.w 0x0[r10],r11
ram:0008fb96  add 0x1,r11
ram:0008fb98  ld.bu 0x58[r9],r17
ram:0008fb9c  st.b r17,0x0[r11]
ram:0008fba0  ld.w 0x0[sp],r15
ram:0008fba4  ld.w 0x0[r15],r16
ram:0008fba8  add 0x2,r16
ram:0008fbaa  mov lp,r14
ram:0008fbac  zxb r14
ram:0008fbae  st.b r14,0x0[r16]
ram:0008fbb2  ld.w 0x0[sp],r12
ram:0008fbb6  ld.w 0x0[r12],r13
ram:0008fbba  add 0x3,r13
ram:0008fbbc  mov 0x1,r11
ram:0008fbbe  st.b r11,0x0[r13]
ram:0008fbc2  ld.w 0x0[sp],r17
ram:0008fbc6  ld.w 0x0[r17],r10
ram:0008fbca  add 0x4,r10
ram:0008fbcc  mov r29,r16
ram:0008fbce  zxb r16
ram:0008fbd0  st.b r16,0x0[r10]
ram:0008fbd4  ld.w 0x0[sp],r14
ram:0008fbd8  ld.w 0x0[r14],r15
ram:0008fbdc  add 0x6,r15
ram:0008fbde  mov 0x1,r13
ram:0008fbe0  st.b r13,0x0[r15]
ram:0008fbe4  movea 0x0,sp,r7
ram:0008fbe8  movea 0x5f,r0,r6
ram:0008fbec  mov 0x4,r8
ram:0008fbee  jarl 0x0003a4e6,lp
ram:0008fbf2  ld.w 0x8[sp],lp
ram:0008fbf6  ld.w 0x4[sp],r29
ram:0008fbfa  add 0xc,sp
ram:0008fbfc  jmp [lp]
*/
