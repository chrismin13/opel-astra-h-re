// FUN_ram_000962f0 @ ram:000962f0  (102 bytes)

undefined4 * FUN_ram_000962f0(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x10), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d9b18;
    *param_1 = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000962f0  add -0x4,sp
ram:000962f2  st.w lp,0x0[sp]
ram:000962f6  cmp r0,r6
ram:000962f8  bne 0x0009630a
ram:000962fa  movea 0x10,r0,r6
ram:000962fe  jarl 0x000b52a6,lp
ram:00096302  mov r10,r11
ram:00096304  mov r11,r6
ram:00096306  cmp r0,r6
ram:00096308  be 0x0009634a
ram:0009630a  LAB_ram_0009630a: mov 0xd9b18,r17
ram:00096310  st.w r17,0x0[r6]
ram:00096314  mov 0xd891c,r16
ram:0009631a  st.w r16,0x0[r6]
ram:0009631e  st.b r0,0x4[r6]
ram:00096322  st.b r0,0x5[r6]
ram:00096326  st.h r0,0x6[r6]
ram:0009632a  mov 0x1,r15
ram:0009632c  st.b r15,0x8[r6]
ram:00096330  mov 0xd895c,r14
ram:00096336  st.w r14,0x0[r6]
ram:0009633a  st.b r0,0xc[r6]
ram:0009633e  movea 0xc,r6,r12
ram:00096342  addi 0x1,r12,r13
ram:00096346  st.b r0,0x0[r13]
ram:0009634a  LAB_ram_0009634a: mov r6,r11
ram:0009634c  mov r11,r10
ram:0009634e  ld.w 0x0[sp],lp
ram:00096352  add 0x4,sp
ram:00096354  jmp [lp]
*/
