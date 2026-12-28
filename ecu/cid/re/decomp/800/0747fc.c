// IC_PrintValueString @ ram:000747fc  (222 bytes)

/* Value with one decimal, --.- or F */

void IC_PrintValueString(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined *puVar3;
  ushort uStack_a;
  
  log_begin(0xf,0x20);
  log_printf("IC::PrintValueString()+++\n");
  uStack_a = IC_CalculateFunctionValue(param_1);
  IC_LimitValue(param_1,&uStack_a);
  log_begin(0xf,8);
  if (*(int *)(param_1 + 0xd0) == 0) {
    puVar3 = &DAT_ram_000cf7ac;
  }
  else {
    puVar3 = &DAT_ram_000cf7b4;
  }
  log_printf("IC:%d.%d \t%s\n",uStack_a / 10,(uint)uStack_a % 10,puVar3);
  log_begin(0xf,8);
  iVar1 = CInputFuelCutOff_Get(param_1 + 0xf8);
  if (iVar1 == 0) {
    pcVar2 = "FALSE";
  }
  else {
    pcVar2 = "TRUE";
  }
  log_printf("IC:FuelCutOff:%s\n",pcVar2);
  sprintf(param_1 + 0xc,"%d.%d",uStack_a / 10,(uint)uStack_a % 10);
  return;
}


/* ---- disassembly ----
ram:000747fc  add -0xc,sp
ram:000747fe  st.w lp,0x8[sp]
ram:00074802  st.w r29,0x4[sp]
ram:00074806  mov r6,r29
ram:00074808  mov 0xf,r6
ram:0007480a  movea 0x20,r0,r7
ram:0007480e  jarl 0x0002e1d6,lp
ram:00074812  mov 0xcf7e8,r6
ram:00074818  jarl 0x0002e21e,lp
ram:0007481c  mov r29,r6
ram:0007481e  jarl 0x0007436e,lp
ram:00074822  st.h r10,0x2[sp]
ram:00074826  mov r29,r6
ram:00074828  movea 0x2,sp,r7
ram:0007482c  jarl 0x00074cc0,lp
ram:00074830  mov 0xf,r6
ram:00074832  mov 0x8,r7
ram:00074834  jarl 0x0002e1d6,lp
ram:00074838  ld.w 0xd0[r29],r17
ram:0007483c  cmp r0,r17
ram:0007483e  bne 0x00074848
ram:00074840  mov 0xcf7ac,lp
ram:00074846  br 0x0007484e
ram:00074848  LAB_ram_00074848: mov 0xcf7b4,lp
ram:0007484e  LAB_ram_0007484e: mov 0xa,r15
ram:00074850  ld.hu 0x2[sp],r13
ram:00074854  mov r13,r14
ram:00074856  divh r15,r14
ram:00074858  mov r14,r16
ram:0007485a  mov r16,r7
ram:0007485c  mov 0xa,r11
ram:0007485e  ld.hu 0x2[sp],r17
ram:00074862  mov r17,r10
ram:00074864  divh r11,r10,r12
ram:00074868  mov r12,r8
ram:0007486a  mov lp,r9
ram:0007486c  mov 0xcf7c4,r6
ram:00074872  jarl 0x0002e21e,lp
ram:00074876  mov 0xf,r6
ram:00074878  mov 0x8,r7
ram:0007487a  jarl 0x0002e1d6,lp
ram:0007487e  movea 0xf8,r29,r6
ram:00074882  jarl 0x0007a16e,lp
ram:00074886  cmp r0,r10
ram:00074888  be 0x00074892
ram:0007488a  mov 0xcf7bc,r10
ram:00074890  br 0x00074898
ram:00074892  LAB_ram_00074892: mov 0xcf79c,r10
ram:00074898  LAB_ram_00074898: mov r10,r7
ram:0007489a  mov 0xcf7d4,r6
ram:000748a0  jarl 0x0002e21e,lp
ram:000748a4  movea 0xc,r29,r6
ram:000748a8  mov 0xa,r15
ram:000748aa  ld.hu 0x2[sp],r13
ram:000748ae  mov r13,r14
ram:000748b0  divh r15,r14
ram:000748b2  mov r14,r16
ram:000748b4  mov r16,r8
ram:000748b6  mov 0xa,r11
ram:000748b8  ld.hu 0x2[sp],r17
ram:000748bc  mov r17,r10
ram:000748be  divh r11,r10,r12
ram:000748c2  mov r12,r9
ram:000748c4  mov 0xcf7a4,r7
ram:000748ca  jarl 0x000b7532,lp
ram:000748ce  ld.w 0x8[sp],lp
ram:000748d2  ld.w 0x4[sp],r29
ram:000748d6  add 0xc,sp
ram:000748d8  jmp [lp]
*/
