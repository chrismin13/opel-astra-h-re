// FUN_ram_00065ed0 @ ram:00065ed0  (54 bytes)

void FUN_ram_00065ed0(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690f8(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00065ed0  add -0xc,sp
ram:00065ed2  st.w lp,0x8[sp]
ram:00065ed6  st.w r28,0x4[sp]
ram:00065eda  st.w r29,0x0[sp]
ram:00065ede  mov r6,r29
ram:00065ee0  mov r7,r28
ram:00065ee2  cmp r0,r29
ram:00065ee4  be 0x00065ef6
ram:00065ee6  mov 0x0,r7
ram:00065ee8  jarl 0x000690f8,lp
ram:00065eec  shr 0x1,r28
ram:00065eee  bnc 0x00065ef6
ram:00065ef0  mov r29,r6
ram:00065ef2  jarl 0x000b62e8,lp
ram:00065ef6  LAB_ram_00065ef6: ld.w 0x4[sp],r28
ram:00065efa  ld.w 0x0[sp],r29
ram:00065efe  ld.w 0x8[sp],lp
ram:00065f02  add 0xc,sp
ram:00065f04  jmp [lp]
*/
