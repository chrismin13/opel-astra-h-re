// FUN_ram_00077ef0 @ ram:00077ef0  (48 bytes)

void FUN_ram_00077ef0(undefined4 *param_1,uint param_2)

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
ram:00077ef0  add -0x4,sp
ram:00077ef2  st.w lp,0x0[sp]
ram:00077ef6  mov r6,r10
ram:00077ef8  cmp r0,r10
ram:00077efa  be 0x00077f18
ram:00077efc  mov 0xd8b64,r17
ram:00077f02  st.w r17,0x0[r10]
ram:00077f06  st.w r0,0x4[r10]
ram:00077f0a  andi 0x1,r7,r16
ram:00077f0e  cmp r0,r16
ram:00077f10  be 0x00077f18
ram:00077f12  mov r10,r6
ram:00077f14  jarl 0x000b5428,lp
ram:00077f18  LAB_ram_00077f18: ld.w 0x0[sp],lp
ram:00077f1c  add 0x4,sp
ram:00077f1e  jmp [lp]
*/
