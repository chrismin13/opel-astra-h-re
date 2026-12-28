// FUN_ram_000203ee @ ram:000203ee  (166 bytes)

uint FUN_ram_000203ee(int param_1,uint param_2,uint param_3,uint param_4,byte param_5)

{
  uint uVar1;
  uint uVar2;
  
  param_2 = param_2 & 0xff;
  param_3 = param_3 & 0xffff;
  uVar2 = param_4 & 0xffff;
  while( true ) {
    uVar1 = uVar2;
    if (uVar1 == param_3) {
      if (param_5 != *(byte *)(param_3 * param_2 + param_1)) {
        param_3 = 0xffff;
      }
      return param_3;
    }
    uVar2 = (uVar1 + param_3) / 2;
    if (param_5 == *(byte *)(uVar2 * param_2 + param_1)) break;
    if (*(byte *)(uVar2 * param_2 + param_1) <= param_5) {
      param_3 = uVar2 + 1 & 0xffff;
      uVar2 = uVar1;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000203ee  add -0x4,sp
ram:000203f0  st.w r29,0x0[sp]
ram:000203f4  zxb r7
ram:000203f6  zxh r8
ram:000203f8  zxh r9
ram:000203fa  ld.bu 0x4[sp],r29
ram:000203fe  LAB_ram_000203fe: mov r9,r17
ram:00020400  mov r8,r16
ram:00020402  cmp r16,r17
ram:00020404  bne 0x0002042a
ram:00020406  mov r29,r15
ram:00020408  mov r8,r13
ram:0002040a  mul r7,r13,r0
ram:0002040e  mov r13,r14
ram:00020410  mov r14,r12
ram:00020412  add r6,r12
ram:00020414  ld.bu 0x0[r12],r11
ram:00020418  cmp r11,r15
ram:0002041a  bne 0x00020424
ram:0002041c  mov r8,r10
ram:0002041e  mov r10,r11
ram:00020420  zxh r11
ram:00020422  br 0x0002048a
ram:00020424  LAB_ram_00020424: ori 0xffff,r0,r11
ram:00020428  br 0x0002048a
ram:0002042a  LAB_ram_0002042a: mov r8,r17
ram:0002042c  mov r9,r16
ram:0002042e  mov r16,r10
ram:00020430  add r17,r10
ram:00020432  mov r10,r15
ram:00020434  mov r15,r14
ram:00020436  shr 0x1f,r14
ram:00020438  mov r10,r13
ram:0002043a  add r14,r13
ram:0002043c  mov r13,r12
ram:0002043e  sar 0x1,r12
ram:00020440  mov r12,r11
ram:00020442  zxh r11
ram:00020444  mov r11,r13
ram:00020446  mov r29,r10
ram:00020448  mov r13,r16
ram:0002044a  mul r7,r16,r0
ram:0002044e  mov r16,r17
ram:00020450  mov r17,r15
ram:00020452  add r6,r15
ram:00020454  ld.bu 0x0[r15],r14
ram:00020458  cmp r14,r10
ram:0002045a  bne 0x00020462
ram:0002045c  mov r13,r11
ram:0002045e  zxh r11
ram:00020460  br 0x0002048a
ram:00020462  LAB_ram_00020462: mov r29,r12
ram:00020464  mov r13,r10
ram:00020466  mul r7,r10,r0
ram:0002046a  mov r10,r11
ram:0002046c  mov r11,r17
ram:0002046e  add r6,r17
ram:00020470  ld.bu 0x0[r17],r16
ram:00020474  cmp r16,r12
ram:00020476  bnc 0x0002047c
ram:00020478  mov r13,r9
ram:0002047a  br 0x000203fe
ram:0002047c  LAB_ram_0002047c: mov r13,r15
ram:0002047e  addi 0x1,r15,r14
ram:00020482  mov r14,r13
ram:00020484  zxh r13
ram:00020486  mov r13,r8
ram:00020488  br 0x000203fe
ram:0002048a  LAB_ram_0002048a: mov r11,r10
ram:0002048c  ld.w 0x0[sp],r29
ram:00020490  add 0x4,sp
ram:00020492  jmp [lp]
*/
