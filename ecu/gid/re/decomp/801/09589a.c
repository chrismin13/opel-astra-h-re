// FUN_ram_0009589a @ ram:0009589a  (48 bytes)

void FUN_ram_0009589a(undefined4 *param_1,uint param_2)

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
ram:0009589a  add -0x4,sp
ram:0009589c  st.w lp,0x0[sp]
ram:000958a0  mov r6,r10
ram:000958a2  cmp r0,r10
ram:000958a4  be 0x000958c2
ram:000958a6  mov 0xd9ddc,r17
ram:000958ac  st.w r17,0x0[r10]
ram:000958b0  st.w r0,0x4[r10]
ram:000958b4  andi 0x1,r7,r16
ram:000958b8  cmp r0,r16
ram:000958ba  be 0x000958c2
ram:000958bc  mov r10,r6
ram:000958be  jarl 0x000b62e8,lp
ram:000958c2  LAB_ram_000958c2: ld.w 0x0[sp],lp
ram:000958c6  add 0x4,sp
ram:000958c8  jmp [lp]
*/
