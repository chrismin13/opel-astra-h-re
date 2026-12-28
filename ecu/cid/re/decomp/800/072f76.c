// FuBC_GetFunction @ ram:00072f76  (74 bytes)

/* Function object of BC1 / BC2 */

undefined4 FuBC_GetFunction(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = CBoardComputer_GetFunction(param_1 + 0xf84,param_3);
  }
  else if (param_2 == 1) {
    uVar1 = CBoardComputer_GetFunction(param_1 + 0x1250,param_3);
  }
  else {
    log_begin(0xf,1);
    log_printf("Invalid BoardComputer Id\n");
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00072f76  add -0x4,sp
ram:00072f78  st.w lp,0x0[sp]
ram:00072f7c  mov r6,r10
ram:00072f7e  cmp r0,r7
ram:00072f80  bne 0x00072f90
ram:00072f82  movea 0xf84,r10,r6
ram:00072f86  mov r8,r7
ram:00072f88  jarl 0x0006fb40,lp
ram:00072f8c  mov r10,r11
ram:00072f8e  br 0x00072fb6
ram:00072f90  LAB_ram_00072f90: cmp 0x1,r7
ram:00072f92  bne 0x00072fa2
ram:00072f94  movea 0x1250,r10,r6
ram:00072f98  mov r8,r7
ram:00072f9a  jarl 0x0006fb40,lp
ram:00072f9e  mov r10,r11
ram:00072fa0  br 0x00072fb6
ram:00072fa2  LAB_ram_00072fa2: mov 0xf,r6
ram:00072fa4  mov 0x1,r7
ram:00072fa6  jarl 0x0002e1d6,lp
ram:00072faa  mov 0xcf250,r6
ram:00072fb0  jarl 0x0002e21e,lp
ram:00072fb4  mov 0x0,r11
ram:00072fb6  LAB_ram_00072fb6: mov r11,r10
ram:00072fb8  ld.w 0x0[sp],lp
ram:00072fbc  add 0x4,sp
ram:00072fbe  jmp [lp]
*/
