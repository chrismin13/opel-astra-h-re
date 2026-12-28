// FUN_ram_0007482c @ ram:0007482c  (74 bytes)

undefined4 FUN_ram_0007482c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = FUN_ram_000713f6(param_1 + 0xf84,param_3);
  }
  else if (param_2 == 1) {
    uVar1 = FUN_ram_000713f6(param_1 + 0x1250,param_3);
  }
  else {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("Invalid BoardComputer Id\n");
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007482c  add -0x4,sp
ram:0007482e  st.w lp,0x0[sp]
ram:00074832  mov r6,r10
ram:00074834  cmp r0,r7
ram:00074836  bne 0x00074846
ram:00074838  movea 0xf84,r10,r6
ram:0007483c  mov r8,r7
ram:0007483e  jarl 0x000713f6,lp
ram:00074842  mov r10,r11
ram:00074844  br 0x0007486c
ram:00074846  LAB_ram_00074846: cmp 0x1,r7
ram:00074848  bne 0x00074858
ram:0007484a  movea 0x1250,r10,r6
ram:0007484e  mov r8,r7
ram:00074850  jarl 0x000713f6,lp
ram:00074854  mov r10,r11
ram:00074856  br 0x0007486c
ram:00074858  LAB_ram_00074858: mov 0xf,r6
ram:0007485a  mov 0x1,r7
ram:0007485c  jarl 0x0002ed1a,lp
ram:00074860  mov 0xd38a4,r6
ram:00074866  jarl 0x0002ed62,lp
ram:0007486a  mov 0x0,r11
ram:0007486c  LAB_ram_0007486c: mov r11,r10
ram:0007486e  ld.w 0x0[sp],lp
ram:00074872  add 0x4,sp
ram:00074874  jmp [lp]
*/
