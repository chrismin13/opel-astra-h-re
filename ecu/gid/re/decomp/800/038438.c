// FUN_ram_00038438 @ ram:00038438  (18 bytes)

undefined2 FUN_ram_00038438(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)(param_1 + 0xc);
  *(undefined2 *)(param_1 + 0xc) = 0;
  return uVar1;
}


/* ---- disassembly ----
ram:00038438  ld.hu 0xc[r6],r10
ram:0003843c  st.h r0,0xc[r6]
ram:00038440  mov r10,r17
ram:00038442  mov r17,r11
ram:00038444  zxh r11
ram:00038446  mov r11,r10
ram:00038448  jmp [lp]
*/
