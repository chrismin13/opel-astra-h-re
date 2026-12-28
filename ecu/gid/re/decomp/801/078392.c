// FUN_ram_00078392 @ ram:00078392  (48 bytes)

void FUN_ram_00078392(undefined4 *param_1,uint param_2)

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
ram:00078392  add -0x4,sp
ram:00078394  st.w lp,0x0[sp]
ram:00078398  mov r6,r10
ram:0007839a  cmp r0,r10
ram:0007839c  be 0x000783ba
ram:0007839e  mov 0xd9ddc,r17
ram:000783a4  st.w r17,0x0[r10]
ram:000783a8  st.w r0,0x4[r10]
ram:000783ac  andi 0x1,r7,r16
ram:000783b0  cmp r0,r16
ram:000783b2  be 0x000783ba
ram:000783b4  mov r10,r6
ram:000783b6  jarl 0x000b62e8,lp
ram:000783ba  LAB_ram_000783ba: ld.w 0x0[sp],lp
ram:000783be  add 0x4,sp
ram:000783c0  jmp [lp]
*/
