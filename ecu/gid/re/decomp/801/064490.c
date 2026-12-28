// FUN_ram_00064490 @ ram:00064490  (34 bytes)

void FUN_ram_00064490(undefined1 *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                     undefined2 param_5,undefined1 param_6)

{
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 8) = param_4;
  *(undefined2 *)(param_1 + 0xc) = param_5;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *param_1 = param_2;
  FUN_ram_00063e36(param_1,param_6);
  return;
}


/* ---- disassembly ----
ram:00064490  ld.hu 0x0[sp],r10
ram:00064494  ld.bu 0x4[sp],r11
ram:00064498  st.w r8,0x4[r6]
ram:0006449c  st.w r9,0x8[r6]
ram:000644a0  st.h r10,0xc[r6]
ram:000644a4  st.h r0,0x10[r6]
ram:000644a8  st.b r7,0x0[r6]
ram:000644ac  mov r11,r7
ram:000644ae  jr 0x00063e36
*/
