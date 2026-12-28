// rtc_ram_read @ ram:000a922a  (80 bytes)

/* (addr, buf, len), battery-backed RAM */

undefined4 rtc_ram_read(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  param_1 = param_1 & 0xffff;
  uVar1 = param_1;
  if ((param_3 & 0xffff) + param_1 < 0xea) {
    for (; uVar1 < (param_3 & 0xffff) + param_1; uVar1 = uVar1 + 1 & 0xffff) {
      *(undefined1 *)((uVar1 - param_1) + param_2) = (&DAT_ram_03ffa064)[uVar1];
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000a922a  zxh r6
ram:000a922c  zxh r8
ram:000a922e  mov r6,r17
ram:000a9230  mov r8,r16
ram:000a9232  mov r16,r15
ram:000a9234  add r17,r15
ram:000a9236  addi -0xe9,r15,r0
ram:000a923a  bgt 0x000a9274
ram:000a923c  mov r6,r9
ram:000a923e  br 0x000a9262
ram:000a9240  LAB_ram_000a9240: mov r9,r14
ram:000a9242  mov r6,r13
ram:000a9244  mov r14,r12
ram:000a9246  sub r13,r12
ram:000a9248  mov r12,r11
ram:000a924a  add r7,r11
ram:000a924c  mov 0x3ffa064,r17
ram:000a9252  mov r9,r10
ram:000a9254  add r17,r10
ram:000a9256  ld.bu 0x0[r10],r16
ram:000a925a  st.b r16,0x0[r11]
ram:000a925e  add 0x1,r9
ram:000a9260  zxh r9
ram:000a9262  LAB_ram_000a9262: mov r9,r15
ram:000a9264  mov r6,r14
ram:000a9266  mov r8,r13
ram:000a9268  mov r13,r12
ram:000a926a  add r14,r12
ram:000a926c  cmp r12,r15
ram:000a926e  blt 0x000a9240
ram:000a9270  mov 0x1,r11
ram:000a9272  br 0x000a9276
ram:000a9274  LAB_ram_000a9274: mov 0x0,r11
ram:000a9276  LAB_ram_000a9276: mov r11,r10
ram:000a9278  jmp [lp]
*/
