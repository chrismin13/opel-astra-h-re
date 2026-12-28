// FUN_ram_0004d47a @ ram:0004d47a  (36 bytes)

void FUN_ram_0004d47a(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 800 + param_1) {
      *(undefined1 *)(uVar1 * 800 + param_1 + 0x31c) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 5);
  return;
}


/* ---- disassembly ----
ram:0004d47a  mov 0x0,r10
ram:0004d47c  LAB_ram_0004d47c: movea 0x320,r0,r11
ram:0004d480  mul r10,r11,r0
ram:0004d484  mov r11,r15
ram:0004d486  add r6,r15
ram:0004d488  cmp r15,r7
ram:0004d48a  bne 0x0004d494
ram:0004d48c  add r6,r11
ram:0004d48e  st.b r0,0x31c[r11]
ram:0004d492  br 0x0004d49c
ram:0004d494  LAB_ram_0004d494: add 0x1,r10
ram:0004d496  zxh r10
ram:0004d498  cmp 0x5,r10
ram:0004d49a  bc 0x0004d47c
ram:0004d49c  LAB_ram_0004d49c: jmp [lp]
*/
