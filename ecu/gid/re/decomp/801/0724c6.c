// FUN_ram_000724c6 @ ram:000724c6  (90 bytes)

undefined4 * FUN_ram_000724c6(undefined4 *param_1)

{
  uint uVar1;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0xb90), param_1 != (undefined4 *)0x0)) {
    FUN_ram_0007cd78(param_1,5);
    *param_1 = &DAT_ram_000d6c88;
    uVar1 = 0;
    do {
      *(undefined1 *)((int)param_1 + uVar1 + 0xb88) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 7);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000724c6  add -0x8,sp
ram:000724c8  st.w lp,0x4[sp]
ram:000724cc  st.w r29,0x0[sp]
ram:000724d0  mov r6,r29
ram:000724d2  cmp r0,r29
ram:000724d4  bne 0x000724e6
ram:000724d6  movea 0xb90,r0,r6
ram:000724da  jarl 0x000b6166,lp
ram:000724de  mov r10,r11
ram:000724e0  mov r11,r29
ram:000724e2  cmp r0,r29
ram:000724e4  be 0x00072510
ram:000724e6  LAB_ram_000724e6: mov r29,r6
ram:000724e8  mov 0x5,r7
ram:000724ea  jarl 0x0007cd78,lp
ram:000724ee  mov 0xd6c88,r17
ram:000724f4  st.w r17,0x0[r29]
ram:000724f8  mov 0x0,r11
ram:000724fa  LAB_ram_000724fa: movea 0xb88,r29,r15
ram:000724fe  mov r11,r16
ram:00072500  add r15,r16
ram:00072502  st.b r0,0x0[r16]
ram:00072506  add 0x1,r11
ram:00072508  zxb r11
ram:0007250a  mov r11,r14
ram:0007250c  cmp 0x7,r14
ram:0007250e  bc 0x000724fa
ram:00072510  LAB_ram_00072510: mov r29,r11
ram:00072512  mov r11,r10
ram:00072514  ld.w 0x4[sp],lp
ram:00072518  ld.w 0x0[sp],r29
ram:0007251c  add 0x8,sp
ram:0007251e  jmp [lp]
*/
