// FUN_ram_00076956 @ ram:00076956  (194 bytes)

undefined4 FUN_ram_00076956(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("IC::GetInputSignalsOk()+++\n");
  uVar6 = 0;
  iVar1 = FUN_ram_0007bef6(param_1 + 0xf8);
  iVar2 = FUN_ram_0007bf9a(param_1 + 0x100);
  iVar3 = FUN_ram_0007bde8(param_1 + 200);
  iVar4 = FUN_ram_0007c406(param_1 + 0xb0);
  iVar5 = FUN_ram_00075d98(param_1);
  if ((((iVar5 != 0) && (iVar1 != 0)) && (iVar2 != 0)) && ((iVar3 != 0 && (iVar4 != 0)))) {
    uVar6 = 1;
  }
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("IC::GetInputSignalsOk()---\n");
  return uVar6;
}


/* ---- disassembly ----
ram:00076956  addi -0x1c,sp,sp
ram:0007695a  st.w lp,0x18[sp]
ram:0007695e  st.w r24,0x14[sp]
ram:00076962  st.w r25,0x10[sp]
ram:00076966  st.w r26,0xc[sp]
ram:0007696a  st.w r27,0x8[sp]
ram:0007696e  st.w r28,0x4[sp]
ram:00076972  st.w r29,0x0[sp]
ram:00076976  mov r6,r29
ram:00076978  mov 0xf,r6
ram:0007697a  movea 0x20,r0,r7
ram:0007697e  jarl 0x0002ea78,lp
ram:00076982  mov 0xd5100,r6
ram:00076988  jarl 0x0002eac0,lp
ram:0007698c  mov 0x0,r28
ram:0007698e  movea 0xf8,r29,r6
ram:00076992  jarl 0x0007bef6,lp
ram:00076996  mov r10,r27
ram:00076998  movea 0x100,r29,r6
ram:0007699c  jarl 0x0007bf9a,lp
ram:000769a0  mov r10,r26
ram:000769a2  movea 0xc8,r29,r6
ram:000769a6  jarl 0x0007bde8,lp
ram:000769aa  mov r10,r25
ram:000769ac  movea 0xb0,r29,r6
ram:000769b0  jarl 0x0007c406,lp
ram:000769b4  mov r10,r24
ram:000769b6  mov r29,r6
ram:000769b8  jarl 0x00075d98,lp
ram:000769bc  cmp r0,r10
ram:000769be  be 0x000769da
ram:000769c0  mov r27,r17
ram:000769c2  cmp r0,r17
ram:000769c4  be 0x000769da
ram:000769c6  mov r26,r16
ram:000769c8  cmp r0,r16
ram:000769ca  be 0x000769da
ram:000769cc  mov r25,r15
ram:000769ce  cmp r0,r15
ram:000769d0  be 0x000769da
ram:000769d2  mov r24,r14
ram:000769d4  cmp r0,r14
ram:000769d6  be 0x000769da
ram:000769d8  mov 0x1,r28
ram:000769da  LAB_ram_000769da: mov 0xf,r6
ram:000769dc  movea 0x20,r0,r7
ram:000769e0  jarl 0x0002ea78,lp
ram:000769e4  mov 0xd511c,r6
ram:000769ea  jarl 0x0002eac0,lp
ram:000769ee  mov r28,r13
ram:000769f0  mov r13,r11
ram:000769f2  zxb r11
ram:000769f4  mov r11,r10
ram:000769f6  ld.w 0x18[sp],lp
ram:000769fa  ld.w 0x0[sp],r29
ram:000769fe  ld.w 0x4[sp],r28
ram:00076a02  ld.w 0x8[sp],r27
ram:00076a06  ld.w 0xc[sp],r26
ram:00076a0a  ld.w 0x10[sp],r25
ram:00076a0e  ld.w 0x14[sp],r24
ram:00076a12  addi 0x1c,sp,sp
ram:00076a16  jmp [lp]
*/
