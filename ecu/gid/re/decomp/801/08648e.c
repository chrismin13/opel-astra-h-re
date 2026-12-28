// FUN_ram_0008648e @ ram:0008648e  (82 bytes)

undefined4 FUN_ram_0008648e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_ram_000864e0(param_1);
  if ((iVar1 != 0) && (iVar1 = FUN_ram_000863d0(param_1,param_2), iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0008648e  add -0x10,sp
ram:00086490  st.w lp,0xc[sp]
ram:00086494  st.w r27,0x8[sp]
ram:00086498  st.w r28,0x4[sp]
ram:0008649c  st.w r29,0x0[sp]
ram:000864a0  mov r6,r28
ram:000864a2  mov r7,r27
ram:000864a4  mov 0x0,r29
ram:000864a6  mov r28,r6
ram:000864a8  jarl 0x000864e0,lp
ram:000864ac  mov r10,r11
ram:000864ae  cmp r0,r11
ram:000864b0  be 0x000864c2
ram:000864b2  mov r28,r6
ram:000864b4  mov r27,r7
ram:000864b6  jarl 0x000863d0,lp
ram:000864ba  mov r10,r11
ram:000864bc  cmp r0,r11
ram:000864be  be 0x000864c2
ram:000864c0  mov 0x1,r29
ram:000864c2  LAB_ram_000864c2: mov r29,r17
ram:000864c4  mov r17,r11
ram:000864c6  zxb r11
ram:000864c8  mov r11,r10
ram:000864ca  ld.w 0xc[sp],lp
ram:000864ce  ld.w 0x0[sp],r29
ram:000864d2  ld.w 0x4[sp],r28
ram:000864d6  ld.w 0x8[sp],r27
ram:000864da  addi 0x10,sp,sp
ram:000864de  jmp [lp]
*/
