// FUN_ram_00009742 @ ram:00009742  (36 bytes)

int FUN_ram_00009742(void)

{
  int iVar1;
  
  iVar1 = FUN_ram_0000969e();
  if (iVar1 != 0) {
    DAT_ram_01000004 = 1;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:00009742  add -0x4,sp
ram:00009744  st.w lp,0x0[sp]
ram:00009748  jarl 0x0000969e,lp
ram:0000974c  mov r10,r11
ram:0000974e  cmp r0,r11
ram:00009750  be 0x0000975c
ram:00009752  mov 0x1,r17
ram:00009754  movhi 0x100,r0,r1
ram:00009758  st.b r17,0x4[r1]
ram:0000975c  LAB_ram_0000975c: mov r11,r10
ram:0000975e  ld.w 0x0[sp],lp
ram:00009762  add 0x4,sp
ram:00009764  jmp [lp]
*/
