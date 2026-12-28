// FUN_ram_000bff12 @ ram:000bff12  (44 bytes)

void FUN_ram_000bff12(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_000bfef2(0x40013,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000bff12  add -0x8,sp
ram:000bff14  st.w lp,0x4[sp]
ram:000bff18  st.w r28,0x0[sp]
ram:000bff1c  mov sp,r28
ram:000bff1e  mov r8,r10
ram:000bff20  mov r7,r9
ram:000bff22  mov r9,r8
ram:000bff24  mov r10,r9
ram:000bff26  mov r6,r7
ram:000bff28  mov 0x40013,r6
ram:000bff2e  jarl 0x000bfef2,lp
ram:000bff32  ld.w 0x4[sp],lp
ram:000bff36  ld.w 0x0[sp],r28
ram:000bff3a  add 0x8,sp
ram:000bff3c  jmp [lp]
*/
