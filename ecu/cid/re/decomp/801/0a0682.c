// Isf_SendError @ ram:000a0682  (192 bytes)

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
    tp_send(&DAT_ram_0110101c,&DAT_ram_01082830);
  }
  else {
    DAT_ram_01082848 = 6;
    memcpy(DAT_ram_01082844,*(undefined4 *)(param_1 + 4),6);
    tp_send(&DAT_ram_01101058,&DAT_ram_01082840);
  }
  return;
}


/* ---- disassembly ----
ram:000a0682  add -0x4,sp
ram:000a0684  st.w lp,0x0[sp]
ram:000a0688  mov r6,r9
ram:000a068a  zxb r7
ram:000a068c  ld.w 0x4[r9],r17
ram:000a0690  ld.bu 0x0[r17],r17
ram:000a0694  mov 0x6,r16
ram:000a0696  st.h r16,0x8[r9]
ram:000a069a  ld.w 0x4[r9],r15
ram:000a069e  movea 0x46,r0,r14
ram:000a06a2  st.b r14,0x0[r15]
ram:000a06a6  ld.w 0x4[r9],r13
ram:000a06aa  add 0x1,r13
ram:000a06ac  ld.bu 0x0[r13],r12
ram:000a06b0  add -0x1,r12
ram:000a06b2  st.b r12,0x0[r13]
ram:000a06b6  ld.w 0x4[r9],r11
ram:000a06ba  add 0x4,r11
ram:000a06bc  st.b r0,0x0[r11]
ram:000a06c0  ld.w 0x4[r9],r10
ram:000a06c4  add 0x5,r10
ram:000a06c6  st.b r7,0x0[r10]
ram:000a06ca  addi -0x41,r17,r0
ram:000a06ce  bne 0x000a0706
ram:000a06d0  mov 0x6,r16
ram:000a06d2  movhi 0x108,r0,r1
ram:000a06d6  st.h r16,0x2838[r1]
ram:000a06da  movhi 0x108,r0,r6
ram:000a06de  ld.w 0x2834[r6],r6
ram:000a06e2  ld.w 0x4[r9],r7
ram:000a06e6  movhi 0x108,r0,r15
ram:000a06ea  ld.hu 0x2838[r15],r15
ram:000a06ee  mov r15,r8
ram:000a06f0  jarl 0x000aacf8,lp
ram:000a06f4  mov 0x110101c,r6
ram:000a06fa  mov 0x1082830,r7
ram:000a0700  jarl 0x00022b06,lp
ram:000a0704  br 0x000a073a
ram:000a0706  LAB_ram_000a0706: mov 0x6,r14
ram:000a0708  movhi 0x108,r0,r1
ram:000a070c  st.h r14,0x2848[r1]
ram:000a0710  movhi 0x108,r0,r6
ram:000a0714  ld.w 0x2844[r6],r6
ram:000a0718  ld.w 0x4[r9],r7
ram:000a071c  movhi 0x108,r0,r13
ram:000a0720  ld.hu 0x2848[r13],r13
ram:000a0724  mov r13,r8
ram:000a0726  jarl 0x000aacf8,lp
ram:000a072a  mov 0x1101058,r6
ram:000a0730  mov 0x1082840,r7
ram:000a0736  jarl 0x00022b06,lp
ram:000a073a  LAB_ram_000a073a: ld.w 0x0[sp],lp
ram:000a073e  add 0x4,sp
ram:000a0740  jmp [lp]
*/
