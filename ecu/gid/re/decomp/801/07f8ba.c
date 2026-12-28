// FUN_ram_0007f8ba @ ram:0007f8ba  (64 bytes)

void FUN_ram_0007f8ba(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_ram_00073590();
  if (*(int *)(iVar1 + 0x10a0) != 0) {
    iVar1 = FUN_ram_00073590();
    iVar2 = **(int **)(iVar1 + 0x10a0);
    (**(code **)(iVar2 + 0x1c))((int)*(short *)(iVar2 + 0x18) + (int)*(int **)(iVar1 + 0x10a0));
  }
  return;
}


/* ---- disassembly ----
ram:0007f8ba  add -0x4,sp
ram:0007f8bc  st.w lp,0x0[sp]
ram:0007f8c0  jarl 0x00073590,lp
ram:0007f8c4  ld.w 0x10a0[r10],r10
ram:0007f8c8  cmp r0,r10
ram:0007f8ca  be 0x0007f8f2
ram:0007f8cc  jarl 0x00073590,lp
ram:0007f8d0  ld.w 0x10a0[r10],r11
ram:0007f8d4  ld.w 0x0[r11],r10
ram:0007f8d8  addi 0x18,r10,r10
ram:0007f8dc  ld.h 0x0[r10],r16
ram:0007f8e0  mov r16,r17
ram:0007f8e2  add r11,r17
ram:0007f8e4  mov r17,r6
ram:0007f8e6  ld.w 0x4[r10],r15
ram:0007f8ea  mov 0x7f8f2,lp
ram:0007f8f0  jmp [r15]
ram:0007f8f2  LAB_ram_0007f8f2: ld.w 0x0[sp],lp
ram:0007f8f6  add 0x4,sp
ram:0007f8f8  jmp [lp]
*/
