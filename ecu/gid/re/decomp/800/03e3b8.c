// FUN_ram_0003e3b8 @ ram:0003e3b8  (76 bytes)

int FUN_ram_0003e3b8(int param_1,undefined4 param_2)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x198), param_1 != 0)) {
    *(undefined4 *)(param_1 + 0x68) = param_2;
    *(undefined1 *)(param_1 + 100) = 0;
    *(undefined1 *)(param_1 + 0x65) = 0;
    FUN_ram_0003e426(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0003e3b8  add -0xc,sp
ram:0003e3ba  st.w lp,0x8[sp]
ram:0003e3be  st.w r28,0x4[sp]
ram:0003e3c2  st.w r29,0x0[sp]
ram:0003e3c6  mov r6,r29
ram:0003e3c8  mov r7,r28
ram:0003e3ca  cmp r0,r29
ram:0003e3cc  bne 0x0003e3de
ram:0003e3ce  movea 0x198,r0,r6
ram:0003e3d2  jarl 0x000b52a6,lp
ram:0003e3d6  mov r10,r11
ram:0003e3d8  mov r11,r29
ram:0003e3da  cmp r0,r29
ram:0003e3dc  be 0x0003e3f0
ram:0003e3de  LAB_ram_0003e3de: st.w r28,0x68[r29]
ram:0003e3e2  st.b r0,0x64[r29]
ram:0003e3e6  st.b r0,0x65[r29]
ram:0003e3ea  mov r29,r6
ram:0003e3ec  jarl 0x0003e426,lp
ram:0003e3f0  LAB_ram_0003e3f0: mov r29,r11
ram:0003e3f2  mov r11,r10
ram:0003e3f4  ld.w 0x8[sp],lp
ram:0003e3f8  ld.w 0x0[sp],r29
ram:0003e3fc  ld.w 0x4[sp],r28
ram:0003e400  add 0xc,sp
ram:0003e402  jmp [lp]
*/
