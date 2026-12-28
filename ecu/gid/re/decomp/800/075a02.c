// FUN_ram_00075a02 @ ram:00075a02  (36 bytes)

void FUN_ram_00075a02(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0xc) {
    FUN_ram_0007c3ac(param_1,0xc,param_3);
  }
  return;
}


/* ---- disassembly ----
ram:00075a02  add -0x4,sp
ram:00075a04  st.w lp,0x0[sp]
ram:00075a08  mov r6,r11
ram:00075a0a  mov r7,r10
ram:00075a0c  mov r8,r12
ram:00075a0e  mov r10,r13
ram:00075a10  cmp 0xc,r13
ram:00075a12  bne 0x00075a1e
ram:00075a14  mov r11,r6
ram:00075a16  mov r10,r7
ram:00075a18  mov r12,r8
ram:00075a1a  jarl 0x0007c3ac,lp
ram:00075a1e  LAB_ram_00075a1e: ld.w 0x0[sp],lp
ram:00075a22  add 0x4,sp
ram:00075a24  jmp [lp]
*/
