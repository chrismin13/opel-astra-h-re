// FUN_ram_00045516 @ ram:00045516  (160 bytes)

undefined4 FUN_ram_00045516(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_ram_000c0750(param_2,0);
  if (iVar1 == 0) {
    uVar2 = 0;
    iVar1 = FUN_ram_000451cc();
    FUN_ram_0002ea64(*(undefined4 *)(iVar1 + 4),2);
    log_printf("Can\'t calculate Board (LED) temperature since division by 0");
  }
  else {
    uVar3 = FUN_ram_000bf788(param_2);
    uVar3 = FUN_ram_000bfab4(0,0x408ff800,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
    uVar3 = FUN_ram_000bff74((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0,0x3ff00000);
    uVar3 = FUN_ram_000bfd82(0,0x40c38800,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
    uVar2 = FUN_ram_000bf6b4((int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00045516  add -0x8,sp
ram:00045518  st.w lp,0x4[sp]
ram:0004551c  st.w r29,0x0[sp]
ram:00045520  mov r7,r29
ram:00045522  mov 0x0,r10
ram:00045524  mov r10,r7
ram:00045526  mov r29,r6
ram:00045528  jarl 0x000c0750,lp
ram:0004552c  cmp r0,r10
ram:0004552e  be 0x0004558c
ram:00045530  mov r29,r6
ram:00045532  jarl 0x000bf788,lp
ram:00045536  mov r10,r14
ram:00045538  mov r11,r15
ram:0004553a  mov 0x408ff800,r13
ram:00045540  mov 0x0,r12
ram:00045542  mov r14,r8
ram:00045544  mov r15,r9
ram:00045546  mov r12,r6
ram:00045548  mov r13,r7
ram:0004554a  jarl 0x000bfab4,lp
ram:0004554e  mov r10,r14
ram:00045550  mov r11,r15
ram:00045552  movhi 0x3ff0,r0,r13
ram:00045556  mov 0x0,r12
ram:00045558  mov r12,r8
ram:0004555a  mov r13,r9
ram:0004555c  mov r14,r6
ram:0004555e  mov r15,r7
ram:00045560  jarl 0x000bff74,lp
ram:00045564  mov r10,r14
ram:00045566  mov r11,r15
ram:00045568  mov 0x40c38800,r13
ram:0004556e  mov 0x0,r12
ram:00045570  mov r14,r8
ram:00045572  mov r15,r9
ram:00045574  mov r12,r6
ram:00045576  mov r13,r7
ram:00045578  jarl 0x000bfd82,lp
ram:0004557c  mov r10,r12
ram:0004557e  mov r11,r13
ram:00045580  mov r12,r6
ram:00045582  mov r13,r7
ram:00045584  jarl 0x000bf6b4,lp
ram:00045588  mov r10,r29
ram:0004558a  br 0x000455a6
ram:0004558c  LAB_ram_0004558c: mov 0x0,r29
ram:0004558e  jarl 0x000451cc,lp
ram:00045592  ld.w 0x4[r10],r6
ram:00045596  mov 0x2,r7
ram:00045598  jarl 0x0002ea64,lp
ram:0004559c  mov 0xcc8e4,r6
ram:000455a2  jarl 0x0002eac0,lp
ram:000455a6  LAB_ram_000455a6: mov r29,r11
ram:000455a8  mov r11,r10
ram:000455aa  ld.w 0x4[sp],lp
ram:000455ae  ld.w 0x0[sp],r29
ram:000455b2  add 0x8,sp
ram:000455b4  jmp [lp]
*/
