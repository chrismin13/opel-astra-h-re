// FUN_ram_000a88d2 @ ram:000a88d2  (86 bytes)

void FUN_ram_000a88d2(undefined4 param_1,undefined2 param_2)

{
  FUN_ram_000a9fea();
  DAT_ram_01002578 = 0;
  DAT_ram_01002576 = 1;
  DAT_ram_0100257a = param_2;
  DAT_ram_01041934 = param_1;
  FUN_ram_000a9fc8();
  FUN_ram_000aa01a(3,0);
  return;
}


/* ---- disassembly ----
ram:000a88d2  add -0xc,sp
ram:000a88d4  st.w lp,0x8[sp]
ram:000a88d8  st.w r28,0x4[sp]
ram:000a88dc  st.w r29,0x0[sp]
ram:000a88e0  mov r6,r28
ram:000a88e2  mov r7,r29
ram:000a88e4  zxh r29
ram:000a88e6  jarl 0x000a9fea,lp
ram:000a88ea  movhi 0x104,r0,r1
ram:000a88ee  st.w r28,0x1934[r1]
ram:000a88f2  movhi 0x100,r0,r1
ram:000a88f6  st.h r0,0x2578[r1]
ram:000a88fa  movhi 0x100,r0,r1
ram:000a88fe  st.h r29,0x257a[r1]
ram:000a8902  mov 0x1,r17
ram:000a8904  movhi 0x100,r0,r1
ram:000a8908  st.b r17,0x2576[r1]
ram:000a890c  jarl 0x000a9fc8,lp
ram:000a8910  mov 0x3,r6
ram:000a8912  mov 0x0,r7
ram:000a8914  jarl 0x000aa01a,lp
ram:000a8918  ld.w 0x8[sp],lp
ram:000a891c  ld.w 0x0[sp],r29
ram:000a8920  ld.w 0x4[sp],r28
ram:000a8924  add 0xc,sp
ram:000a8926  jmp [lp]
*/
