// FUN_ram_00045a46 @ ram:00045a46  (36 bytes)

undefined1 FUN_ram_00045a46(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_000468a0(*(undefined4 *)(param_1 + 0x10),param_3);
  return uVar1;
}


/* ---- disassembly ----
ram:00045a46  add -0x4,sp
ram:00045a48  st.w lp,0x0[sp]
ram:00045a4c  mov r6,r10
ram:00045a4e  addi 0x10,r10,r17
ram:00045a52  ld.w 0x0[r17],r6
ram:00045a56  mov r8,r7
ram:00045a58  jarl 0x000468a0,lp
ram:00045a5c  mov r10,r11
ram:00045a5e  zxb r11
ram:00045a60  mov r11,r10
ram:00045a62  ld.w 0x0[sp],lp
ram:00045a66  add 0x4,sp
ram:00045a68  jmp [lp]
*/
