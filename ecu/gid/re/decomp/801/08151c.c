// FUN_ram_0008151c @ ram:0008151c  (50 bytes)

void FUN_ram_0008151c(undefined4 param_1,uint *param_2)

{
  if (0x5dc < *param_2) {
    *param_2 = 0x5dc;
    FUN_ram_0002ea78(0xf,8);
    log_printf("Range value truncated for maximum display value!");
  }
  return;
}


/* ---- disassembly ----
ram:0008151c  add -0x4,sp
ram:0008151e  st.w lp,0x0[sp]
ram:00081522  mov r7,r11
ram:00081524  movea 0x5dc,r0,r10
ram:00081528  ld.w 0x0[r11],r17
ram:0008152c  cmp r17,r10
ram:0008152e  bnc 0x00081546
ram:00081530  st.w r10,0x0[r11]
ram:00081534  mov 0xf,r6
ram:00081536  mov 0x8,r7
ram:00081538  jarl 0x0002ea78,lp
ram:0008153c  mov 0xd73cc,r6
ram:00081542  jarl 0x0002eac0,lp
ram:00081546  LAB_ram_00081546: ld.w 0x0[sp],lp
ram:0008154a  add 0x4,sp
ram:0008154c  jmp [lp]
*/
