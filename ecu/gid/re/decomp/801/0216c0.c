// FUN_ram_000216c0 @ ram:000216c0  (104 bytes)

void FUN_ram_000216c0(undefined2 param_1,undefined1 param_2)

{
  DAT_ram_010034c4 = 0;
  DAT_ram_010034c5 = 0;
  FUN_ram_0002ea64(DAT_ram_01000010,8);
  log_printf("Init ID Check (id=%04x)\n",param_1);
  FUN_ram_00021728(param_1,param_2);
  DAT_ram_010034c2 = 4;
  return;
}


/* ---- disassembly ----
ram:000216c0  add -0xc,sp
ram:000216c2  st.w lp,0x8[sp]
ram:000216c6  st.w r28,0x4[sp]
ram:000216ca  st.w r29,0x0[sp]
ram:000216ce  mov r6,r29
ram:000216d0  zxh r29
ram:000216d2  mov r7,r28
ram:000216d4  zxb r28
ram:000216d6  movhi 0x100,r0,r1
ram:000216da  st.b r0,0x34c4[r1]
ram:000216de  movhi 0x100,r0,r1
ram:000216e2  st.b r0,0x34c5[r1]
ram:000216e6  movhi 0x100,r0,r6
ram:000216ea  ld.w 0x10[r6],r6
ram:000216ee  mov 0x8,r7
ram:000216f0  jarl 0x0002ea64,lp
ram:000216f4  mov r29,r17
ram:000216f6  mov r17,r7
ram:000216f8  mov 0xc2bb9,r6
ram:000216fe  jarl 0x0002eac0,lp
ram:00021702  mov r29,r16
ram:00021704  mov r16,r6
ram:00021706  mov r28,r15
ram:00021708  mov r15,r7
ram:0002170a  jarl 0x00021728,lp
ram:0002170e  mov 0x4,r14
ram:00021710  movhi 0x100,r0,r1
ram:00021714  st.b r14,0x34c2[r1]
ram:00021718  ld.w 0x8[sp],lp
ram:0002171c  ld.w 0x0[sp],r29
ram:00021720  ld.w 0x4[sp],r28
ram:00021724  add 0xc,sp
ram:00021726  jmp [lp]
*/
