// FUN_ram_00071096 @ ram:00071096  (32 bytes)

undefined1 FUN_ram_00071096(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_000bd5de(param_1 + 0xc);
  return uVar1;
}


/* ---- disassembly ----
ram:00071096  add -0x4,sp
ram:00071098  st.w lp,0x0[sp]
ram:0007109c  mov r6,r10
ram:0007109e  movea 0xc,r10,r6
ram:000710a2  jarl 0x000bd5de,lp
ram:000710a6  mov r10,r11
ram:000710a8  zxb r11
ram:000710aa  zxb r11
ram:000710ac  mov r11,r10
ram:000710ae  ld.w 0x0[sp],lp
ram:000710b2  add 0x4,sp
ram:000710b4  jmp [lp]
*/
