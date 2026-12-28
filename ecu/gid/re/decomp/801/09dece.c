// FUN_ram_0009dece @ ram:0009dece  (48 bytes)

void FUN_ram_0009dece(undefined4 *param_1,uint param_2)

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
ram:0009dece  add -0x4,sp
ram:0009ded0  st.w lp,0x0[sp]
ram:0009ded4  mov r6,r10
ram:0009ded6  cmp r0,r10
ram:0009ded8  be 0x0009def6
ram:0009deda  mov 0xd9ddc,r17
ram:0009dee0  st.w r17,0x0[r10]
ram:0009dee4  st.w r0,0x4[r10]
ram:0009dee8  andi 0x1,r7,r16
ram:0009deec  cmp r0,r16
ram:0009deee  be 0x0009def6
ram:0009def0  mov r10,r6
ram:0009def2  jarl 0x000b62e8,lp
ram:0009def6  LAB_ram_0009def6: ld.w 0x0[sp],lp
ram:0009defa  add 0x4,sp
ram:0009defc  jmp [lp]
*/
