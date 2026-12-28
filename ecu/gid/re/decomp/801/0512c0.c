// FUN_ram_000512c0 @ ram:000512c0  (76 bytes)

void FUN_ram_000512c0(undefined4 param_1,undefined1 param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_ram_0004fe04(param_2,(int)param_3);
  uVar2 = FUN_ram_0004fe30(param_2,(int)param_3);
  FUN_ram_0006848c(uVar2,(int)cVar1);
  return;
}


/* ---- disassembly ----
ram:000512c0  add -0x10,sp
ram:000512c2  st.w lp,0xc[sp]
ram:000512c6  st.w r27,0x8[sp]
ram:000512ca  st.w r29,0x0[sp]
ram:000512ce  mov r7,r29
ram:000512d0  zxb r29
ram:000512d2  mov r29,r6
ram:000512d4  st.w r28,0x4[sp]
ram:000512d8  mov r8,r28
ram:000512da  sxb r28
ram:000512dc  mov r28,r7
ram:000512de  jarl 0x0004fe04,lp
ram:000512e2  mov r10,r27
ram:000512e4  sxb r27
ram:000512e6  mov r29,r6
ram:000512e8  mov r28,r7
ram:000512ea  jarl 0x0004fe30,lp
ram:000512ee  mov r10,r6
ram:000512f0  mov r27,r7
ram:000512f2  jarl 0x0006848c,lp
ram:000512f6  ld.w 0x8[sp],r27
ram:000512fa  ld.w 0x4[sp],r28
ram:000512fe  ld.w 0x0[sp],r29
ram:00051302  ld.w 0xc[sp],lp
ram:00051306  addi 0x10,sp,sp
ram:0005130a  jmp [lp]
*/
