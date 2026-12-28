// FUN_ram_0009c714 @ ram:0009c714  (48 bytes)

void FUN_ram_0009c714(undefined4 *param_1,uint param_2)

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
ram:0009c714  add -0x4,sp
ram:0009c716  st.w lp,0x0[sp]
ram:0009c71a  mov r6,r10
ram:0009c71c  cmp r0,r10
ram:0009c71e  be 0x0009c73c
ram:0009c720  mov 0xd8b64,r17
ram:0009c726  st.w r17,0x0[r10]
ram:0009c72a  st.w r0,0x4[r10]
ram:0009c72e  andi 0x1,r7,r16
ram:0009c732  cmp r0,r16
ram:0009c734  be 0x0009c73c
ram:0009c736  mov r10,r6
ram:0009c738  jarl 0x000b5428,lp
ram:0009c73c  LAB_ram_0009c73c: ld.w 0x0[sp],lp
ram:0009c740  add 0x4,sp
ram:0009c742  jmp [lp]
*/
