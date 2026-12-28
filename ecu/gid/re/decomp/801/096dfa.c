// FUN_ram_00096dfa @ ram:00096dfa  (102 bytes)

undefined4 * FUN_ram_00096dfa(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x10), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000dad90;
    *param_1 = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00096dfa  add -0x4,sp
ram:00096dfc  st.w lp,0x0[sp]
ram:00096e00  cmp r0,r6
ram:00096e02  bne 0x00096e14
ram:00096e04  movea 0x10,r0,r6
ram:00096e08  jarl 0x000b6166,lp
ram:00096e0c  mov r10,r11
ram:00096e0e  mov r11,r6
ram:00096e10  cmp r0,r6
ram:00096e12  be 0x00096e54
ram:00096e14  LAB_ram_00096e14: mov 0xdad90,r17
ram:00096e1a  st.w r17,0x0[r6]
ram:00096e1e  mov 0xd9b94,r16
ram:00096e24  st.w r16,0x0[r6]
ram:00096e28  st.b r0,0x4[r6]
ram:00096e2c  st.b r0,0x5[r6]
ram:00096e30  st.h r0,0x6[r6]
ram:00096e34  mov 0x1,r15
ram:00096e36  st.b r15,0x8[r6]
ram:00096e3a  mov 0xd9bd4,r14
ram:00096e40  st.w r14,0x0[r6]
ram:00096e44  st.b r0,0xc[r6]
ram:00096e48  movea 0xc,r6,r12
ram:00096e4c  addi 0x1,r12,r13
ram:00096e50  st.b r0,0x0[r13]
ram:00096e54  LAB_ram_00096e54: mov r6,r11
ram:00096e56  mov r11,r10
ram:00096e58  ld.w 0x0[sp],lp
ram:00096e5c  add 0x4,sp
ram:00096e5e  jmp [lp]
*/
