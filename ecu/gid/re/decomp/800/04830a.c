// FUN_ram_0004830a @ ram:0004830a  (58 bytes)

undefined2 * FUN_ram_0004830a(undefined2 *param_1)

{
  if ((param_1 != (undefined2 *)0x0) ||
     (param_1 = (undefined2 *)FUN_ram_000b52a6(8), param_1 != (undefined2 *)0x0)) {
    *(undefined **)(param_1 + 2) = &DAT_ram_000cc99c;
    *(undefined1 *)(param_1 + 1) = 100;
    *param_1 = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004830a  add -0x4,sp
ram:0004830c  st.w lp,0x0[sp]
ram:00048310  cmp r0,r6
ram:00048312  bne 0x00048322
ram:00048314  mov 0x8,r6
ram:00048316  jarl 0x000b52a6,lp
ram:0004831a  mov r10,r11
ram:0004831c  mov r11,r6
ram:0004831e  cmp r0,r6
ram:00048320  be 0x00048338
ram:00048322  LAB_ram_00048322: mov 0xcc99c,r17
ram:00048328  st.w r17,0x4[r6]
ram:0004832c  movea 0x64,r0,r16
ram:00048330  st.b r16,0x2[r6]
ram:00048334  st.h r0,0x0[r6]
ram:00048338  LAB_ram_00048338: mov r6,r11
ram:0004833a  mov r11,r10
ram:0004833c  ld.w 0x0[sp],lp
ram:00048340  add 0x4,sp
ram:00048342  jmp [lp]
*/
