// Isf_SendError @ ram:0009f7d0  (192 bytes)

/* Refusal with a reason */

void Isf_SendError(int param_1,undefined1 param_2)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = **(char **)(param_1 + 4);
  *(undefined2 *)(param_1 + 8) = 6;
  **(undefined1 **)(param_1 + 4) = 0x46;
  pcVar2 = (char *)(*(int *)(param_1 + 4) + 1);
  *pcVar2 = *pcVar2 + -1;
  *(undefined1 *)(*(int *)(param_1 + 4) + 4) = 0;
  *(undefined1 *)(*(int *)(param_1 + 4) + 5) = param_2;
  if (cVar1 == 'A') {
    DAT_ram_01082838 = 6;
    memcpy(DAT_ram_01082834,*(undefined4 *)(param_1 + 4),6);
    tp_send(&DAT_ram_011006f4,&DAT_ram_01082830);
  }
  else {
    DAT_ram_01082848 = 6;
    memcpy(DAT_ram_01082844,*(undefined4 *)(param_1 + 4),6);
    tp_send(&DAT_ram_01100730,&DAT_ram_01082840);
  }
  return;
}


/* ---- disassembly ----
ram:0009f7d0  add -0x4,sp
ram:0009f7d2  st.w lp,0x0[sp]
ram:0009f7d6  mov r6,r9
ram:0009f7d8  zxb r7
ram:0009f7da  ld.w 0x4[r9],r17
ram:0009f7de  ld.bu 0x0[r17],r17
ram:0009f7e2  mov 0x6,r16
ram:0009f7e4  st.h r16,0x8[r9]
ram:0009f7e8  ld.w 0x4[r9],r15
ram:0009f7ec  movea 0x46,r0,r14
ram:0009f7f0  st.b r14,0x0[r15]
ram:0009f7f4  ld.w 0x4[r9],r13
ram:0009f7f8  add 0x1,r13
ram:0009f7fa  ld.bu 0x0[r13],r12
ram:0009f7fe  add -0x1,r12
ram:0009f800  st.b r12,0x0[r13]
ram:0009f804  ld.w 0x4[r9],r11
ram:0009f808  add 0x4,r11
ram:0009f80a  st.b r0,0x0[r11]
ram:0009f80e  ld.w 0x4[r9],r10
ram:0009f812  add 0x5,r10
ram:0009f814  st.b r7,0x0[r10]
ram:0009f818  addi -0x41,r17,r0
ram:0009f81c  bne 0x0009f854
ram:0009f81e  mov 0x6,r16
ram:0009f820  movhi 0x108,r0,r1
ram:0009f824  st.h r16,0x2838[r1]
ram:0009f828  movhi 0x108,r0,r6
ram:0009f82c  ld.w 0x2834[r6],r6
ram:0009f830  ld.w 0x4[r9],r7
ram:0009f834  movhi 0x108,r0,r15
ram:0009f838  ld.hu 0x2838[r15],r15
ram:0009f83c  mov r15,r8
ram:0009f83e  jarl 0x000a9e48,lp
ram:0009f842  mov 0x11006f4,r6
ram:0009f848  mov 0x1082830,r7
ram:0009f84e  jarl 0x00022b06,lp
ram:0009f852  br 0x0009f888
ram:0009f854  LAB_ram_0009f854: mov 0x6,r14
ram:0009f856  movhi 0x108,r0,r1
ram:0009f85a  st.h r14,0x2848[r1]
ram:0009f85e  movhi 0x108,r0,r6
ram:0009f862  ld.w 0x2844[r6],r6
ram:0009f866  ld.w 0x4[r9],r7
ram:0009f86a  movhi 0x108,r0,r13
ram:0009f86e  ld.hu 0x2848[r13],r13
ram:0009f872  mov r13,r8
ram:0009f874  jarl 0x000a9e48,lp
ram:0009f878  mov 0x1100730,r6
ram:0009f87e  mov 0x1082840,r7
ram:0009f884  jarl 0x00022b06,lp
ram:0009f888  LAB_ram_0009f888: ld.w 0x0[sp],lp
ram:0009f88c  add 0x4,sp
ram:0009f88e  jmp [lp]
*/
