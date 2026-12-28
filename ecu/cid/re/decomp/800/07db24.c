// CBcTimer_RefreshScreen @ ram:0007db24  (64 bytes)

/* Redraws the open page */

void CBcTimer_RefreshScreen(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FuBC_get();
  if (*(int *)(iVar1 + 0xf7c) != 0) {
    iVar1 = FuBC_get();
    iVar2 = **(int **)(iVar1 + 0xf7c);
    (**(code **)(iVar2 + 0x1c))((int)*(short *)(iVar2 + 0x18) + (int)*(int **)(iVar1 + 0xf7c));
  }
  return;
}


/* ---- disassembly ----
ram:0007db24  add -0x4,sp
ram:0007db26  st.w lp,0x0[sp]
ram:0007db2a  jarl 0x00071a1c,lp
ram:0007db2e  ld.w 0xf7c[r10],r10
ram:0007db32  cmp r0,r10
ram:0007db34  be 0x0007db5c
ram:0007db36  jarl 0x00071a1c,lp
ram:0007db3a  ld.w 0xf7c[r10],r11
ram:0007db3e  ld.w 0x0[r11],r10
ram:0007db42  addi 0x18,r10,r10
ram:0007db46  ld.h 0x0[r10],r16
ram:0007db4a  mov r16,r17
ram:0007db4c  add r11,r17
ram:0007db4e  mov r17,r6
ram:0007db50  ld.w 0x4[r10],r15
ram:0007db54  mov 0x7db5c,lp
ram:0007db5a  jmp [r15]
ram:0007db5c  LAB_ram_0007db5c: ld.w 0x0[sp],lp
ram:0007db60  add 0x4,sp
ram:0007db62  jmp [lp]
*/
