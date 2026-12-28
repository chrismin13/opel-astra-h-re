// FUN_ram_000526ca @ ram:000526ca  (76 bytes)

undefined1 * FUN_ram_000526ca(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b52a6(0xb4), param_1 != (undefined1 *)0x0)) {
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    *(undefined **)(param_1 + 0xc) = &DAT_ram_000ce014;
    *param_1 = 0x28;
    *(undefined2 *)(param_1 + 0x10) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000526ca  add -0x4,sp
ram:000526cc  st.w lp,0x0[sp]
ram:000526d0  cmp r0,r6
ram:000526d2  bne 0x000526e2
ram:000526d4  movea 0xb4,r0,r6
ram:000526d8  jarl 0x000b52a6,lp
ram:000526dc  mov r10,r6
ram:000526de  cmp r0,r6
ram:000526e0  be 0x0005270c
ram:000526e2  LAB_ram_000526e2: movea 0x28,r0,r16
ram:000526e6  st.b r0,0x1[r6]
ram:000526ea  st.w r0,0x4[r6]
ram:000526ee  st.b r0,0x8[r6]
ram:000526f2  st.b r0,0x9[r6]
ram:000526f6  st.b r0,0xa[r6]
ram:000526fa  mov 0xce014,r15
ram:00052700  st.w r15,0xc[r6]
ram:00052704  st.b r16,0x0[r6]
ram:00052708  st.h r0,0x10[r6]
ram:0005270c  LAB_ram_0005270c: ld.w 0x0[sp],lp
ram:00052710  mov r6,r10
ram:00052712  add 0x4,sp
ram:00052714  jmp [lp]
*/
