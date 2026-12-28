// FUN_ram_00032c76 @ ram:00032c76  (240 bytes)

bool FUN_ram_00032c76(uint param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  FUN_ram_000bdea0(&DAT_ram_01045b0f);
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("PowerMgr: PowerMgr status (s)\r\n");
      shell_print("Prints the status of the power manager \r\n");
      bVar2 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c52d6);
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"PowerMgr");
    bVar2 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000bd606(param_2,"powermgr");
    bVar2 = iVar1 == 0;
  }
  else if ((param_1 == 5) &&
          ((iVar1 = FUN_ram_000bd606("status",&DAT_ram_01045b0f), iVar1 == 0 ||
           (iVar1 = FUN_ram_000bd606(&DAT_ram_000c52d4,&DAT_ram_01045b0f), iVar1 == 0)))) {
    FUN_ram_000a6fc0();
    bVar2 = true;
  }
  return bVar2;
}


/* ---- disassembly ----
ram:00032c76  add -0x10,sp
ram:00032c78  st.w lp,0xc[sp]
ram:00032c7c  st.w r27,0x8[sp]
ram:00032c80  st.w r28,0x4[sp]
ram:00032c84  st.w r29,0x0[sp]
ram:00032c88  mov r6,r27
ram:00032c8a  mov r7,r28
ram:00032c8c  mov 0x0,r29
ram:00032c8e  mov 0x1045abf,r16
ram:00032c94  addi 0x50,r16,r17
ram:00032c98  mov r17,r6
ram:00032c9a  jarl 0x000bdea0,lp
ram:00032c9e  mov r10,r11
ram:00032ca0  sxb r11
ram:00032ca2  mov r27,r11
ram:00032ca4  cmp 0x3,r11
ram:00032ca6  bnc 0x00032cb2
ram:00032ca8  cmp r0,r11
ram:00032caa  be 0x00032cf6
ram:00032cac  cmp 0x2,r11
ram:00032cae  be 0x00032ce6
ram:00032cb0  br 0x00032d4a
ram:00032cb2  LAB_ram_00032cb2: cmp 0x4,r11
ram:00032cb4  bc 0x00032cbe
ram:00032cb6  be 0x00032cce
ram:00032cb8  cmp 0x5,r11
ram:00032cba  be 0x00032d0e
ram:00032cbc  br 0x00032d4a
ram:00032cbe  LAB_ram_00032cbe: mov r28,r6
ram:00032cc0  mov 0xc532c,r7
ram:00032cc6  jarl 0x000bd5f2,lp
ram:00032cca  mov 0x1,r29
ram:00032ccc  br 0x00032d4a
ram:00032cce  LAB_ram_00032cce: mov r28,r6
ram:00032cd0  mov 0xc5338,r7
ram:00032cd6  jarl 0x000bd606,lp
ram:00032cda  mov r10,r11
ram:00032cdc  cmp r0,r11
ram:00032cde  setfe r11
ram:00032ce2  mov r11,r29
ram:00032ce4  br 0x00032d4a
ram:00032ce6  LAB_ram_00032ce6: mov r28,r6
ram:00032ce8  mov 0xc52d6,r7
ram:00032cee  jarl 0x000bd5f2,lp
ram:00032cf2  mov 0x1,r29
ram:00032cf4  br 0x00032d4a
ram:00032cf6  LAB_ram_00032cf6: mov 0xc52e0,r6
ram:00032cfc  jarl 0x0002f284,lp
ram:00032d00  mov 0xc5300,r6
ram:00032d06  jarl 0x0002f284,lp
ram:00032d0a  mov 0x1,r29
ram:00032d0c  br 0x00032d4a
ram:00032d0e  LAB_ram_00032d0e: mov 0x1045abf,r14
ram:00032d14  addi 0x50,r14,r15
ram:00032d18  mov r15,r7
ram:00032d1a  mov 0xc52d8,r6
ram:00032d20  jarl 0x000bd606,lp
ram:00032d24  cmp r0,r10
ram:00032d26  be 0x00032d44
ram:00032d28  mov 0x1045abf,r12
ram:00032d2e  addi 0x50,r12,r13
ram:00032d32  mov r13,r7
ram:00032d34  mov 0xc52d4,r6
ram:00032d3a  jarl 0x000bd606,lp
ram:00032d3e  mov r10,r11
ram:00032d40  cmp r0,r11
ram:00032d42  bne 0x00032d4a
ram:00032d44  LAB_ram_00032d44: jarl 0x000a6fc0,lp
ram:00032d48  mov 0x1,r29
ram:00032d4a  LAB_ram_00032d4a: mov r29,r11
ram:00032d4c  zxb r11
ram:00032d4e  mov r11,r10
ram:00032d50  ld.w 0xc[sp],lp
ram:00032d54  ld.w 0x0[sp],r29
ram:00032d58  ld.w 0x4[sp],r28
ram:00032d5c  ld.w 0x8[sp],r27
ram:00032d60  addi 0x10,sp,sp
ram:00032d64  jmp [lp]
*/
