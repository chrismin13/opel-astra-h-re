// CNaviPictogram_IsSpecial @ ram:00056842  (20 bytes)

/* arrow numbers 1400..1415 (578h..587h) */

bool CNaviPictogram_IsSpecial(undefined4 param_1,uint param_2)

{
  return (param_2 & 0xffff) - 0x578 < 0x10;
}


/* ---- disassembly ----
ram:00056842  zxh r7
ram:00056844  mov 0x0,r10
ram:00056846  addi -0x578,r7,r17
ram:0005684a  addi -0x10,r17,r0
ram:0005684e  bc 0x00056852
ram:00056850  mov 0x1,r10
ram:00056852  LAB_ram_00056852: zxb r10
ram:00056854  jmp [lp]
*/
