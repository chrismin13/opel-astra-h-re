// FUN_ram_000a4034 @ ram:000a4034  (134 bytes)

void FUN_ram_000a4034(int param_1)

{
  (&DAT_ram_01002488)[param_1 * 4] = 0;
  FUN_ram_000a3c0c(param_1);
  FUN_ram_000a3e42(param_1);
  if ((&DAT_ram_01002480)[param_1 * 8] == -1) {
    (&DAT_ram_01002480)[param_1 * 8] = 0xffff;
  }
  else {
    (&DAT_ram_01002480)[param_1 * 8] = (&DAT_ram_01002480)[param_1 * 8] + 1;
  }
  return;
}


/* ---- disassembly ----
ram:000a4034  add -0x8,sp
ram:000a4036  st.w lp,0x4[sp]
ram:000a403a  st.w r29,0x0[sp]
ram:000a403e  mov r6,r29
ram:000a4040  mov r29,r16
ram:000a4042  shl 0x4,r16
ram:000a4044  mov r16,r17
ram:000a4046  mov 0x1002480,r14
ram:000a404c  mov r17,r15
ram:000a404e  add r14,r15
ram:000a4050  st.w r0,0x8[r15]
ram:000a4054  mov r29,r6
ram:000a4056  jarl 0x000a3c0c,lp
ram:000a405a  mov r29,r6
ram:000a405c  jarl 0x000a3e42,lp
ram:000a4060  mov r29,r12
ram:000a4062  shl 0x4,r12
ram:000a4064  mov r12,r13
ram:000a4066  mov 0x1002480,r10
ram:000a406c  mov r13,r11
ram:000a406e  add r10,r11
ram:000a4070  ld.hu 0x0[r11],r17
ram:000a4074  xori 0xffff,r17,r0
ram:000a4078  be 0x000a4096
ram:000a407a  mov r29,r15
ram:000a407c  shl 0x4,r15
ram:000a407e  mov r15,r16
ram:000a4080  mov 0x1002480,r13
ram:000a4086  mov r16,r14
ram:000a4088  add r13,r14
ram:000a408a  ld.hu 0x0[r14],r12
ram:000a408e  add 0x1,r12
ram:000a4090  st.h r12,0x0[r14]
ram:000a4094  br 0x000a40ae
ram:000a4096  LAB_ram_000a4096: mov r29,r10
ram:000a4098  shl 0x4,r10
ram:000a409a  mov r10,r11
ram:000a409c  mov 0x1002480,r16
ram:000a40a2  mov r11,r17
ram:000a40a4  add r16,r17
ram:000a40a6  ori 0xffff,r0,r15
ram:000a40aa  st.h r15,0x0[r17]
ram:000a40ae  LAB_ram_000a40ae: ld.w 0x4[sp],lp
ram:000a40b2  ld.w 0x0[sp],r29
ram:000a40b6  add 0x8,sp
ram:000a40b8  jmp [lp]
*/
