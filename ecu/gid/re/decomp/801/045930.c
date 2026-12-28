// FUN_ram_00045930 @ ram:00045930  (36 bytes)

undefined1 FUN_ram_00045930(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_000467a2(*(undefined4 *)(param_1 + 0x10),param_3);
  return uVar1;
}


/* ---- disassembly ----
ram:00045930  add -0x4,sp
ram:00045932  st.w lp,0x0[sp]
ram:00045936  mov r6,r10
ram:00045938  addi 0x10,r10,r17
ram:0004593c  ld.w 0x0[r17],r6
ram:00045940  mov r8,r7
ram:00045942  jarl 0x000467a2,lp
ram:00045946  mov r10,r11
ram:00045948  zxb r11
ram:0004594a  mov r11,r10
ram:0004594c  ld.w 0x0[sp],lp
ram:00045950  add 0x4,sp
ram:00045952  jmp [lp]
*/
