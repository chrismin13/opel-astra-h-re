// FUN_ram_0005129e @ ram:0005129e  (76 bytes)

void FUN_ram_0005129e(undefined4 param_1,undefined1 param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_ram_0004fde2(param_2,(int)param_3);
  uVar2 = FUN_ram_0004fe0e(param_2,(int)param_3);
  FUN_ram_00068452(uVar2,(int)cVar1);
  return;
}


/* ---- disassembly ----
ram:0005129e  add -0x10,sp
ram:000512a0  st.w lp,0xc[sp]
ram:000512a4  st.w r27,0x8[sp]
ram:000512a8  st.w r29,0x0[sp]
ram:000512ac  mov r7,r29
ram:000512ae  zxb r29
ram:000512b0  mov r29,r6
ram:000512b2  st.w r28,0x4[sp]
ram:000512b6  mov r8,r28
ram:000512b8  sxb r28
ram:000512ba  mov r28,r7
ram:000512bc  jarl 0x0004fde2,lp
ram:000512c0  mov r10,r27
ram:000512c2  sxb r27
ram:000512c4  mov r29,r6
ram:000512c6  mov r28,r7
ram:000512c8  jarl 0x0004fe0e,lp
ram:000512cc  mov r10,r6
ram:000512ce  mov r27,r7
ram:000512d0  jarl 0x00068452,lp
ram:000512d4  ld.w 0x8[sp],r27
ram:000512d8  ld.w 0x4[sp],r28
ram:000512dc  ld.w 0x0[sp],r29
ram:000512e0  ld.w 0xc[sp],lp
ram:000512e4  addi 0x10,sp,sp
ram:000512e8  jmp [lp]
*/
