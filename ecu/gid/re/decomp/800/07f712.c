// FUN_ram_0007f712 @ ram:0007f712  (48 bytes)

void FUN_ram_0007f712(undefined4 *param_1,uint param_2)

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
ram:0007f712  add -0x4,sp
ram:0007f714  st.w lp,0x0[sp]
ram:0007f718  mov r6,r10
ram:0007f71a  cmp r0,r10
ram:0007f71c  be 0x0007f73a
ram:0007f71e  mov 0xd8b64,r17
ram:0007f724  st.w r17,0x0[r10]
ram:0007f728  st.w r0,0x4[r10]
ram:0007f72c  andi 0x1,r7,r16
ram:0007f730  cmp r0,r16
ram:0007f732  be 0x0007f73a
ram:0007f734  mov r10,r6
ram:0007f736  jarl 0x000b5428,lp
ram:0007f73a  LAB_ram_0007f73a: ld.w 0x0[sp],lp
ram:0007f73e  add 0x4,sp
ram:0007f740  jmp [lp]
*/
