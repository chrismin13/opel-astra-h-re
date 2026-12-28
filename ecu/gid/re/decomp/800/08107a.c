// FUN_ram_0008107a @ ram:0008107a  (50 bytes)

void FUN_ram_0008107a(undefined4 param_1,uint *param_2)

{
  if (0x5dc < *param_2) {
    *param_2 = 0x5dc;
    FUN_ram_0002ed1a(0xf,8);
    log_printf("Range value truncated for maximum display value!");
  }
  return;
}


/* ---- disassembly ----
ram:0008107a  add -0x4,sp
ram:0008107c  st.w lp,0x0[sp]
ram:00081080  mov r7,r11
ram:00081082  movea 0x5dc,r0,r10
ram:00081086  ld.w 0x0[r11],r17
ram:0008108a  cmp r17,r10
ram:0008108c  bnc 0x000810a4
ram:0008108e  st.w r10,0x0[r11]
ram:00081092  mov 0xf,r6
ram:00081094  mov 0x8,r7
ram:00081096  jarl 0x0002ed1a,lp
ram:0008109a  mov 0xd6290,r6
ram:000810a0  jarl 0x0002ed62,lp
ram:000810a4  LAB_ram_000810a4: ld.w 0x0[sp],lp
ram:000810a8  add 0x4,sp
ram:000810aa  jmp [lp]
*/
