// FUN_ram_000462a6 @ ram:000462a6  (94 bytes)

undefined1 FUN_ram_000462a6(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = 1;
  if (*(char *)(param_1 + 0x84) == '\0') {
    iVar2 = FUN_ram_000459e0();
    FUN_ram_0002ea64(*(undefined4 *)(iVar2 + 4),1);
    log_printf("CLcdTempCalc object not initialised");
  }
  else {
    uVar1 = FUN_ram_000467a2(*(undefined4 *)(param_2 * 8 + param_1),param_3);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000462a6  add -0x8,sp
ram:000462a8  st.w lp,0x4[sp]
ram:000462ac  st.w r29,0x0[sp]
ram:000462b0  mov r6,r10
ram:000462b2  mov r7,r11
ram:000462b4  mov 0x1,r29
ram:000462b6  ld.bu 0x84[r10],r17
ram:000462ba  cmp r0,r17
ram:000462bc  be 0x000462d8
ram:000462be  mov r11,r15
ram:000462c0  shl 0x3,r15
ram:000462c2  mov r15,r16
ram:000462c4  mov r16,r14
ram:000462c6  add r10,r14
ram:000462c8  ld.w 0x0[r14],r6
ram:000462cc  mov r8,r7
ram:000462ce  jarl 0x000467a2,lp
ram:000462d2  mov r10,r11
ram:000462d4  mov r11,r29
ram:000462d6  br 0x000462f0
ram:000462d8  LAB_ram_000462d8: jarl 0x000459e0,lp
ram:000462dc  ld.w 0x4[r10],r6
ram:000462e0  mov 0x1,r7
ram:000462e2  jarl 0x0002ea64,lp
ram:000462e6  mov 0xcce84,r6
ram:000462ec  jarl 0x0002eac0,lp
ram:000462f0  LAB_ram_000462f0: mov r29,r13
ram:000462f2  mov r13,r11
ram:000462f4  zxb r11
ram:000462f6  mov r11,r10
ram:000462f8  ld.w 0x4[sp],lp
ram:000462fc  ld.w 0x0[sp],r29
ram:00046300  add 0x8,sp
ram:00046302  jmp [lp]
*/
