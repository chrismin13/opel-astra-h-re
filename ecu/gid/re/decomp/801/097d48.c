// FUN_ram_00097d48 @ ram:00097d48  (48 bytes)

void FUN_ram_00097d48(undefined4 *param_1,uint param_2)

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
ram:00097d48  add -0x4,sp
ram:00097d4a  st.w lp,0x0[sp]
ram:00097d4e  mov r6,r10
ram:00097d50  cmp r0,r10
ram:00097d52  be 0x00097d70
ram:00097d54  mov 0xd9ddc,r17
ram:00097d5a  st.w r17,0x0[r10]
ram:00097d5e  st.w r0,0x4[r10]
ram:00097d62  andi 0x1,r7,r16
ram:00097d66  cmp r0,r16
ram:00097d68  be 0x00097d70
ram:00097d6a  mov r10,r6
ram:00097d6c  jarl 0x000b62e8,lp
ram:00097d70  LAB_ram_00097d70: ld.w 0x0[sp],lp
ram:00097d74  add 0x4,sp
ram:00097d76  jmp [lp]
*/
