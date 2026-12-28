// FUN_ram_00040a5e @ ram:00040a5e  (50 bytes)

undefined4 FUN_ram_00040a5e(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000abd0e(param_2,DAT_ram_01000278,5);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00040a5e  add -0x4,sp
ram:00040a60  st.w lp,0x0[sp]
ram:00040a64  mov r7,r10
ram:00040a66  zxb r9
ram:00040a68  mov r9,r17
ram:00040a6a  cmp r0,r17
ram:00040a6c  be 0x00040a74
ram:00040a6e  movea 0x31,r0,r11
ram:00040a72  br 0x00040a86
ram:00040a74  LAB_ram_00040a74: mov r10,r6
ram:00040a76  movhi 0x100,r0,r7
ram:00040a7a  ld.w 0x278[r7],r7
ram:00040a7e  mov 0x5,r8
ram:00040a80  jarl 0x000abd0e,lp
ram:00040a84  mov 0x0,r11
ram:00040a86  LAB_ram_00040a86: mov r11,r10
ram:00040a88  ld.w 0x0[sp],lp
ram:00040a8c  add 0x4,sp
ram:00040a8e  jmp [lp]
*/
