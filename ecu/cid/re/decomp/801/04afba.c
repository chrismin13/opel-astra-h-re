// Pool_FreeScale @ ram:0004afba  (36 bytes)

/* 10h objects of f8 */

void Pool_FreeScale(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0xf8 + param_1) {
      *(undefined1 *)(uVar1 * 0xf8 + param_1 + 0xf4) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 0x10);
  return;
}


/* ---- disassembly ----
ram:0004afba  mov 0x0,r10
ram:0004afbc  LAB_ram_0004afbc: mov r10,r11
ram:0004afbe  mul 0xf8,r11,r0
ram:0004afc2  mov r11,r16
ram:0004afc4  add r6,r16
ram:0004afc6  cmp r16,r7
ram:0004afc8  bne 0x0004afd2
ram:0004afca  add r6,r11
ram:0004afcc  st.b r0,0xf4[r11]
ram:0004afd0  br 0x0004afdc
ram:0004afd2  LAB_ram_0004afd2: add 0x1,r10
ram:0004afd4  zxh r10
ram:0004afd6  addi -0x10,r10,r0
ram:0004afda  bnc 0x0004afbc
ram:0004afdc  LAB_ram_0004afdc: jmp [lp]
*/
