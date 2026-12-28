// FUN_ram_0006298e @ ram:0006298e  (34 bytes)

void FUN_ram_0006298e(int param_1,int param_2)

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
ram:0006298e  mov 0x0,r10
ram:00062990  LAB_ram_00062990: mov r10,r11
ram:00062992  mul 0xd4,r11,r0
ram:00062996  mov r11,r16
ram:00062998  add r6,r16
ram:0006299a  cmp r16,r7
ram:0006299c  bne 0x000629a6
ram:0006299e  add r6,r11
ram:000629a0  st.b r0,0xd0[r11]
ram:000629a4  br 0x000629ae
ram:000629a6  LAB_ram_000629a6: add 0x1,r10
ram:000629a8  zxh r10
ram:000629aa  cmp 0x3,r10
ram:000629ac  bc 0x00062990
ram:000629ae  LAB_ram_000629ae: jmp [lp]
*/
