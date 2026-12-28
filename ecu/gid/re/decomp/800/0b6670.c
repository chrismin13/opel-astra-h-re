// FUN_ram_000b6670 @ ram:000b6670  (40 bytes)

void FUN_ram_000b6670(undefined2 param_1)

{
  (**(code **)(DAT_ram_010454b8 + 4))(param_1);
  return;
}


/* ---- disassembly ----
ram:000b6670  add -0x4,sp
ram:000b6672  st.w lp,0x0[sp]
ram:000b6676  movhi 0x104,r0,r16
ram:000b667a  ld.w 0x54b8[r16],r16
ram:000b667e  movhi 0xb,r0,lp
ram:000b6682  ld.w 0x4[r16],r16
ram:000b6686  movea 0x6690,lp,lp
ram:000b668a  andi 0xffff,r6,r6
ram:000b668e  jmp [r16]
ram:000b6690  ld.w 0x0[sp],lp
ram:000b6694  add 0x4,sp
ram:000b6696  jmp [lp]
*/
