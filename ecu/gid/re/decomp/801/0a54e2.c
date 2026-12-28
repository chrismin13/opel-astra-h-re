// FUN_ram_000a54e2 @ ram:000a54e2  (50 bytes)

undefined4 * FUN_ram_000a54e2(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(8), param_1 != (undefined4 *)0x0)) {
    *param_1 = 1;
    *(undefined2 *)(param_1 + 1) = 0x37ff;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000a54e2  add -0x4,sp
ram:000a54e4  st.w lp,0x0[sp]
ram:000a54e8  cmp r0,r6
ram:000a54ea  bne 0x000a54fa
ram:000a54ec  mov 0x8,r6
ram:000a54ee  jarl 0x000b6166,lp
ram:000a54f2  mov r10,r11
ram:000a54f4  mov r11,r6
ram:000a54f6  cmp r0,r6
ram:000a54f8  be 0x000a5508
ram:000a54fa  LAB_ram_000a54fa: mov 0x1,r17
ram:000a54fc  st.w r17,0x0[r6]
ram:000a5500  movea 0x37ff,r0,r16
ram:000a5504  st.h r16,0x4[r6]
ram:000a5508  LAB_ram_000a5508: mov r6,r11
ram:000a550a  mov r11,r10
ram:000a550c  ld.w 0x0[sp],lp
ram:000a5510  add 0x4,sp
ram:000a5512  jmp [lp]
*/
