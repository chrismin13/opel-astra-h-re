// FUN_ram_00040be8 @ ram:00040be8  (50 bytes)

undefined4 FUN_ram_00040be8(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000abd0e(param_2,DAT_ram_01000280,2);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00040be8  add -0x4,sp
ram:00040bea  st.w lp,0x0[sp]
ram:00040bee  mov r7,r10
ram:00040bf0  zxb r9
ram:00040bf2  mov r9,r17
ram:00040bf4  cmp r0,r17
ram:00040bf6  be 0x00040bfe
ram:00040bf8  movea 0x31,r0,r11
ram:00040bfc  br 0x00040c10
ram:00040bfe  LAB_ram_00040bfe: mov r10,r6
ram:00040c00  movhi 0x100,r0,r7
ram:00040c04  ld.w 0x280[r7],r7
ram:00040c08  mov 0x2,r8
ram:00040c0a  jarl 0x000abd0e,lp
ram:00040c0e  mov 0x0,r11
ram:00040c10  LAB_ram_00040c10: mov r11,r10
ram:00040c12  ld.w 0x0[sp],lp
ram:00040c16  add 0x4,sp
ram:00040c18  jmp [lp]
*/
