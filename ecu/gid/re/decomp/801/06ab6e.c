// FUN_ram_0006ab6e @ ram:0006ab6e  (44 bytes)

undefined4 FUN_ram_0006ab6e(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_0006bb5e();
  if ((iVar1 == DAT_ram_03ffa150) && (iVar1 != 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006ab6e  add -0x4,sp
ram:0006ab70  st.w lp,0x0[sp]
ram:0006ab74  jarl 0x0006bb5e,lp
ram:0006ab78  mov r10,r11
ram:0006ab7a  movhi 0x400,r0,r17
ram:0006ab7e  ld.w -0x5eb0[r17],r17
ram:0006ab82  cmp r17,r11
ram:0006ab84  bne 0x0006ab8e
ram:0006ab86  cmp r0,r11
ram:0006ab88  be 0x0006ab8e
ram:0006ab8a  mov 0x1,r11
ram:0006ab8c  br 0x0006ab90
ram:0006ab8e  LAB_ram_0006ab8e: mov 0x0,r11
ram:0006ab90  LAB_ram_0006ab90: mov r11,r10
ram:0006ab92  ld.w 0x0[sp],lp
ram:0006ab96  add 0x4,sp
ram:0006ab98  jmp [lp]
*/
