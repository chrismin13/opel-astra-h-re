// FUN_ram_00069136 @ ram:00069136  (126 bytes)

undefined4 * FUN_ram_00069136(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x30), param_1 != (undefined4 *)0x0)) {
    param_1[0xb] = &DAT_ram_000d33a0;
    param_1[2] = 0;
    *(undefined2 *)(param_1 + 1) = 0xffff;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    *(undefined1 *)((int)param_1 + 0x29) = 0;
    *(undefined1 *)(param_1 + 10) = 0;
    *param_1 = 2;
    FUN_ram_000acc18(param_1 + 4,0,8);
    FUN_ram_000acc18(param_1 + 6,0,8);
    FUN_ram_000acc18(param_1 + 8,0,8);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00069136  add -0x8,sp
ram:00069138  st.w lp,0x4[sp]
ram:0006913c  st.w r29,0x0[sp]
ram:00069140  mov r6,r29
ram:00069142  cmp r0,r29
ram:00069144  bne 0x00069154
ram:00069146  movea 0x30,r0,r6
ram:0006914a  jarl 0x000b6166,lp
ram:0006914e  mov r10,r29
ram:00069150  cmp r0,r29
ram:00069152  be 0x000691a6
ram:00069154  LAB_ram_00069154: mov 0xd33a0,r17
ram:0006915a  st.w r17,0x2c[r29]
ram:0006915e  st.w r0,0x8[r29]
ram:00069162  mov -0x1,r16
ram:00069164  st.h r16,0x4[r29]
ram:00069168  st.b r0,0xc[r29]
ram:0006916c  st.b r0,0xd[r29]
ram:00069170  st.b r0,0xe[r29]
ram:00069174  st.b r0,0x29[r29]
ram:00069178  st.b r0,0x28[r29]
ram:0006917c  mov 0x2,r15
ram:0006917e  st.w r15,0x0[r29]
ram:00069182  movea 0x10,r29,r6
ram:00069186  mov 0x0,r7
ram:00069188  mov 0x8,r8
ram:0006918a  jarl 0x000acc18,lp
ram:0006918e  movea 0x18,r29,r6
ram:00069192  mov 0x0,r7
ram:00069194  mov 0x8,r8
ram:00069196  jarl 0x000acc18,lp
ram:0006919a  movea 0x20,r29,r6
ram:0006919e  mov 0x0,r7
ram:000691a0  mov 0x8,r8
ram:000691a2  jarl 0x000acc18,lp
ram:000691a6  LAB_ram_000691a6: mov r29,r10
ram:000691a8  ld.w 0x0[sp],r29
ram:000691ac  ld.w 0x4[sp],lp
ram:000691b0  add 0x8,sp
ram:000691b2  jmp [lp]
*/
