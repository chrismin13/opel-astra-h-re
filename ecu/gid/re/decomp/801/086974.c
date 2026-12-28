// FUN_ram_00086974 @ ram:00086974  (88 bytes)

undefined4 FUN_ram_00086974(byte *param_1)

{
  undefined4 uVar1;
  char cStack_d;
  
  uVar1 = 1;
  FUN_ram_0002a468(param_1,&cStack_d);
  if ((((*param_1 & 2) == 0) && ((*param_1 & 0x10) == 0)) &&
     ((cStack_d == '\x05' || ((cStack_d == '\x06' || (cStack_d == '\n')))))) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00086974  add -0x10,sp
ram:00086976  st.w lp,0xc[sp]
ram:0008697a  st.w r28,0x8[sp]
ram:0008697e  st.w r29,0x4[sp]
ram:00086982  mov r6,r29
ram:00086984  mov 0x1,r28
ram:00086986  mov r29,r6
ram:00086988  movea 0x3,sp,r7
ram:0008698c  jarl 0x0002a468,lp
ram:00086990  tst1 0x1,0x0[r29]
ram:00086994  bne 0x000869b6
ram:00086996  tst1 0x4,0x0[r29]
ram:0008699a  bne 0x000869b6
ram:0008699c  ld.bu 0x3[sp],r17
ram:000869a0  cmp 0x5,r17
ram:000869a2  be 0x000869b4
ram:000869a4  ld.bu 0x3[sp],r16
ram:000869a8  cmp 0x6,r16
ram:000869aa  be 0x000869b4
ram:000869ac  ld.bu 0x3[sp],r15
ram:000869b0  cmp 0xa,r15
ram:000869b2  bne 0x000869b6
ram:000869b4  LAB_ram_000869b4: mov 0x0,r28
ram:000869b6  LAB_ram_000869b6: mov r28,r11
ram:000869b8  mov r11,r10
ram:000869ba  ld.w 0xc[sp],lp
ram:000869be  ld.w 0x4[sp],r29
ram:000869c2  ld.w 0x8[sp],r28
ram:000869c6  addi 0x10,sp,sp
ram:000869ca  jmp [lp]
*/
