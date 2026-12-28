// FUN_ram_00058dc4 @ ram:00058dc4  (20 bytes)

bool FUN_ram_00058dc4(undefined4 param_1,uint param_2)

{
  return (param_2 & 0xffff) - 0x578 < 0x10;
}


/* ---- disassembly ----
ram:00058dc4  zxh r7
ram:00058dc6  mov 0x0,r10
ram:00058dc8  addi -0x578,r7,r17
ram:00058dcc  addi -0x10,r17,r0
ram:00058dd0  bc 0x00058dd4
ram:00058dd2  mov 0x1,r10
ram:00058dd4  LAB_ram_00058dd4: zxb r10
ram:00058dd6  jmp [lp]
*/
