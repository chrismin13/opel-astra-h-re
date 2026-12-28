// FUN_ram_000863d2 @ ram:000863d2  (60 bytes)

undefined1 FUN_ram_000863d2(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_00086156(param_1,param_3);
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return uVar1;
}


/* ---- disassembly ----
ram:000863d2  add -0xc,sp
ram:000863d4  st.w lp,0x8[sp]
ram:000863d8  st.w r28,0x4[sp]
ram:000863dc  st.w r29,0x0[sp]
ram:000863e0  mov r6,r29
ram:000863e2  mov r7,r28
ram:000863e4  zxb r8
ram:000863e6  mov r29,r6
ram:000863e8  mov r8,r17
ram:000863ea  mov r17,r7
ram:000863ec  jarl 0x00086156,lp
ram:000863f0  mov r10,r11
ram:000863f2  st.w r28,0x18[r29]
ram:000863f6  mov r11,r16
ram:000863f8  mov r16,r11
ram:000863fa  zxb r11
ram:000863fc  mov r11,r10
ram:000863fe  ld.w 0x8[sp],lp
ram:00086402  ld.w 0x0[sp],r29
ram:00086406  ld.w 0x4[sp],r28
ram:0008640a  add 0xc,sp
ram:0008640c  jmp [lp]
*/
