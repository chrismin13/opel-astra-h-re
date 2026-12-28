// FUN_ram_00095402 @ ram:00095402  (48 bytes)

void FUN_ram_00095402(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d8b64;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00095402  add -0x4,sp
ram:00095404  st.w lp,0x0[sp]
ram:00095408  mov r6,r10
ram:0009540a  cmp r0,r10
ram:0009540c  be 0x0009542a
ram:0009540e  mov 0xd8b64,r17
ram:00095414  st.w r17,0x0[r10]
ram:00095418  st.w r0,0x4[r10]
ram:0009541c  andi 0x1,r7,r16
ram:00095420  cmp r0,r16
ram:00095422  be 0x0009542a
ram:00095424  mov r10,r6
ram:00095426  jarl 0x000b5428,lp
ram:0009542a  LAB_ram_0009542a: ld.w 0x0[sp],lp
ram:0009542e  add 0x4,sp
ram:00095430  jmp [lp]
*/
