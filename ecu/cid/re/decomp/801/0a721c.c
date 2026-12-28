// rtc_ram_read @ ram:000a721c  (80 bytes)

/* (address, buffer, length) From the RAM copy */

undefined4 rtc_ram_read(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  param_1 = param_1 & 0xffff;
  uVar1 = param_1;
  if ((param_3 & 0xffff) + param_1 < 0xea) {
    for (; uVar1 < (param_3 & 0xffff) + param_1; uVar1 = uVar1 + 1 & 0xffff) {
      *(undefined1 *)((uVar1 - param_1) + param_2) = (&rtc_ram_copy)[uVar1];
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000a721c  zxh r6
ram:000a721e  zxh r8
ram:000a7220  mov r6,r17
ram:000a7222  mov r8,r16
ram:000a7224  mov r16,r15
ram:000a7226  add r17,r15
ram:000a7228  addi -0xe9,r15,r0
ram:000a722c  bgt 0x000a7266
ram:000a722e  mov r6,r9
ram:000a7230  br 0x000a7254
ram:000a7232  LAB_ram_000a7232: mov r9,r14
ram:000a7234  mov r6,r13
ram:000a7236  mov r14,r12
ram:000a7238  sub r13,r12
ram:000a723a  mov r12,r11
ram:000a723c  add r7,r11
ram:000a723e  mov 0x3ffa064,r17
ram:000a7244  mov r9,r10
ram:000a7246  add r17,r10
ram:000a7248  ld.bu 0x0[r10],r16
ram:000a724c  st.b r16,0x0[r11]
ram:000a7250  add 0x1,r9
ram:000a7252  zxh r9
ram:000a7254  LAB_ram_000a7254: mov r9,r15
ram:000a7256  mov r6,r14
ram:000a7258  mov r8,r13
ram:000a725a  mov r13,r12
ram:000a725c  add r14,r12
ram:000a725e  cmp r12,r15
ram:000a7260  blt 0x000a7232
ram:000a7262  mov 0x1,r11
ram:000a7264  br 0x000a7268
ram:000a7266  LAB_ram_000a7266: mov 0x0,r11
ram:000a7268  LAB_ram_000a7268: mov r11,r10
ram:000a726a  jmp [lp]
*/
