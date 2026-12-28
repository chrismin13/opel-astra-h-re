// FUN_ram_000878a2 @ ram:000878a2  (112 bytes)

undefined4 * FUN_ram_000878a2(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x828), param_1 != (undefined4 *)0x0)) {
    FUN_ram_00087476(param_1);
    *param_1 = &DAT_ram_000d92d4;
    FUN_ram_0008bda4(param_1 + 0xfa,0x4000);
    FUN_ram_0008bda4(param_1 + 0x13e,0x4000);
    FUN_ram_0008bda4(param_1 + 0x182,0x4000);
    FUN_ram_0008bda4(param_1 + 0x1c6,0x4000);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000878a2  add -0x8,sp
ram:000878a4  st.w lp,0x4[sp]
ram:000878a8  st.w r29,0x0[sp]
ram:000878ac  mov r6,r29
ram:000878ae  cmp r0,r29
ram:000878b0  bne 0x000878c2
ram:000878b2  movea 0x828,r0,r6
ram:000878b6  jarl 0x000b6166,lp
ram:000878ba  mov r10,r11
ram:000878bc  mov r11,r29
ram:000878be  cmp r0,r29
ram:000878c0  be 0x00087902
ram:000878c2  LAB_ram_000878c2: mov r29,r6
ram:000878c4  jarl 0x00087476,lp
ram:000878c8  mov 0xd92d4,r17
ram:000878ce  st.w r17,0x0[r29]
ram:000878d2  movea 0x3e8,r29,r6
ram:000878d6  movea 0x4000,r0,r7
ram:000878da  jarl 0x0008bda4,lp
ram:000878de  movea 0x4f8,r29,r6
ram:000878e2  movea 0x4000,r0,r7
ram:000878e6  jarl 0x0008bda4,lp
ram:000878ea  movea 0x608,r29,r6
ram:000878ee  movea 0x4000,r0,r7
ram:000878f2  jarl 0x0008bda4,lp
ram:000878f6  movea 0x718,r29,r6
ram:000878fa  movea 0x4000,r0,r7
ram:000878fe  jarl 0x0008bda4,lp
ram:00087902  LAB_ram_00087902: mov r29,r11
ram:00087904  mov r11,r10
ram:00087906  ld.w 0x4[sp],lp
ram:0008790a  ld.w 0x0[sp],r29
ram:0008790e  add 0x8,sp
ram:00087910  jmp [lp]
*/
