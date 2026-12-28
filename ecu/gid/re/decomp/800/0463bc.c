// FUN_ram_000463bc @ ram:000463bc  (94 bytes)

undefined1 FUN_ram_000463bc(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = 1;
  if (*(char *)(param_1 + 0x84) == '\0') {
    iVar2 = FUN_ram_00045af6();
    FUN_ram_0002ed06(*(undefined4 *)(iVar2 + 4),1);
    log_printf("CLcdTempCalc object not initialised");
  }
  else {
    uVar1 = FUN_ram_000468a0(*(undefined4 *)(param_2 * 8 + param_1),param_3);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000463bc  add -0x8,sp
ram:000463be  st.w lp,0x4[sp]
ram:000463c2  st.w r29,0x0[sp]
ram:000463c6  mov r6,r10
ram:000463c8  mov r7,r11
ram:000463ca  mov 0x1,r29
ram:000463cc  ld.bu 0x84[r10],r17
ram:000463d0  cmp r0,r17
ram:000463d2  be 0x000463ee
ram:000463d4  mov r11,r15
ram:000463d6  shl 0x3,r15
ram:000463d8  mov r15,r16
ram:000463da  mov r16,r14
ram:000463dc  add r10,r14
ram:000463de  ld.w 0x0[r14],r6
ram:000463e2  mov r8,r7
ram:000463e4  jarl 0x000468a0,lp
ram:000463e8  mov r10,r11
ram:000463ea  mov r11,r29
ram:000463ec  br 0x00046406
ram:000463ee  LAB_ram_000463ee: jarl 0x00045af6,lp
ram:000463f2  ld.w 0x4[r10],r6
ram:000463f6  mov 0x1,r7
ram:000463f8  jarl 0x0002ed06,lp
ram:000463fc  mov 0xcbfcc,r6
ram:00046402  jarl 0x0002ed62,lp
ram:00046406  LAB_ram_00046406: mov r29,r13
ram:00046408  mov r13,r11
ram:0004640a  zxb r11
ram:0004640c  mov r11,r10
ram:0004640e  ld.w 0x4[sp],lp
ram:00046412  ld.w 0x0[sp],r29
ram:00046416  add 0x8,sp
ram:00046418  jmp [lp]
*/
