// FUN_ram_000425ca @ ram:000425ca  (78 bytes)

undefined4 FUN_ram_000425ca(int param_1)

{
  uint uVar1;
  byte bStack_15;
  
  FUN_ram_0001ec48(&bStack_15,param_1);
  while (bStack_15 < 8) {
    uVar1 = (uint)bStack_15;
    bStack_15 = bStack_15 + 1;
    *(undefined1 *)(uVar1 + param_1) = 0;
  }
  return 0;
}


/* ---- disassembly ----
ram:000425ca  addi -0x18,sp,sp
ram:000425ce  st.w r7,0xc[sp]
ram:000425d2  st.w r6,0x8[sp]
ram:000425d6  st.w lp,0x4[sp]
ram:000425da  ld.w 0x8[sp],r7
ram:000425de  movea 0x3,sp,r6
ram:000425e2  jarl 0x0001ec48,lp
ram:000425e6  br 0x00042602
ram:000425e8  LAB_ram_000425e8: ld.bu 0x3[sp],r17
ram:000425ec  mov r17,r11
ram:000425ee  zxb r11
ram:000425f0  add 0x1,r17
ram:000425f2  st.b r17,0x3[sp]
ram:000425f6  ld.w 0x8[sp],r15
ram:000425fa  mov r11,r16
ram:000425fc  add r15,r16
ram:000425fe  st.b r0,0x0[r16]
ram:00042602  LAB_ram_00042602: ld.bu 0x3[sp],r14
ram:00042606  cmp 0x8,r14
ram:00042608  bc 0x000425e8
ram:0004260a  mov 0x0,r11
ram:0004260c  mov r11,r10
ram:0004260e  ld.w 0x4[sp],lp
ram:00042612  addi 0x18,sp,sp
ram:00042616  jmp [lp]
*/
