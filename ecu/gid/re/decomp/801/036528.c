// FUN_ram_00036528 @ ram:00036528  (160 bytes)

undefined4 FUN_ram_00036528(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_ram_000367bc(param_1);
  iVar2 = FUN_ram_00036774(param_1);
  iVar3 = FUN_ram_000366b2(param_1);
  if (((iVar3 == 0) || (*(char *)(param_1 + 0xe) != '\0')) &&
     ((iVar3 != 0 || (*(char *)(param_1 + 0xe) == '\0')))) {
    if (((((iVar1 == 0) || (iVar2 == 0)) || (iVar3 == 0)) || (*(char *)(param_1 + 0xd) != '\0')) &&
       ((((iVar1 != 0 && (iVar2 != 0)) && (iVar3 != 0)) || (*(char *)(param_1 + 0xd) == '\0')))) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:00036528  add -0x10,sp
ram:0003652a  st.w lp,0xc[sp]
ram:0003652e  st.w r27,0x8[sp]
ram:00036532  st.w r28,0x4[sp]
ram:00036536  st.w r29,0x0[sp]
ram:0003653a  mov r6,r29
ram:0003653c  mov r29,r6
ram:0003653e  jarl 0x000367bc,lp
ram:00036542  mov r10,r28
ram:00036544  mov r29,r6
ram:00036546  jarl 0x00036774,lp
ram:0003654a  mov r10,r27
ram:0003654c  mov r29,r6
ram:0003654e  jarl 0x000366b2,lp
ram:00036552  mov r10,r11
ram:00036554  mov r11,r9
ram:00036556  mov r9,r17
ram:00036558  cmp r0,r17
ram:0003655a  be 0x00036564
ram:0003655c  ld.bu 0xe[r29],r16
ram:00036560  cmp r0,r16
ram:00036562  be 0x00036572
ram:00036564  LAB_ram_00036564: mov r9,r15
ram:00036566  cmp r0,r15
ram:00036568  bne 0x00036576
ram:0003656a  ld.bu 0xe[r29],r14
ram:0003656e  cmp r0,r14
ram:00036570  be 0x00036576
ram:00036572  LAB_ram_00036572: mov 0x1,r11
ram:00036574  br 0x000365b0
ram:00036576  LAB_ram_00036576: mov r28,r13
ram:00036578  cmp r0,r13
ram:0003657a  be 0x00036590
ram:0003657c  mov r27,r12
ram:0003657e  cmp r0,r12
ram:00036580  be 0x00036590
ram:00036582  mov r9,r11
ram:00036584  cmp r0,r11
ram:00036586  be 0x00036590
ram:00036588  ld.bu 0xd[r29],r10
ram:0003658c  cmp r0,r10
ram:0003658e  be 0x000365aa
ram:00036590  LAB_ram_00036590: mov r28,r17
ram:00036592  cmp r0,r17
ram:00036594  be 0x000365a2
ram:00036596  mov r27,r16
ram:00036598  cmp r0,r16
ram:0003659a  be 0x000365a2
ram:0003659c  mov r9,r15
ram:0003659e  cmp r0,r15
ram:000365a0  bne 0x000365ae
ram:000365a2  LAB_ram_000365a2: ld.bu 0xd[r29],r14
ram:000365a6  cmp r0,r14
ram:000365a8  be 0x000365ae
ram:000365aa  LAB_ram_000365aa: mov 0x1,r11
ram:000365ac  br 0x000365b0
ram:000365ae  LAB_ram_000365ae: mov 0x0,r11
ram:000365b0  LAB_ram_000365b0: mov r11,r10
ram:000365b2  ld.w 0xc[sp],lp
ram:000365b6  ld.w 0x0[sp],r29
ram:000365ba  ld.w 0x4[sp],r28
ram:000365be  ld.w 0x8[sp],r27
ram:000365c2  addi 0x10,sp,sp
ram:000365c6  jmp [lp]
*/
