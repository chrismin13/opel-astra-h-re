// FUN_ram_0005267e @ ram:0005267e  (76 bytes)

undefined1 * FUN_ram_0005267e(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b52a6(100), param_1 != (undefined1 *)0x0)) {
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    *(undefined **)(param_1 + 0xc) = &DAT_ram_000ce004;
    *param_1 = 0x28;
    *(undefined2 *)(param_1 + 0x10) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005267e  add -0x4,sp
ram:00052680  st.w lp,0x0[sp]
ram:00052684  cmp r0,r6
ram:00052686  bne 0x00052696
ram:00052688  movea 0x64,r0,r6
ram:0005268c  jarl 0x000b52a6,lp
ram:00052690  mov r10,r6
ram:00052692  cmp r0,r6
ram:00052694  be 0x000526c0
ram:00052696  LAB_ram_00052696: movea 0x28,r0,r16
ram:0005269a  st.b r0,0x1[r6]
ram:0005269e  st.w r0,0x4[r6]
ram:000526a2  st.b r0,0x8[r6]
ram:000526a6  st.b r0,0x9[r6]
ram:000526aa  st.b r0,0xa[r6]
ram:000526ae  mov 0xce004,r15
ram:000526b4  st.w r15,0xc[r6]
ram:000526b8  st.b r16,0x0[r6]
ram:000526bc  st.h r0,0x10[r6]
ram:000526c0  LAB_ram_000526c0: ld.w 0x0[sp],lp
ram:000526c4  mov r6,r10
ram:000526c6  add 0x4,sp
ram:000526c8  jmp [lp]
*/
