// FUN_ram_0007f418 @ ram:0007f418  (64 bytes)

void FUN_ram_0007f418(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_ram_000732d2();
  if (*(int *)(iVar1 + 0xf7c) != 0) {
    iVar1 = FUN_ram_000732d2();
    iVar2 = **(int **)(iVar1 + 0xf7c);
    (**(code **)(iVar2 + 0x1c))((int)*(short *)(iVar2 + 0x18) + (int)*(int **)(iVar1 + 0xf7c));
  }
  return;
}


/* ---- disassembly ----
ram:0007f418  add -0x4,sp
ram:0007f41a  st.w lp,0x0[sp]
ram:0007f41e  jarl 0x000732d2,lp
ram:0007f422  ld.w 0xf7c[r10],r10
ram:0007f426  cmp r0,r10
ram:0007f428  be 0x0007f450
ram:0007f42a  jarl 0x000732d2,lp
ram:0007f42e  ld.w 0xf7c[r10],r11
ram:0007f432  ld.w 0x0[r11],r10
ram:0007f436  addi 0x18,r10,r10
ram:0007f43a  ld.h 0x0[r10],r16
ram:0007f43e  mov r16,r17
ram:0007f440  add r11,r17
ram:0007f442  mov r17,r6
ram:0007f444  ld.w 0x4[r10],r15
ram:0007f448  mov 0x7f450,lp
ram:0007f44e  jmp [r15]
ram:0007f450  LAB_ram_0007f450: ld.w 0x0[sp],lp
ram:0007f454  add 0x4,sp
ram:0007f456  jmp [lp]
*/
