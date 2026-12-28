// FUN_ram_00064098 @ ram:00064098  (34 bytes)

void FUN_ram_00064098(int param_1,int param_2)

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
ram:00064098  mov 0x0,r10
ram:0006409a  LAB_ram_0006409a: mov r10,r11
ram:0006409c  mul 0xd4,r11,r0
ram:000640a0  mov r11,r16
ram:000640a2  add r6,r16
ram:000640a4  cmp r16,r7
ram:000640a6  bne 0x000640b0
ram:000640a8  add r6,r11
ram:000640aa  st.b r0,0xd0[r11]
ram:000640ae  br 0x000640b8
ram:000640b0  LAB_ram_000640b0: add 0x1,r10
ram:000640b2  zxh r10
ram:000640b4  cmp 0x3,r10
ram:000640b6  bc 0x0006409a
ram:000640b8  LAB_ram_000640b8: jmp [lp]
*/
