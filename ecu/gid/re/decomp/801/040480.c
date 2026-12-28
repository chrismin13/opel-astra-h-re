// FUN_ram_00040480 @ ram:00040480  (48 bytes)

undefined4 FUN_ram_00040480(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000acbce(param_2,&DAT_ram_00008598,2);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00040480  add -0x4,sp
ram:00040482  st.w lp,0x0[sp]
ram:00040486  mov r7,r10
ram:00040488  zxb r9
ram:0004048a  mov r9,r17
ram:0004048c  cmp r0,r17
ram:0004048e  be 0x00040496
ram:00040490  movea 0x31,r0,r11
ram:00040494  br 0x000404a6
ram:00040496  LAB_ram_00040496: mov r10,r6
ram:00040498  mov 0x8598,r7
ram:0004049e  mov 0x2,r8
ram:000404a0  jarl 0x000acbce,lp
ram:000404a4  mov 0x0,r11
ram:000404a6  LAB_ram_000404a6: mov r11,r10
ram:000404a8  ld.w 0x0[sp],lp
ram:000404ac  add 0x4,sp
ram:000404ae  jmp [lp]
*/
