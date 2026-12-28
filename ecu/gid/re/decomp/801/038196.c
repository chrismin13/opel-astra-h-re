// FUN_ram_00038196 @ ram:00038196  (18 bytes)

undefined2 FUN_ram_00038196(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)(param_1 + 0xc);
  *(undefined2 *)(param_1 + 0xc) = 0;
  return uVar1;
}


/* ---- disassembly ----
ram:00038196  ld.hu 0xc[r6],r10
ram:0003819a  st.h r0,0xc[r6]
ram:0003819e  mov r10,r17
ram:000381a0  mov r17,r11
ram:000381a2  zxh r11
ram:000381a4  mov r11,r10
ram:000381a6  jmp [lp]
*/
