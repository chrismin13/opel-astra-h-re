// FUN_ram_0004107c @ ram:0004107c  (78 bytes)

undefined4 FUN_ram_0004107c(int param_1)

{
  uint uVar1;
  byte bStack_15;
  
  FUN_ram_0001b570(&bStack_15,param_1);
  while (bStack_15 < 8) {
    uVar1 = (uint)bStack_15;
    bStack_15 = bStack_15 + 1;
    *(undefined1 *)(uVar1 + param_1) = 0;
  }
  return 0;
}


/* ---- disassembly ----
ram:0004107c  addi -0x18,sp,sp
ram:00041080  st.w r7,0xc[sp]
ram:00041084  st.w r6,0x8[sp]
ram:00041088  st.w lp,0x4[sp]
ram:0004108c  ld.w 0x8[sp],r7
ram:00041090  movea 0x3,sp,r6
ram:00041094  jarl 0x0001b570,lp
ram:00041098  br 0x000410b4
ram:0004109a  LAB_ram_0004109a: ld.bu 0x3[sp],r17
ram:0004109e  mov r17,r11
ram:000410a0  zxb r11
ram:000410a2  add 0x1,r17
ram:000410a4  st.b r17,0x3[sp]
ram:000410a8  ld.w 0x8[sp],r15
ram:000410ac  mov r11,r16
ram:000410ae  add r15,r16
ram:000410b0  st.b r0,0x0[r16]
ram:000410b4  LAB_ram_000410b4: ld.bu 0x3[sp],r14
ram:000410b8  cmp 0x8,r14
ram:000410ba  bc 0x0004109a
ram:000410bc  mov 0x0,r11
ram:000410be  mov r11,r10
ram:000410c0  ld.w 0x4[sp],lp
ram:000410c4  addi 0x18,sp,sp
ram:000410c8  jmp [lp]
*/
