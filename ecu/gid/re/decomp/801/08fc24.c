// FUN_ram_0008fc24 @ ram:0008fc24  (48 bytes)

void FUN_ram_0008fc24(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d9e6c;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008fc24  add -0x4,sp
ram:0008fc26  st.w lp,0x0[sp]
ram:0008fc2a  mov r6,r10
ram:0008fc2c  cmp r0,r10
ram:0008fc2e  be 0x0008fc4c
ram:0008fc30  mov 0xd9e6c,r17
ram:0008fc36  st.w r17,0x0[r10]
ram:0008fc3a  st.w r0,0x8[r10]
ram:0008fc3e  andi 0x1,r7,r16
ram:0008fc42  cmp r0,r16
ram:0008fc44  be 0x0008fc4c
ram:0008fc46  mov r10,r6
ram:0008fc48  jarl 0x000b62e8,lp
ram:0008fc4c  LAB_ram_0008fc4c: ld.w 0x0[sp],lp
ram:0008fc50  add 0x4,sp
ram:0008fc52  jmp [lp]
*/
