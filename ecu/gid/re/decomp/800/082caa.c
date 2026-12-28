// FUN_ram_00082caa @ ram:00082caa  (132 bytes)

void FUN_ram_00082caa(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  local_c = 0;
  eeprom_read(0x35,&local_c,1);
  iVar1 = FUN_ram_000a828c(0x52,&local_c,1);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC write RTC_FUBC_TYPICAL_CONSUMPTION failed");
  }
  *(undefined4 *)(param_1 + 0x520) = local_c;
  uVar2 = FUN_ram_000be9d0(*(undefined4 *)(param_1 + 0x520));
  *(undefined4 *)(param_1 + 0x514) = uVar2;
  uVar2 = FUN_ram_000bf444(*(undefined4 *)(param_1 + 0x514),0x447a0000);
  *(undefined4 *)(param_1 + 0x514) = uVar2;
  *(undefined4 *)(param_1 + 0x518) = *(undefined4 *)(param_1 + 0x514);
  return;
}


/* ---- disassembly ----
ram:00082caa  add -0xc,sp
ram:00082cac  st.w lp,0x8[sp]
ram:00082cb0  st.w r29,0x4[sp]
ram:00082cb4  mov r6,r29
ram:00082cb6  st.w r0,0x0[sp]
ram:00082cba  movea 0x0,sp,r7
ram:00082cbe  movea 0x35,r0,r6
ram:00082cc2  mov 0x1,r8
ram:00082cc4  jarl 0x0006aa30,lp
ram:00082cc8  movea 0x0,sp,r7
ram:00082ccc  movea 0x52,r0,r6
ram:00082cd0  mov 0x1,r8
ram:00082cd2  jarl 0x000a828c,lp
ram:00082cd6  cmp r0,r10
ram:00082cd8  bne 0x00082cec
ram:00082cda  mov 0xf,r6
ram:00082cdc  mov 0x1,r7
ram:00082cde  jarl 0x0002ed1a,lp
ram:00082ce2  mov 0xd6a90,r6
ram:00082ce8  jarl 0x0002ed62,lp
ram:00082cec  LAB_ram_00082cec: ld.w 0x0[sp],r16
ram:00082cf0  st.w r16,0x520[r29]
ram:00082cf4  ld.w 0x520[r29],r11
ram:00082cf8  mov r11,r6
ram:00082cfa  jarl 0x000be9d0,lp
ram:00082cfe  mov r10,r11
ram:00082d00  st.w r11,0x514[r29]
ram:00082d04  ld.w 0x514[r29],r11
ram:00082d08  movhi 0x447a,r0,r12
ram:00082d0c  mov r12,r7
ram:00082d0e  mov r11,r6
ram:00082d10  jarl 0x000bf444,lp
ram:00082d14  mov r10,r11
ram:00082d16  st.w r11,0x514[r29]
ram:00082d1a  ld.w 0x514[r29],r15
ram:00082d1e  st.w r15,0x518[r29]
ram:00082d22  ld.w 0x8[sp],lp
ram:00082d26  ld.w 0x4[sp],r29
ram:00082d2a  add 0xc,sp
ram:00082d2c  jmp [lp]
*/
