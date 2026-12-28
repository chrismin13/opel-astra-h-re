// FUN_ram_0007913e @ ram:0007913e  (50 bytes)

undefined4 FUN_ram_0007913e(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((*(uint *)(param_1 + 0xac) < 0x65) ||
     (uVar1 = FUN_ram_0007b906(param_1 + 0xcc), uVar1 < 0x32c9)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0007913e  add -0x4,sp
ram:00079140  st.w lp,0x0[sp]
ram:00079144  mov r6,r10
ram:00079146  ld.w 0xac[r10],r17
ram:0007914a  addi -0x65,r17,r0
ram:0007914e  bnc 0x00079164
ram:00079150  movea 0xcc,r10,r6
ram:00079154  jarl 0x0007b906,lp
ram:00079158  mov r10,r11
ram:0007915a  addi -0x32c9,r11,r0
ram:0007915e  bnc 0x00079164
ram:00079160  mov 0x1,r11
ram:00079162  br 0x00079166
ram:00079164  LAB_ram_00079164: mov 0x0,r11
ram:00079166  LAB_ram_00079166: mov r11,r10
ram:00079168  ld.w 0x0[sp],lp
ram:0007916c  add 0x4,sp
ram:0007916e  jmp [lp]
*/
