// FuBC_GetFunction @ ram:000733d6  (74 bytes)

/* Function object of BC1 / BC2 */

undefined4 FuBC_GetFunction(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = CBoardComputer_GetFunction(param_1 + 0x10a8,param_3);
  }
  else if (param_2 == 1) {
    uVar1 = CBoardComputer_GetFunction(param_1 + 0x1378,param_3);
  }
  else {
    log_begin(0xf,1);
    log_printf("Invalid BoardComputer Id\n");
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000733d6  add -0x4,sp
ram:000733d8  st.w lp,0x0[sp]
ram:000733dc  mov r6,r10
ram:000733de  cmp r0,r7
ram:000733e0  bne 0x000733f0
ram:000733e2  movea 0x10a8,r10,r6
ram:000733e6  mov r8,r7
ram:000733e8  jarl 0x0006fce4,lp
ram:000733ec  mov r10,r11
ram:000733ee  br 0x00073416
ram:000733f0  LAB_ram_000733f0: cmp 0x1,r7
ram:000733f2  bne 0x00073402
ram:000733f4  movea 0x1378,r10,r6
ram:000733f8  mov r8,r7
ram:000733fa  jarl 0x0006fce4,lp
ram:000733fe  mov r10,r11
ram:00073400  br 0x00073416
ram:00073402  LAB_ram_00073402: mov 0xf,r6
ram:00073404  mov 0x1,r7
ram:00073406  jarl 0x0002e1e8,lp
ram:0007340a  mov 0xd0270,r6
ram:00073410  jarl 0x0002e230,lp
ram:00073414  mov 0x0,r11
ram:00073416  LAB_ram_00073416: mov r11,r10
ram:00073418  ld.w 0x0[sp],lp
ram:0007341c  add 0x4,sp
ram:0007341e  jmp [lp]
*/
