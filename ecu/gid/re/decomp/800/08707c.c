// FUN_ram_0008707c @ ram:0008707c  (112 bytes)

undefined4 * FUN_ram_0008707c(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x828), param_1 != (undefined4 *)0x0)) {
    FUN_ram_00086ab0(param_1);
    *param_1 = &DAT_ram_000d80a4;
    FUN_ram_0008b3de(param_1 + 0xfa,0x4000);
    FUN_ram_0008b3de(param_1 + 0x13e,0x4000);
    FUN_ram_0008b3de(param_1 + 0x182,0x4000);
    FUN_ram_0008b3de(param_1 + 0x1c6,0x4000);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0008707c  add -0x8,sp
ram:0008707e  st.w lp,0x4[sp]
ram:00087082  st.w r29,0x0[sp]
ram:00087086  mov r6,r29
ram:00087088  cmp r0,r29
ram:0008708a  bne 0x0008709c
ram:0008708c  movea 0x828,r0,r6
ram:00087090  jarl 0x000b52a6,lp
ram:00087094  mov r10,r11
ram:00087096  mov r11,r29
ram:00087098  cmp r0,r29
ram:0008709a  be 0x000870dc
ram:0008709c  LAB_ram_0008709c: mov r29,r6
ram:0008709e  jarl 0x00086ab0,lp
ram:000870a2  mov 0xd80a4,r17
ram:000870a8  st.w r17,0x0[r29]
ram:000870ac  movea 0x3e8,r29,r6
ram:000870b0  movea 0x4000,r0,r7
ram:000870b4  jarl 0x0008b3de,lp
ram:000870b8  movea 0x4f8,r29,r6
ram:000870bc  movea 0x4000,r0,r7
ram:000870c0  jarl 0x0008b3de,lp
ram:000870c4  movea 0x608,r29,r6
ram:000870c8  movea 0x4000,r0,r7
ram:000870cc  jarl 0x0008b3de,lp
ram:000870d0  movea 0x718,r29,r6
ram:000870d4  movea 0x4000,r0,r7
ram:000870d8  jarl 0x0008b3de,lp
ram:000870dc  LAB_ram_000870dc: mov r29,r11
ram:000870de  mov r11,r10
ram:000870e0  ld.w 0x4[sp],lp
ram:000870e4  ld.w 0x0[sp],r29
ram:000870e8  add 0x8,sp
ram:000870ea  jmp [lp]
*/
