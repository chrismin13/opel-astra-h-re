// CNaviPictogram_IsSpecial @ ram:00056964  (20 bytes)

/* arrow numbers 1400..1415 (578h..587h) */

bool CNaviPictogram_IsSpecial(undefined4 param_1,uint param_2)

{
  return (param_2 & 0xffff) - 0x578 < 0x10;
}


/* ---- disassembly ----
ram:00056964  zxh r7
ram:00056966  mov 0x0,r10
ram:00056968  addi -0x578,r7,r17
ram:0005696c  addi -0x10,r17,r0
ram:00056970  bc 0x00056974
ram:00056972  mov 0x1,r10
ram:00056974  LAB_ram_00056974: zxb r10
ram:00056976  jmp [lp]
*/
