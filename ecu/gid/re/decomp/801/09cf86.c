// FUN_ram_0009cf86 @ ram:0009cf86  (48 bytes)

void FUN_ram_0009cf86(undefined4 *param_1,uint param_2)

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
ram:0009cf86  add -0x4,sp
ram:0009cf88  st.w lp,0x0[sp]
ram:0009cf8c  mov r6,r10
ram:0009cf8e  cmp r0,r10
ram:0009cf90  be 0x0009cfae
ram:0009cf92  mov 0xd9ddc,r17
ram:0009cf98  st.w r17,0x0[r10]
ram:0009cf9c  st.w r0,0x4[r10]
ram:0009cfa0  andi 0x1,r7,r16
ram:0009cfa4  cmp r0,r16
ram:0009cfa6  be 0x0009cfae
ram:0009cfa8  mov r10,r6
ram:0009cfaa  jarl 0x000b62e8,lp
ram:0009cfae  LAB_ram_0009cfae: ld.w 0x0[sp],lp
ram:0009cfb2  add 0x4,sp
ram:0009cfb4  jmp [lp]
*/
