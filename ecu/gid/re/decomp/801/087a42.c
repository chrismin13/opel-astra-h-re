// FUN_ram_00087a42 @ ram:00087a42  (112 bytes)

undefined4 * FUN_ram_00087a42(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x828), param_1 != (undefined4 *)0x0)) {
    FUN_ram_00087476(param_1);
    *param_1 = &DAT_ram_000d931c;
    FUN_ram_0008bda4(param_1 + 0xfa,0x4000);
    FUN_ram_0008bda4(param_1 + 0x13e,0x4000);
    FUN_ram_0008bda4(param_1 + 0x182,0x4000);
    FUN_ram_0008bda4(param_1 + 0x1c6,0x4000);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00087a42  add -0x8,sp
ram:00087a44  st.w lp,0x4[sp]
ram:00087a48  st.w r29,0x0[sp]
ram:00087a4c  mov r6,r29
ram:00087a4e  cmp r0,r29
ram:00087a50  bne 0x00087a62
ram:00087a52  movea 0x828,r0,r6
ram:00087a56  jarl 0x000b6166,lp
ram:00087a5a  mov r10,r11
ram:00087a5c  mov r11,r29
ram:00087a5e  cmp r0,r29
ram:00087a60  be 0x00087aa2
ram:00087a62  LAB_ram_00087a62: mov r29,r6
ram:00087a64  jarl 0x00087476,lp
ram:00087a68  mov 0xd931c,r17
ram:00087a6e  st.w r17,0x0[r29]
ram:00087a72  movea 0x3e8,r29,r6
ram:00087a76  movea 0x4000,r0,r7
ram:00087a7a  jarl 0x0008bda4,lp
ram:00087a7e  movea 0x4f8,r29,r6
ram:00087a82  movea 0x4000,r0,r7
ram:00087a86  jarl 0x0008bda4,lp
ram:00087a8a  movea 0x608,r29,r6
ram:00087a8e  movea 0x4000,r0,r7
ram:00087a92  jarl 0x0008bda4,lp
ram:00087a96  movea 0x718,r29,r6
ram:00087a9a  movea 0x4000,r0,r7
ram:00087a9e  jarl 0x0008bda4,lp
ram:00087aa2  LAB_ram_00087aa2: mov r29,r11
ram:00087aa4  mov r11,r10
ram:00087aa6  ld.w 0x4[sp],lp
ram:00087aaa  ld.w 0x0[sp],r29
ram:00087aae  add 0x8,sp
ram:00087ab0  jmp [lp]
*/
