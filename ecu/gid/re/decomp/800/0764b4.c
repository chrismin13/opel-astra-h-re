// FUN_ram_000764b4 @ ram:000764b4  (194 bytes)

undefined4 FUN_ram_000764b4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("IC::GetInputSignalsOk()+++\n");
  uVar6 = 0;
  iVar1 = FUN_ram_0007ba54(param_1 + 0xf8);
  iVar2 = FUN_ram_0007baf8(param_1 + 0x100);
  iVar3 = FUN_ram_0007b946(param_1 + 200);
  iVar4 = FUN_ram_0007bf64(param_1 + 0xb0);
  iVar5 = FUN_ram_000758f6(param_1);
  if ((((iVar5 != 0) && (iVar1 != 0)) && (iVar2 != 0)) && ((iVar3 != 0 && (iVar4 != 0)))) {
    uVar6 = 1;
  }
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("IC::GetInputSignalsOk()---\n");
  return uVar6;
}


/* ---- disassembly ----
ram:000764b4  addi -0x1c,sp,sp
ram:000764b8  st.w lp,0x18[sp]
ram:000764bc  st.w r24,0x14[sp]
ram:000764c0  st.w r25,0x10[sp]
ram:000764c4  st.w r26,0xc[sp]
ram:000764c8  st.w r27,0x8[sp]
ram:000764cc  st.w r28,0x4[sp]
ram:000764d0  st.w r29,0x0[sp]
ram:000764d4  mov r6,r29
ram:000764d6  mov 0xf,r6
ram:000764d8  movea 0x20,r0,r7
ram:000764dc  jarl 0x0002ed1a,lp
ram:000764e0  mov 0xd3fc4,r6
ram:000764e6  jarl 0x0002ed62,lp
ram:000764ea  mov 0x0,r28
ram:000764ec  movea 0xf8,r29,r6
ram:000764f0  jarl 0x0007ba54,lp
ram:000764f4  mov r10,r27
ram:000764f6  movea 0x100,r29,r6
ram:000764fa  jarl 0x0007baf8,lp
ram:000764fe  mov r10,r26
ram:00076500  movea 0xc8,r29,r6
ram:00076504  jarl 0x0007b946,lp
ram:00076508  mov r10,r25
ram:0007650a  movea 0xb0,r29,r6
ram:0007650e  jarl 0x0007bf64,lp
ram:00076512  mov r10,r24
ram:00076514  mov r29,r6
ram:00076516  jarl 0x000758f6,lp
ram:0007651a  cmp r0,r10
ram:0007651c  be 0x00076538
ram:0007651e  mov r27,r17
ram:00076520  cmp r0,r17
ram:00076522  be 0x00076538
ram:00076524  mov r26,r16
ram:00076526  cmp r0,r16
ram:00076528  be 0x00076538
ram:0007652a  mov r25,r15
ram:0007652c  cmp r0,r15
ram:0007652e  be 0x00076538
ram:00076530  mov r24,r14
ram:00076532  cmp r0,r14
ram:00076534  be 0x00076538
ram:00076536  mov 0x1,r28
ram:00076538  LAB_ram_00076538: mov 0xf,r6
ram:0007653a  movea 0x20,r0,r7
ram:0007653e  jarl 0x0002ed1a,lp
ram:00076542  mov 0xd3fe0,r6
ram:00076548  jarl 0x0002ed62,lp
ram:0007654c  mov r28,r13
ram:0007654e  mov r13,r11
ram:00076550  zxb r11
ram:00076552  mov r11,r10
ram:00076554  ld.w 0x18[sp],lp
ram:00076558  ld.w 0x0[sp],r29
ram:0007655c  ld.w 0x4[sp],r28
ram:00076560  ld.w 0x8[sp],r27
ram:00076564  ld.w 0xc[sp],r26
ram:00076568  ld.w 0x10[sp],r25
ram:0007656c  ld.w 0x14[sp],r24
ram:00076570  addi 0x1c,sp,sp
ram:00076574  jmp [lp]
*/
