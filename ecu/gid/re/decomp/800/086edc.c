// FUN_ram_00086edc @ ram:00086edc  (112 bytes)

undefined4 * FUN_ram_00086edc(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x828), param_1 != (undefined4 *)0x0)) {
    FUN_ram_00086ab0(param_1);
    *param_1 = &DAT_ram_000d805c;
    FUN_ram_0008b3de(param_1 + 0xfa,0x4000);
    FUN_ram_0008b3de(param_1 + 0x13e,0x4000);
    FUN_ram_0008b3de(param_1 + 0x182,0x4000);
    FUN_ram_0008b3de(param_1 + 0x1c6,0x4000);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00086edc  add -0x8,sp
ram:00086ede  st.w lp,0x4[sp]
ram:00086ee2  st.w r29,0x0[sp]
ram:00086ee6  mov r6,r29
ram:00086ee8  cmp r0,r29
ram:00086eea  bne 0x00086efc
ram:00086eec  movea 0x828,r0,r6
ram:00086ef0  jarl 0x000b52a6,lp
ram:00086ef4  mov r10,r11
ram:00086ef6  mov r11,r29
ram:00086ef8  cmp r0,r29
ram:00086efa  be 0x00086f3c
ram:00086efc  LAB_ram_00086efc: mov r29,r6
ram:00086efe  jarl 0x00086ab0,lp
ram:00086f02  mov 0xd805c,r17
ram:00086f08  st.w r17,0x0[r29]
ram:00086f0c  movea 0x3e8,r29,r6
ram:00086f10  movea 0x4000,r0,r7
ram:00086f14  jarl 0x0008b3de,lp
ram:00086f18  movea 0x4f8,r29,r6
ram:00086f1c  movea 0x4000,r0,r7
ram:00086f20  jarl 0x0008b3de,lp
ram:00086f24  movea 0x608,r29,r6
ram:00086f28  movea 0x4000,r0,r7
ram:00086f2c  jarl 0x0008b3de,lp
ram:00086f30  movea 0x718,r29,r6
ram:00086f34  movea 0x4000,r0,r7
ram:00086f38  jarl 0x0008b3de,lp
ram:00086f3c  LAB_ram_00086f3c: mov r29,r11
ram:00086f3e  mov r11,r10
ram:00086f40  ld.w 0x4[sp],lp
ram:00086f44  ld.w 0x0[sp],r29
ram:00086f48  add 0x8,sp
ram:00086f4a  jmp [lp]
*/
