// FUN_ram_00041178 @ ram:00041178  (44 bytes)

void FUN_ram_00041178(undefined4 param_1,undefined4 param_2)

{
  if ((DAT_ram_01044de4 & 0x40) == 0) {
    FUN_ram_00022a5e(param_1,param_2);
  }
  else {
    FUN_ram_0001b53c(9);
  }
  return;
}


/* ---- disassembly ----
ram:00041178  add -0x4,sp
ram:0004117a  st.w lp,0x0[sp]
ram:0004117e  mov r6,r10
ram:00041180  mov r7,r11
ram:00041182  movhi 0x104,r0,r1
ram:00041186  tst1 0x6,0x4de4[r1]
ram:0004118a  be 0x00041194
ram:0004118c  mov 0x9,r6
ram:0004118e  jarl 0x0001b53c,lp
ram:00041192  br 0x0004119c
ram:00041194  LAB_ram_00041194: mov r10,r6
ram:00041196  mov r11,r7
ram:00041198  jarl 0x00022a5e,lp
ram:0004119c  LAB_ram_0004119c: ld.w 0x0[sp],lp
ram:000411a0  add 0x4,sp
ram:000411a2  jmp [lp]
*/
