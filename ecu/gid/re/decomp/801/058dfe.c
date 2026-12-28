// FUN_ram_00058dfe @ ram:00058dfe  (20 bytes)

bool FUN_ram_00058dfe(undefined4 param_1,uint param_2)

{
  return (param_2 & 0xffff) - 0x578 < 0x10;
}


/* ---- disassembly ----
ram:00058dfe  zxh r7
ram:00058e00  mov 0x0,r10
ram:00058e02  addi -0x578,r7,r17
ram:00058e06  addi -0x10,r17,r0
ram:00058e0a  bc 0x00058e0e
ram:00058e0c  mov 0x1,r10
ram:00058e0e  LAB_ram_00058e0e: zxb r10
ram:00058e10  jmp [lp]
*/
