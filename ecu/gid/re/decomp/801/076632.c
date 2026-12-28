// FUN_ram_00076632 @ ram:00076632  (44 bytes)

undefined4 FUN_ram_00076632(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0xa4) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  uVar1 = FUN_ram_00075de4(param_1,0,uVar1);
  return uVar1;
}


/* ---- disassembly ----
ram:00076632  add -0x4,sp
ram:00076634  st.w lp,0x0[sp]
ram:00076638  mov r6,r11
ram:0007663a  ld.bu 0xa4[r11],r17
ram:0007663e  cmp r0,r17
ram:00076640  be 0x00076646
ram:00076642  mov 0x2,r10
ram:00076644  br 0x00076648
ram:00076646  LAB_ram_00076646: mov 0x0,r10
ram:00076648  LAB_ram_00076648: mov r11,r6
ram:0007664a  mov r10,r8
ram:0007664c  mov 0x0,r7
ram:0007664e  jarl 0x00075de4,lp
ram:00076652  mov r10,r11
ram:00076654  mov r11,r10
ram:00076656  ld.w 0x0[sp],lp
ram:0007665a  add 0x4,sp
ram:0007665c  jmp [lp]
*/
