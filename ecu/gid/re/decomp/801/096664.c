// FUN_ram_00096664 @ ram:00096664  (48 bytes)

void FUN_ram_00096664(undefined4 *param_1,uint param_2)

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
ram:00096664  add -0x4,sp
ram:00096666  st.w lp,0x0[sp]
ram:0009666a  mov r6,r10
ram:0009666c  cmp r0,r10
ram:0009666e  be 0x0009668c
ram:00096670  mov 0xd9ddc,r17
ram:00096676  st.w r17,0x0[r10]
ram:0009667a  st.w r0,0x4[r10]
ram:0009667e  andi 0x1,r7,r16
ram:00096682  cmp r0,r16
ram:00096684  be 0x0009668c
ram:00096686  mov r10,r6
ram:00096688  jarl 0x000b62e8,lp
ram:0009668c  LAB_ram_0009668c: ld.w 0x0[sp],lp
ram:00096690  add 0x4,sp
ram:00096692  jmp [lp]
*/
