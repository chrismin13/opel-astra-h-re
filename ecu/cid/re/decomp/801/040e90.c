// diag2_enter_bootloader @ ram:00040e90  (50 bytes)

/* Same as 03F0DE for the second server */

undefined4 diag2_enter_bootloader(char param_1)

{
  undefined4 uVar1;
  
  if (param_1 == '\0') {
    SUB_ram_03ff8000._0_2_ = 0xa55a;
    diag2_reset_wait();
    uVar1 = 0x22;
  }
  else {
    uVar1 = 0x12;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00040e90  add -0x4,sp
ram:00040e92  st.w lp,0x0[sp]
ram:00040e96  zxb r6
ram:00040e98  mov r6,r17
ram:00040e9a  cmp r0,r17
ram:00040e9c  be 0x00040ea4
ram:00040e9e  movea 0x12,r0,r11
ram:00040ea2  br 0x00040eb8
ram:00040ea4  LAB_ram_00040ea4: ori 0xa55a,r0,r16
ram:00040ea8  movhi 0x400,r0,r1
ram:00040eac  st.h r16,-0x8000[r1]
ram:00040eb0  jarl 0x00040e74,lp
ram:00040eb4  movea 0x22,r0,r11
ram:00040eb8  LAB_ram_00040eb8: mov r11,r10
ram:00040eba  ld.w 0x0[sp],lp
ram:00040ebe  add 0x4,sp
ram:00040ec0  jmp [lp]
*/
