// FUN_ram_0008770e @ ram:0008770e  (66 bytes)

undefined4 * FUN_ram_0008770e(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(1000), param_1 != (undefined4 *)0x0)) {
    FUN_ram_00087206(param_1,5);
    *param_1 = &DAT_ram_000d9424;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0008770e  add -0x8,sp
ram:00087710  st.w lp,0x4[sp]
ram:00087714  st.w r29,0x0[sp]
ram:00087718  mov r6,r29
ram:0008771a  cmp r0,r29
ram:0008771c  bne 0x0008772e
ram:0008771e  movea 0x3e8,r0,r6
ram:00087722  jarl 0x000b6166,lp
ram:00087726  mov r10,r11
ram:00087728  mov r11,r29
ram:0008772a  cmp r0,r29
ram:0008772c  be 0x00087740
ram:0008772e  LAB_ram_0008772e: mov r29,r6
ram:00087730  mov 0x5,r7
ram:00087732  jarl 0x00087206,lp
ram:00087736  mov 0xd9424,r17
ram:0008773c  st.w r17,0x0[r29]
ram:00087740  LAB_ram_00087740: mov r29,r11
ram:00087742  mov r11,r10
ram:00087744  ld.w 0x4[sp],lp
ram:00087748  ld.w 0x0[sp],r29
ram:0008774c  add 0x8,sp
ram:0008774e  jmp [lp]
*/
