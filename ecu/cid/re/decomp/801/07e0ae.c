// CBcTimer_RefreshScreen @ ram:0007e0ae  (64 bytes)

/* Redraws the open page */

void CBcTimer_RefreshScreen(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FuBC_get();
  if (*(int *)(iVar1 + 0x10a0) != 0) {
    iVar1 = FuBC_get();
    iVar2 = **(int **)(iVar1 + 0x10a0);
    (**(code **)(iVar2 + 0x1c))((int)*(short *)(iVar2 + 0x18) + (int)*(int **)(iVar1 + 0x10a0));
  }
  return;
}


/* ---- disassembly ----
ram:0007e0ae  add -0x4,sp
ram:0007e0b0  st.w lp,0x0[sp]
ram:0007e0b4  jarl 0x00071dc2,lp
ram:0007e0b8  ld.w 0x10a0[r10],r10
ram:0007e0bc  cmp r0,r10
ram:0007e0be  be 0x0007e0e6
ram:0007e0c0  jarl 0x00071dc2,lp
ram:0007e0c4  ld.w 0x10a0[r10],r11
ram:0007e0c8  ld.w 0x0[r11],r10
ram:0007e0cc  addi 0x18,r10,r10
ram:0007e0d0  ld.h 0x0[r10],r16
ram:0007e0d4  mov r16,r17
ram:0007e0d6  add r11,r17
ram:0007e0d8  mov r17,r6
ram:0007e0da  ld.w 0x4[r10],r15
ram:0007e0de  mov 0x7e0e6,lp
ram:0007e0e4  jmp [r15]
ram:0007e0e6  LAB_ram_0007e0e6: ld.w 0x0[sp],lp
ram:0007e0ea  add 0x4,sp
ram:0007e0ec  jmp [lp]
*/
