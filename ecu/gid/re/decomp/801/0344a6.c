// FUN_ram_000344a6 @ ram:000344a6  (82 bytes)

void FUN_ram_000344a6(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_10;
  
  iVar1 = FUN_ram_000a82ec();
  rtc_ram_read(0x5b,&local_10,4);
  local_10 = local_10 + (iVar1 - param_2);
  FUN_ram_000a9104(0x5b,&local_10,4);
  return;
}


/* ---- disassembly ----
ram:000344a6  add -0x10,sp
ram:000344a8  st.w lp,0xc[sp]
ram:000344ac  st.w r28,0x8[sp]
ram:000344b0  st.w r29,0x4[sp]
ram:000344b4  mov r7,r28
ram:000344b6  jarl 0x000a82ec,lp
ram:000344ba  mov r10,r29
ram:000344bc  sub r28,r29
ram:000344be  movea 0x0,sp,r7
ram:000344c2  movea 0x5b,r0,r6
ram:000344c6  mov 0x4,r8
ram:000344c8  jarl 0x000a922a,lp
ram:000344cc  mov r29,r17
ram:000344ce  ld.w 0x0[sp],r16
ram:000344d2  add r17,r16
ram:000344d4  st.w r16,0x0[sp]
ram:000344d8  movea 0x0,sp,r7
ram:000344dc  movea 0x5b,r0,r6
ram:000344e0  mov 0x4,r8
ram:000344e2  jarl 0x000a9104,lp
ram:000344e6  ld.w 0xc[sp],lp
ram:000344ea  ld.w 0x4[sp],r29
ram:000344ee  ld.w 0x8[sp],r28
ram:000344f2  addi 0x10,sp,sp
ram:000344f6  jmp [lp]
*/
