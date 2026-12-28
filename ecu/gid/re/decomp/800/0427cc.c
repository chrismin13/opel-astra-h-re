// FUN_ram_000427cc @ ram:000427cc  (78 bytes)

undefined4 FUN_ram_000427cc(int param_1)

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
ram:000427cc  addi -0x18,sp,sp
ram:000427d0  st.w r7,0xc[sp]
ram:000427d4  st.w r6,0x8[sp]
ram:000427d8  st.w lp,0x4[sp]
ram:000427dc  ld.w 0x8[sp],r7
ram:000427e0  movea 0x3,sp,r6
ram:000427e4  jarl 0x0001ec48,lp
ram:000427e8  br 0x00042804
ram:000427ea  LAB_ram_000427ea: ld.bu 0x3[sp],r17
ram:000427ee  mov r17,r11
ram:000427f0  zxb r11
ram:000427f2  add 0x1,r17
ram:000427f4  st.b r17,0x3[sp]
ram:000427f8  ld.w 0x8[sp],r15
ram:000427fc  mov r11,r16
ram:000427fe  add r15,r16
ram:00042800  st.b r0,0x0[r16]
ram:00042804  LAB_ram_00042804: ld.bu 0x3[sp],r14
ram:00042808  cmp 0x8,r14
ram:0004280a  bc 0x000427ea
ram:0004280c  mov 0x0,r11
ram:0004280e  mov r11,r10
ram:00042810  ld.w 0x4[sp],lp
ram:00042814  addi 0x18,sp,sp
ram:00042818  jmp [lp]
*/
