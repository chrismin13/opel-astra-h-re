// FUN_ram_00076554 @ ram:00076554  (222 bytes)

void FUN_ram_00076554(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined *puVar3;
  ushort uStack_a;
  
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("IC::PrintValueString()+++\n");
  uStack_a = FUN_ram_000760c6(param_1);
  FUN_ram_00076a18(param_1,&uStack_a);
  FUN_ram_0002ea78(0xf,8);
  if (*(int *)(param_1 + 0xd0) == 0) {
    puVar3 = &DAT_ram_000d4f3c;
  }
  else {
    puVar3 = &DAT_ram_000d4f44;
  }
  log_printf("IC:%d.%d \t%s\n",uStack_a / 10,(uint)uStack_a % 10,puVar3);
  FUN_ram_0002ea78(0xf,8);
  iVar1 = FUN_ram_0007bec6(param_1 + 0xf8);
  if (iVar1 == 0) {
    pcVar2 = "FALSE";
  }
  else {
    pcVar2 = "TRUE";
  }
  log_printf("IC:FuelCutOff:%s\n",pcVar2);
  FUN_ram_000bd96e(param_1 + 0xc,"%d.%d",uStack_a / 10,(uint)uStack_a % 10);
  return;
}


/* ---- disassembly ----
ram:00076554  add -0xc,sp
ram:00076556  st.w lp,0x8[sp]
ram:0007655a  st.w r29,0x4[sp]
ram:0007655e  mov r6,r29
ram:00076560  mov 0xf,r6
ram:00076562  movea 0x20,r0,r7
ram:00076566  jarl 0x0002ea78,lp
ram:0007656a  mov 0xd4f78,r6
ram:00076570  jarl 0x0002eac0,lp
ram:00076574  mov r29,r6
ram:00076576  jarl 0x000760c6,lp
ram:0007657a  st.h r10,0x2[sp]
ram:0007657e  mov r29,r6
ram:00076580  movea 0x2,sp,r7
ram:00076584  jarl 0x00076a18,lp
ram:00076588  mov 0xf,r6
ram:0007658a  mov 0x8,r7
ram:0007658c  jarl 0x0002ea78,lp
ram:00076590  ld.w 0xd0[r29],r17
ram:00076594  cmp r0,r17
ram:00076596  bne 0x000765a0
ram:00076598  mov 0xd4f3c,lp
ram:0007659e  br 0x000765a6
ram:000765a0  LAB_ram_000765a0: mov 0xd4f44,lp
ram:000765a6  LAB_ram_000765a6: mov 0xa,r15
ram:000765a8  ld.hu 0x2[sp],r13
ram:000765ac  mov r13,r14
ram:000765ae  divh r15,r14
ram:000765b0  mov r14,r16
ram:000765b2  mov r16,r7
ram:000765b4  mov 0xa,r11
ram:000765b6  ld.hu 0x2[sp],r17
ram:000765ba  mov r17,r10
ram:000765bc  divh r11,r10,r12
ram:000765c0  mov r12,r8
ram:000765c2  mov lp,r9
ram:000765c4  mov 0xd4f54,r6
ram:000765ca  jarl 0x0002eac0,lp
ram:000765ce  mov 0xf,r6
ram:000765d0  mov 0x8,r7
ram:000765d2  jarl 0x0002ea78,lp
ram:000765d6  movea 0xf8,r29,r6
ram:000765da  jarl 0x0007bec6,lp
ram:000765de  cmp r0,r10
ram:000765e0  be 0x000765ea
ram:000765e2  mov 0xd4f4c,r10
ram:000765e8  br 0x000765f0
ram:000765ea  LAB_ram_000765ea: mov 0xd4f2c,r10
ram:000765f0  LAB_ram_000765f0: mov r10,r7
ram:000765f2  mov 0xd4f64,r6
ram:000765f8  jarl 0x0002eac0,lp
ram:000765fc  movea 0xc,r29,r6
ram:00076600  mov 0xa,r15
ram:00076602  ld.hu 0x2[sp],r13
ram:00076606  mov r13,r14
ram:00076608  divh r15,r14
ram:0007660a  mov r14,r16
ram:0007660c  mov r16,r8
ram:0007660e  mov 0xa,r11
ram:00076610  ld.hu 0x2[sp],r17
ram:00076614  mov r17,r10
ram:00076616  divh r11,r10,r12
ram:0007661a  mov r12,r9
ram:0007661c  mov 0xd4f34,r7
ram:00076622  jarl 0x000bd96e,lp
ram:00076626  ld.w 0x8[sp],lp
ram:0007662a  ld.w 0x4[sp],r29
ram:0007662e  add 0xc,sp
ram:00076630  jmp [lp]
*/
