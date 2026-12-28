// FUN_ram_0009b41a @ ram:0009b41a  (48 bytes)

void FUN_ram_0009b41a(undefined4 *param_1,uint param_2)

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
ram:0009b41a  add -0x4,sp
ram:0009b41c  st.w lp,0x0[sp]
ram:0009b420  mov r6,r10
ram:0009b422  cmp r0,r10
ram:0009b424  be 0x0009b442
ram:0009b426  mov 0xd8b64,r17
ram:0009b42c  st.w r17,0x0[r10]
ram:0009b430  st.w r0,0x4[r10]
ram:0009b434  andi 0x1,r7,r16
ram:0009b438  cmp r0,r16
ram:0009b43a  be 0x0009b442
ram:0009b43c  mov r10,r6
ram:0009b43e  jarl 0x000b5428,lp
ram:0009b442  LAB_ram_0009b442: ld.w 0x0[sp],lp
ram:0009b446  add 0x4,sp
ram:0009b448  jmp [lp]
*/
