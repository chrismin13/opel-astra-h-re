// FUN_ram_0008dd90 @ ram:0008dd90  (50 bytes)

bool FUN_ram_0008dd90(int param_1,undefined4 param_2)

{
  bool bVar1;
  
  bVar1 = *(byte *)(param_1 + 6) < 6;
  if (bVar1) {
    *(undefined4 *)((uint)*(byte *)(param_1 + 6) * 4 + param_1 + 0xc) = param_2;
    *(char *)(param_1 + 6) = *(char *)(param_1 + 6) + '\x01';
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0008dd90  ld.bu 0x6[r6],r17
ram:0008dd94  cmp 0x6,r17
ram:0008dd96  bnc 0x0008ddbc
ram:0008dd98  ld.bu 0x6[r6],r14
ram:0008dd9c  mov r14,r15
ram:0008dd9e  shl 0x2,r15
ram:0008dda0  mov r15,r16
ram:0008dda2  movea 0xc,r6,r12
ram:0008dda6  mov r16,r13
ram:0008dda8  add r12,r13
ram:0008ddaa  st.w r7,0x0[r13]
ram:0008ddae  ld.bu 0x6[r6],r11
ram:0008ddb2  add 0x1,r11
ram:0008ddb4  st.b r11,0x6[r6]
ram:0008ddb8  mov 0x1,r11
ram:0008ddba  br 0x0008ddbe
ram:0008ddbc  LAB_ram_0008ddbc: mov 0x0,r11
ram:0008ddbe  LAB_ram_0008ddbe: mov r11,r10
ram:0008ddc0  jmp [lp]
*/
