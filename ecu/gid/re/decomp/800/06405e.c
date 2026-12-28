// FUN_ram_0006405e @ ram:0006405e  (34 bytes)

void FUN_ram_0006405e(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0xd4 + param_1) {
      *(undefined1 *)(uVar1 * 0xd4 + param_1 + 0xd0) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 3);
  return;
}


/* ---- disassembly ----
ram:0006405e  mov 0x0,r10
ram:00064060  LAB_ram_00064060: mov r10,r11
ram:00064062  mul 0xd4,r11,r0
ram:00064066  mov r11,r16
ram:00064068  add r6,r16
ram:0006406a  cmp r16,r7
ram:0006406c  bne 0x00064076
ram:0006406e  add r6,r11
ram:00064070  st.b r0,0xd0[r11]
ram:00064074  br 0x0006407e
ram:00064076  LAB_ram_00064076: add 0x1,r10
ram:00064078  zxh r10
ram:0006407a  cmp 0x3,r10
ram:0006407c  bc 0x00064060
ram:0006407e  LAB_ram_0006407e: jmp [lp]
*/
