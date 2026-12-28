// FUN_ram_0003689a @ ram:0003689a  (12 bytes)

undefined2 FUN_ram_0003689a(int param_1)

{
  return *(undefined2 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:0003689a  ld.hu 0x4[r6],r17
ram:0003689e  mov r17,r11
ram:000368a0  zxh r11
ram:000368a2  mov r11,r10
ram:000368a4  jmp [lp]
*/
