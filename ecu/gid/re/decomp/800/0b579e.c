// FUN_ram_000b579e @ ram:000b579e  (96 bytes)

void FUN_ram_000b579e(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  FUN_ram_000b78ce();
  FUN_ram_000b78ce(param_1,param_4,param_3);
  FUN_ram_000b798c(param_1,param_2 + 1,param_4 + -1);
  FUN_ram_000b798c(param_3,param_2 + 1,param_4 + -1);
  return;
}


/* ---- disassembly ----
ram:000b579e  addi -0x14,sp,sp
ram:000b57a2  st.w lp,0x10[sp]
ram:000b57a6  st.w r26,0xc[sp]
ram:000b57aa  mov r9,r26
ram:000b57ac  st.w r29,0x0[sp]
ram:000b57b0  mov r6,r29
ram:000b57b2  st.w r28,0x4[sp]
ram:000b57b6  mov r7,r28
ram:000b57b8  st.w r27,0x8[sp]
ram:000b57bc  mov r8,r27
ram:000b57be  jarl 0x000b78ce,lp
ram:000b57c2  mov r29,r6
ram:000b57c4  mov r26,r7
ram:000b57c6  mov r27,r8
ram:000b57c8  jarl 0x000b78ce,lp
ram:000b57cc  mov r29,r6
ram:000b57ce  add 0x1,r28
ram:000b57d0  mov r28,r7
ram:000b57d2  add -0x1,r26
ram:000b57d4  mov r26,r8
ram:000b57d6  jarl 0x000b798c,lp
ram:000b57da  mov r27,r6
ram:000b57dc  mov r28,r7
ram:000b57de  mov r26,r8
ram:000b57e0  jarl 0x000b798c,lp
ram:000b57e4  ld.w 0xc[sp],r26
ram:000b57e8  ld.w 0x8[sp],r27
ram:000b57ec  ld.w 0x4[sp],r28
ram:000b57f0  ld.w 0x0[sp],r29
ram:000b57f4  ld.w 0x10[sp],lp
ram:000b57f8  addi 0x14,sp,sp
ram:000b57fc  jmp [lp]
*/
