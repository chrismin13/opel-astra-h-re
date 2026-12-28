// FUN_ram_0004d64e @ ram:0004d64e  (36 bytes)

void FUN_ram_0004d64e(int param_1,int param_2)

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
ram:0004d64e  mov 0x0,r10
ram:0004d650  LAB_ram_0004d650: mov r10,r11
ram:0004d652  mul 0xdc,r11,r0
ram:0004d656  mov r11,r16
ram:0004d658  add r6,r16
ram:0004d65a  cmp r16,r7
ram:0004d65c  bne 0x0004d666
ram:0004d65e  add r6,r11
ram:0004d660  st.b r0,0xd8[r11]
ram:0004d664  br 0x0004d670
ram:0004d666  LAB_ram_0004d666: add 0x1,r10
ram:0004d668  zxh r10
ram:0004d66a  addi -0x50,r10,r0
ram:0004d66e  bnc 0x0004d650
ram:0004d670  LAB_ram_0004d670: jmp [lp]
*/
