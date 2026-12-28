// FUN_ram_00087110 @ ram:00087110  (48 bytes)

void FUN_ram_00087110(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d9ddc;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00087110  add -0x4,sp
ram:00087112  st.w lp,0x0[sp]
ram:00087116  mov r6,r10
ram:00087118  cmp r0,r10
ram:0008711a  be 0x00087138
ram:0008711c  mov 0xd9ddc,r17
ram:00087122  st.w r17,0x0[r10]
ram:00087126  st.w r0,0x4[r10]
ram:0008712a  andi 0x1,r7,r16
ram:0008712e  cmp r0,r16
ram:00087130  be 0x00087138
ram:00087132  mov r10,r6
ram:00087134  jarl 0x000b62e8,lp
ram:00087138  LAB_ram_00087138: ld.w 0x0[sp],lp
ram:0008713c  add 0x4,sp
ram:0008713e  jmp [lp]
*/
