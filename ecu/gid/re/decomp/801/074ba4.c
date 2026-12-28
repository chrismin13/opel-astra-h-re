// FUN_ram_00074ba4 @ ram:00074ba4  (74 bytes)

undefined4 FUN_ram_00074ba4(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = FUN_ram_000714b2(param_1 + 0x10a8,param_3);
  }
  else if (param_2 == 1) {
    uVar1 = FUN_ram_000714b2(param_1 + 0x1378,param_3);
  }
  else {
    FUN_ram_0002ea78(0xf,1);
    log_printf("Invalid BoardComputer Id\n");
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00074ba4  add -0x4,sp
ram:00074ba6  st.w lp,0x0[sp]
ram:00074baa  mov r6,r10
ram:00074bac  cmp r0,r7
ram:00074bae  bne 0x00074bbe
ram:00074bb0  movea 0x10a8,r10,r6
ram:00074bb4  mov r8,r7
ram:00074bb6  jarl 0x000714b2,lp
ram:00074bba  mov r10,r11
ram:00074bbc  br 0x00074be4
ram:00074bbe  LAB_ram_00074bbe: cmp 0x1,r7
ram:00074bc0  bne 0x00074bd0
ram:00074bc2  movea 0x1378,r10,r6
ram:00074bc6  mov r8,r7
ram:00074bc8  jarl 0x000714b2,lp
ram:00074bcc  mov r10,r11
ram:00074bce  br 0x00074be4
ram:00074bd0  LAB_ram_00074bd0: mov 0xf,r6
ram:00074bd2  mov 0x1,r7
ram:00074bd4  jarl 0x0002ea78,lp
ram:00074bd8  mov 0xd49ac,r6
ram:00074bde  jarl 0x0002eac0,lp
ram:00074be2  mov 0x0,r11
ram:00074be4  LAB_ram_00074be4: mov r11,r10
ram:00074be6  ld.w 0x0[sp],lp
ram:00074bea  add 0x4,sp
ram:00074bec  jmp [lp]
*/
