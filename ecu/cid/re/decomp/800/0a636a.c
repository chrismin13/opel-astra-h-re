// rtc_ram_read @ ram:000a636a  (80 bytes)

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
ram:000a636a  zxh r6
ram:000a636c  zxh r8
ram:000a636e  mov r6,r17
ram:000a6370  mov r8,r16
ram:000a6372  mov r16,r15
ram:000a6374  add r17,r15
ram:000a6376  addi -0xe9,r15,r0
ram:000a637a  bgt 0x000a63b4
ram:000a637c  mov r6,r9
ram:000a637e  br 0x000a63a2
ram:000a6380  LAB_ram_000a6380: mov r9,r14
ram:000a6382  mov r6,r13
ram:000a6384  mov r14,r12
ram:000a6386  sub r13,r12
ram:000a6388  mov r12,r11
ram:000a638a  add r7,r11
ram:000a638c  mov 0x3ffa064,r17
ram:000a6392  mov r9,r10
ram:000a6394  add r17,r10
ram:000a6396  ld.bu 0x0[r10],r16
ram:000a639a  st.b r16,0x0[r11]
ram:000a639e  add 0x1,r9
ram:000a63a0  zxh r9
ram:000a63a2  LAB_ram_000a63a2: mov r9,r15
ram:000a63a4  mov r6,r14
ram:000a63a6  mov r8,r13
ram:000a63a8  mov r13,r12
ram:000a63aa  add r14,r12
ram:000a63ac  cmp r12,r15
ram:000a63ae  blt 0x000a6380
ram:000a63b0  mov 0x1,r11
ram:000a63b2  br 0x000a63b6
ram:000a63b4  LAB_ram_000a63b4: mov 0x0,r11
ram:000a63b6  LAB_ram_000a63b6: mov r11,r10
ram:000a63b8  jmp [lp]
*/
