// FUN_ram_0008674a @ ram:0008674a  (48 bytes)

void FUN_ram_0008674a(undefined4 *param_1,uint param_2)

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
ram:0008674a  add -0x4,sp
ram:0008674c  st.w lp,0x0[sp]
ram:00086750  mov r6,r10
ram:00086752  cmp r0,r10
ram:00086754  be 0x00086772
ram:00086756  mov 0xd8b64,r17
ram:0008675c  st.w r17,0x0[r10]
ram:00086760  st.w r0,0x4[r10]
ram:00086764  andi 0x1,r7,r16
ram:00086768  cmp r0,r16
ram:0008676a  be 0x00086772
ram:0008676c  mov r10,r6
ram:0008676e  jarl 0x000b5428,lp
ram:00086772  LAB_ram_00086772: ld.w 0x0[sp],lp
ram:00086776  add 0x4,sp
ram:00086778  jmp [lp]
*/
