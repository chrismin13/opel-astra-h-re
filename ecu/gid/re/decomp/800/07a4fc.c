// FUN_ram_0007a4fc @ ram:0007a4fc  (48 bytes)

void FUN_ram_0007a4fc(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d4ddc;
    param_1[0x44] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007a4fc  add -0x4,sp
ram:0007a4fe  st.w lp,0x0[sp]
ram:0007a502  mov r6,r10
ram:0007a504  cmp r0,r10
ram:0007a506  be 0x0007a524
ram:0007a508  mov 0xd4ddc,r17
ram:0007a50e  st.w r17,0x0[r10]
ram:0007a512  st.w r0,0x110[r10]
ram:0007a516  andi 0x1,r7,r16
ram:0007a51a  cmp r0,r16
ram:0007a51c  be 0x0007a524
ram:0007a51e  mov r10,r6
ram:0007a520  jarl 0x000b5428,lp
ram:0007a524  LAB_ram_0007a524: ld.w 0x0[sp],lp
ram:0007a528  add 0x4,sp
ram:0007a52a  jmp [lp]
*/
