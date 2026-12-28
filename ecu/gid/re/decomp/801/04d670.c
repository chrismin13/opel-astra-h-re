// FUN_ram_0004d670 @ ram:0004d670  (36 bytes)

void FUN_ram_0004d670(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0xdc + param_1) {
      *(undefined1 *)(uVar1 * 0xdc + param_1 + 0xd8) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 0x50);
  return;
}


/* ---- disassembly ----
ram:0004d670  mov 0x0,r10
ram:0004d672  LAB_ram_0004d672: mov r10,r11
ram:0004d674  mul 0xdc,r11,r0
ram:0004d678  mov r11,r16
ram:0004d67a  add r6,r16
ram:0004d67c  cmp r16,r7
ram:0004d67e  bne 0x0004d688
ram:0004d680  add r6,r11
ram:0004d682  st.b r0,0xd8[r11]
ram:0004d686  br 0x0004d692
ram:0004d688  LAB_ram_0004d688: add 0x1,r10
ram:0004d68a  zxh r10
ram:0004d68c  addi -0x50,r10,r0
ram:0004d690  bnc 0x0004d672
ram:0004d692  LAB_ram_0004d692: jmp [lp]
*/
