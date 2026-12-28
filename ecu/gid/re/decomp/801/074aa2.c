// FuBC_request_main_page @ ram:00074aa2  (76 bytes)

/* Sends request 0x80 to FuMain */

void FuBC_request_main_page(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x80a) = 0x80;
  iVar1 = FUN_ram_000905c4(param_1,0xc,0x80,2);
  if (iVar1 == 0) {
    uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
    FUN_ram_0002ea64(uVar2,1);
    log_printf("Could not RequestDataExchange(FURUCOM_FU_AUDIO,...)\n");
  }
  return;
}


/* ---- disassembly ----
ram:00074aa2  add -0x8,sp
ram:00074aa4  st.w lp,0x4[sp]
ram:00074aa8  st.w r29,0x0[sp]
ram:00074aac  mov r6,r29
ram:00074aae  movea 0x80,r0,r17
ram:00074ab2  st.b r17,0x80a[r29]
ram:00074ab6  mov r29,r6
ram:00074ab8  mov 0xc,r7
ram:00074aba  movea 0x80,r0,r8
ram:00074abe  mov 0x2,r9
ram:00074ac0  jarl 0x000905c4,lp
ram:00074ac4  cmp r0,r10
ram:00074ac6  bne 0x00074ae2
ram:00074ac8  ld.w 0x5c[r29],r6
ram:00074acc  jarl 0x0002e9d0,lp
ram:00074ad0  mov r10,r6
ram:00074ad2  mov 0x1,r7
ram:00074ad4  jarl 0x0002ea64,lp
ram:00074ad8  mov 0xd4954,r6
ram:00074ade  jarl 0x0002eac0,lp
ram:00074ae2  LAB_ram_00074ae2: ld.w 0x4[sp],lp
ram:00074ae6  ld.w 0x0[sp],r29
ram:00074aea  add 0x8,sp
ram:00074aec  jmp [lp]
*/
