// FUN_ram_0007c514 @ ram:0007c514  (86 bytes)

undefined4 * FUN_ram_0007c514(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x110), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d52a4;
    *param_1 = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &DAT_ram_000d8a1c;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0007c514  add -0x4,sp
ram:0007c516  st.w lp,0x0[sp]
ram:0007c51a  cmp r0,r6
ram:0007c51c  bne 0x0007c52e
ram:0007c51e  movea 0x110,r0,r6
ram:0007c522  jarl 0x000b52a6,lp
ram:0007c526  mov r10,r11
ram:0007c528  mov r11,r6
ram:0007c52a  cmp r0,r6
ram:0007c52c  be 0x0007c55e
ram:0007c52e  LAB_ram_0007c52e: mov 0xd52a4,r17
ram:0007c534  st.w r17,0x0[r6]
ram:0007c538  mov 0xd891c,r16
ram:0007c53e  st.w r16,0x0[r6]
ram:0007c542  st.b r0,0x4[r6]
ram:0007c546  st.b r0,0x5[r6]
ram:0007c54a  st.h r0,0x6[r6]
ram:0007c54e  mov 0x1,r15
ram:0007c550  st.b r15,0x8[r6]
ram:0007c554  mov 0xd8a1c,r14
ram:0007c55a  st.w r14,0x0[r6]
ram:0007c55e  LAB_ram_0007c55e: mov r6,r11
ram:0007c560  mov r11,r10
ram:0007c562  ld.w 0x0[sp],lp
ram:0007c566  add 0x4,sp
ram:0007c568  jmp [lp]
*/
