// FUN_ram_000690fc @ ram:000690fc  (126 bytes)

undefined4 * FUN_ram_000690fc(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x30), param_1 != (undefined4 *)0x0)) {
    param_1[0xb] = &DAT_ram_000d237c;
    param_1[2] = 0;
    *(undefined2 *)(param_1 + 1) = 0xffff;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    *(undefined1 *)((int)param_1 + 0x29) = 0;
    *(undefined1 *)(param_1 + 10) = 0;
    *param_1 = 2;
    FUN_ram_000abd58(param_1 + 4,0,8);
    FUN_ram_000abd58(param_1 + 6,0,8);
    FUN_ram_000abd58(param_1 + 8,0,8);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000690fc  add -0x8,sp
ram:000690fe  st.w lp,0x4[sp]
ram:00069102  st.w r29,0x0[sp]
ram:00069106  mov r6,r29
ram:00069108  cmp r0,r29
ram:0006910a  bne 0x0006911a
ram:0006910c  movea 0x30,r0,r6
ram:00069110  jarl 0x000b52a6,lp
ram:00069114  mov r10,r29
ram:00069116  cmp r0,r29
ram:00069118  be 0x0006916c
ram:0006911a  LAB_ram_0006911a: mov 0xd237c,r17
ram:00069120  st.w r17,0x2c[r29]
ram:00069124  st.w r0,0x8[r29]
ram:00069128  mov -0x1,r16
ram:0006912a  st.h r16,0x4[r29]
ram:0006912e  st.b r0,0xc[r29]
ram:00069132  st.b r0,0xd[r29]
ram:00069136  st.b r0,0xe[r29]
ram:0006913a  st.b r0,0x29[r29]
ram:0006913e  st.b r0,0x28[r29]
ram:00069142  mov 0x2,r15
ram:00069144  st.w r15,0x0[r29]
ram:00069148  movea 0x10,r29,r6
ram:0006914c  mov 0x0,r7
ram:0006914e  mov 0x8,r8
ram:00069150  jarl 0x000abd58,lp
ram:00069154  movea 0x18,r29,r6
ram:00069158  mov 0x0,r7
ram:0006915a  mov 0x8,r8
ram:0006915c  jarl 0x000abd58,lp
ram:00069160  movea 0x20,r29,r6
ram:00069164  mov 0x0,r7
ram:00069166  mov 0x8,r8
ram:00069168  jarl 0x000abd58,lp
ram:0006916c  LAB_ram_0006916c: mov r29,r10
ram:0006916e  ld.w 0x0[sp],r29
ram:00069172  ld.w 0x4[sp],lp
ram:00069176  add 0x8,sp
ram:00069178  jmp [lp]
*/
