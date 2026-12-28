// Swc_OnButton @ ram:000a3122  (134 bytes)

/* Counts while pressed */

void Swc_OnButton(int param_1)

{
  *(undefined4 *)(&DAT_ram_0108286c + param_1 * 0x10) = 0;
  Swc_BuildEvent(param_1);
  Swc_Handle(param_1);
  if ((&DAT_ram_01082864)[param_1 * 8] == -1) {
    (&DAT_ram_01082864)[param_1 * 8] = 0xffff;
  }
  else {
    (&DAT_ram_01082864)[param_1 * 8] = (&DAT_ram_01082864)[param_1 * 8] + 1;
  }
  return;
}


/* ---- disassembly ----
ram:000a3122  add -0x8,sp
ram:000a3124  st.w lp,0x4[sp]
ram:000a3128  st.w r29,0x0[sp]
ram:000a312c  mov r6,r29
ram:000a312e  mov r29,r16
ram:000a3130  shl 0x4,r16
ram:000a3132  mov r16,r17
ram:000a3134  mov 0x1082864,r14
ram:000a313a  mov r17,r15
ram:000a313c  add r14,r15
ram:000a313e  st.w r0,0x8[r15]
ram:000a3142  mov r29,r6
ram:000a3144  jarl 0x000a2cfa,lp
ram:000a3148  mov r29,r6
ram:000a314a  jarl 0x000a2f30,lp
ram:000a314e  mov r29,r12
ram:000a3150  shl 0x4,r12
ram:000a3152  mov r12,r13
ram:000a3154  mov 0x1082864,r10
ram:000a315a  mov r13,r11
ram:000a315c  add r10,r11
ram:000a315e  ld.hu 0x0[r11],r17
ram:000a3162  xori 0xffff,r17,r0
ram:000a3166  be 0x000a3184
ram:000a3168  mov r29,r15
ram:000a316a  shl 0x4,r15
ram:000a316c  mov r15,r16
ram:000a316e  mov 0x1082864,r13
ram:000a3174  mov r16,r14
ram:000a3176  add r13,r14
ram:000a3178  ld.hu 0x0[r14],r12
ram:000a317c  add 0x1,r12
ram:000a317e  st.h r12,0x0[r14]
ram:000a3182  br 0x000a319c
ram:000a3184  LAB_ram_000a3184: mov r29,r10
ram:000a3186  shl 0x4,r10
ram:000a3188  mov r10,r11
ram:000a318a  mov 0x1082864,r16
ram:000a3190  mov r11,r17
ram:000a3192  add r16,r17
ram:000a3194  ori 0xffff,r0,r15
ram:000a3198  st.h r15,0x0[r17]
ram:000a319c  LAB_ram_000a319c: ld.w 0x4[sp],lp
ram:000a31a0  ld.w 0x0[sp],r29
ram:000a31a4  add 0x8,sp
ram:000a31a6  jmp [lp]
*/
