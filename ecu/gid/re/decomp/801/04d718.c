// FUN_ram_0004d718 @ ram:0004d718  (36 bytes)

void FUN_ram_0004d718(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0xcc + param_1) {
      *(undefined1 *)(uVar1 * 0xcc + param_1 + 200) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 100);
  return;
}


/* ---- disassembly ----
ram:0004d718  mov 0x0,r10
ram:0004d71a  LAB_ram_0004d71a: mov r10,r11
ram:0004d71c  mul 0xcc,r11,r0
ram:0004d720  mov r11,r16
ram:0004d722  add r6,r16
ram:0004d724  cmp r16,r7
ram:0004d726  bne 0x0004d730
ram:0004d728  add r6,r11
ram:0004d72a  st.b r0,0xc8[r11]
ram:0004d72e  br 0x0004d73a
ram:0004d730  LAB_ram_0004d730: add 0x1,r10
ram:0004d732  zxh r10
ram:0004d734  addi -0x64,r10,r0
ram:0004d738  bnc 0x0004d71a
ram:0004d73a  LAB_ram_0004d73a: jmp [lp]
*/
