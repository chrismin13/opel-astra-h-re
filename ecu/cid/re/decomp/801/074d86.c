// IC_PrintValueString @ ram:00074d86  (222 bytes)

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
    puVar3 = &DAT_ram_000d0800;
  }
  else {
    puVar3 = &DAT_ram_000d0808;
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
ram:00074d86  add -0xc,sp
ram:00074d88  st.w lp,0x8[sp]
ram:00074d8c  st.w r29,0x4[sp]
ram:00074d90  mov r6,r29
ram:00074d92  mov 0xf,r6
ram:00074d94  movea 0x20,r0,r7
ram:00074d98  jarl 0x0002e1e8,lp
ram:00074d9c  mov 0xd083c,r6
ram:00074da2  jarl 0x0002e230,lp
ram:00074da6  mov r29,r6
ram:00074da8  jarl 0x000748f8,lp
ram:00074dac  st.h r10,0x2[sp]
ram:00074db0  mov r29,r6
ram:00074db2  movea 0x2,sp,r7
ram:00074db6  jarl 0x0007524a,lp
ram:00074dba  mov 0xf,r6
ram:00074dbc  mov 0x8,r7
ram:00074dbe  jarl 0x0002e1e8,lp
ram:00074dc2  ld.w 0xd0[r29],r17
ram:00074dc6  cmp r0,r17
ram:00074dc8  bne 0x00074dd2
ram:00074dca  mov 0xd0800,lp
ram:00074dd0  br 0x00074dd8
ram:00074dd2  LAB_ram_00074dd2: mov 0xd0808,lp
ram:00074dd8  LAB_ram_00074dd8: mov 0xa,r15
ram:00074dda  ld.hu 0x2[sp],r13
ram:00074dde  mov r13,r14
ram:00074de0  divh r15,r14
ram:00074de2  mov r14,r16
ram:00074de4  mov r16,r7
ram:00074de6  mov 0xa,r11
ram:00074de8  ld.hu 0x2[sp],r17
ram:00074dec  mov r17,r10
ram:00074dee  divh r11,r10,r12
ram:00074df2  mov r12,r8
ram:00074df4  mov lp,r9
ram:00074df6  mov 0xd0818,r6
ram:00074dfc  jarl 0x0002e230,lp
ram:00074e00  mov 0xf,r6
ram:00074e02  mov 0x8,r7
ram:00074e04  jarl 0x0002e1e8,lp
ram:00074e08  movea 0xf8,r29,r6
ram:00074e0c  jarl 0x0007a6f8,lp
ram:00074e10  cmp r0,r10
ram:00074e12  be 0x00074e1c
ram:00074e14  mov 0xd0810,r10
ram:00074e1a  br 0x00074e22
ram:00074e1c  LAB_ram_00074e1c: mov 0xd07f0,r10
ram:00074e22  LAB_ram_00074e22: mov r10,r7
ram:00074e24  mov 0xd0828,r6
ram:00074e2a  jarl 0x0002e230,lp
ram:00074e2e  movea 0xc,r29,r6
ram:00074e32  mov 0xa,r15
ram:00074e34  ld.hu 0x2[sp],r13
ram:00074e38  mov r13,r14
ram:00074e3a  divh r15,r14
ram:00074e3c  mov r14,r16
ram:00074e3e  mov r16,r8
ram:00074e40  mov 0xa,r11
ram:00074e42  ld.hu 0x2[sp],r17
ram:00074e46  mov r17,r10
ram:00074e48  divh r11,r10,r12
ram:00074e4c  mov r12,r9
ram:00074e4e  mov 0xd07f8,r7
ram:00074e54  jarl 0x000b83e2,lp
ram:00074e58  ld.w 0x8[sp],lp
ram:00074e5c  ld.w 0x4[sp],r29
ram:00074e60  add 0xc,sp
ram:00074e62  jmp [lp]
*/
