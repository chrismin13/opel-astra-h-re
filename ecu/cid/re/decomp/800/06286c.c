// FUN_ram_0006286c @ ram:0006286c  (34 bytes)

void FUN_ram_0006286c(int param_1,int param_2)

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
ram:0006286c  mov 0x0,r10
ram:0006286e  LAB_ram_0006286e: mov r10,r11
ram:00062870  mul 0xd4,r11,r0
ram:00062874  mov r11,r16
ram:00062876  add r6,r16
ram:00062878  cmp r16,r7
ram:0006287a  bne 0x00062884
ram:0006287c  add r6,r11
ram:0006287e  st.b r0,0xd0[r11]
ram:00062882  br 0x0006288c
ram:00062884  LAB_ram_00062884: add 0x1,r10
ram:00062886  zxh r10
ram:00062888  cmp 0x3,r10
ram:0006288a  bc 0x0006286e
ram:0006288c  LAB_ram_0006288c: jmp [lp]
*/
