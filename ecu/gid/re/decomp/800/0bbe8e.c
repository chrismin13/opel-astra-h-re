// FUN_ram_000bbe8e @ ram:000bbe8e  (50 bytes)

void FUN_ram_000bbe8e(void)

{
  undefined4 local_10 [3];
  
  if (DAT_ram_01045934 != 0) {
    local_10[0] = 0x18;
    FUN_ram_000b8bf6((int)DAT_ram_01045934,local_10);
    DAT_ram_01045934 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000bbe8e  add -0x10,sp
ram:000bbe90  st.w lp,0xc[sp]
ram:000bbe94  movhi 0x104,r0,r6
ram:000bbe98  ld.h 0x5934[r6],r6
ram:000bbe9c  cmp r0,r6
ram:000bbe9e  be 0x000bbeb6
ram:000bbea0  movea 0x18,r0,r16
ram:000bbea4  st.w r16,0x0[sp]
ram:000bbea8  mov sp,r7
ram:000bbeaa  jarl 0x000b8bf6,lp
ram:000bbeae  movhi 0x104,r0,r1
ram:000bbeb2  st.h r0,0x5934[r1]
ram:000bbeb6  LAB_ram_000bbeb6: ld.w 0xc[sp],lp
ram:000bbeba  addi 0x10,sp,sp
ram:000bbebe  jmp [lp]
*/
