// FUN_ram_000a4718 @ ram:000a4718  (50 bytes)

undefined4 * FUN_ram_000a4718(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(8), param_1 != (undefined4 *)0x0)) {
    *param_1 = 1;
    *(undefined2 *)(param_1 + 1) = 0x37ff;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000a4718  add -0x4,sp
ram:000a471a  st.w lp,0x0[sp]
ram:000a471e  cmp r0,r6
ram:000a4720  bne 0x000a4730
ram:000a4722  mov 0x8,r6
ram:000a4724  jarl 0x000b52a6,lp
ram:000a4728  mov r10,r11
ram:000a472a  mov r11,r6
ram:000a472c  cmp r0,r6
ram:000a472e  be 0x000a473e
ram:000a4730  LAB_ram_000a4730: mov 0x1,r17
ram:000a4732  st.w r17,0x0[r6]
ram:000a4736  movea 0x37ff,r0,r16
ram:000a473a  st.h r16,0x4[r6]
ram:000a473e  LAB_ram_000a473e: mov r6,r11
ram:000a4740  mov r11,r10
ram:000a4742  ld.w 0x0[sp],lp
ram:000a4746  add 0x4,sp
ram:000a4748  jmp [lp]
*/
