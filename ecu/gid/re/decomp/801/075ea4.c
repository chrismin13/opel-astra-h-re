// FUN_ram_00075ea4 @ ram:00075ea4  (36 bytes)

void FUN_ram_00075ea4(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0xc) {
    FUN_ram_0007c84e(param_1,0xc,param_3);
  }
  return;
}


/* ---- disassembly ----
ram:00075ea4  add -0x4,sp
ram:00075ea6  st.w lp,0x0[sp]
ram:00075eaa  mov r6,r11
ram:00075eac  mov r7,r10
ram:00075eae  mov r8,r12
ram:00075eb0  mov r10,r13
ram:00075eb2  cmp 0xc,r13
ram:00075eb4  bne 0x00075ec0
ram:00075eb6  mov r11,r6
ram:00075eb8  mov r10,r7
ram:00075eba  mov r12,r8
ram:00075ebc  jarl 0x0007c84e,lp
ram:00075ec0  LAB_ram_00075ec0: ld.w 0x0[sp],lp
ram:00075ec4  add 0x4,sp
ram:00075ec6  jmp [lp]
*/
