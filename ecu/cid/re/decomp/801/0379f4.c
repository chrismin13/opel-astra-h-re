// ring_take_lost @ ram:000379f4  (18 bytes)

/* Ring buffer: number of lost bytes, then 0 */

undefined2 ring_take_lost(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)(param_1 + 0xc);
  *(undefined2 *)(param_1 + 0xc) = 0;
  return uVar1;
}


/* ---- disassembly ----
ram:000379f4  ld.hu 0xc[r6],r10
ram:000379f8  st.h r0,0xc[r6]
ram:000379fc  mov r10,r17
ram:000379fe  mov r17,r11
ram:00037a00  zxh r11
ram:00037a02  mov r11,r10
ram:00037a04  jmp [lp]
*/
