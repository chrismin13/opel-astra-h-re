// FUN_ram_00087146 @ ram:00087146  (48 bytes)

void FUN_ram_00087146(undefined4 *param_1,uint param_2)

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
ram:00087146  add -0x4,sp
ram:00087148  st.w lp,0x0[sp]
ram:0008714c  mov r6,r10
ram:0008714e  cmp r0,r10
ram:00087150  be 0x0008716e
ram:00087152  mov 0xd9ddc,r17
ram:00087158  st.w r17,0x0[r10]
ram:0008715c  st.w r0,0x4[r10]
ram:00087160  andi 0x1,r7,r16
ram:00087164  cmp r0,r16
ram:00087166  be 0x0008716e
ram:00087168  mov r10,r6
ram:0008716a  jarl 0x000b62e8,lp
ram:0008716e  LAB_ram_0008716e: ld.w 0x0[sp],lp
ram:00087172  add 0x4,sp
ram:00087174  jmp [lp]
*/
