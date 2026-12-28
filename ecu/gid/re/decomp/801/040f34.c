// FUN_ram_00040f34 @ ram:00040f34  (44 bytes)

void FUN_ram_00040f34(undefined4 param_1,undefined4 param_2)

{
  if ((DAT_ram_0104570c & 0x40) == 0) {
    FUN_ram_00022a5e(param_1,param_2);
  }
  else {
    FUN_ram_0001b53c(9);
  }
  return;
}


/* ---- disassembly ----
ram:00040f34  add -0x4,sp
ram:00040f36  st.w lp,0x0[sp]
ram:00040f3a  mov r6,r10
ram:00040f3c  mov r7,r11
ram:00040f3e  movhi 0x104,r0,r1
ram:00040f42  tst1 0x6,0x570c[r1]
ram:00040f46  be 0x00040f50
ram:00040f48  mov 0x9,r6
ram:00040f4a  jarl 0x0001b53c,lp
ram:00040f4e  br 0x00040f58
ram:00040f50  LAB_ram_00040f50: mov r10,r6
ram:00040f52  mov r11,r7
ram:00040f54  jarl 0x00022a5e,lp
ram:00040f58  LAB_ram_00040f58: ld.w 0x0[sp],lp
ram:00040f5c  add 0x4,sp
ram:00040f5e  jmp [lp]
*/
