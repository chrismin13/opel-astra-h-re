// FUN_ram_000760b2 @ ram:000760b2  (222 bytes)

void FUN_ram_000760b2(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined *puVar3;
  ushort uStack_a;
  
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("IC::PrintValueString()+++\n");
  uStack_a = FUN_ram_00075c24(param_1);
  FUN_ram_00076576(param_1,&uStack_a);
  FUN_ram_0002ed1a(0xf,8);
  if (*(int *)(param_1 + 0xd0) == 0) {
    puVar3 = &DAT_ram_000d3e00;
  }
  else {
    puVar3 = &DAT_ram_000d3e08;
  }
  log_printf("IC:%d.%d \t%s\n",uStack_a / 10,(uint)uStack_a % 10,puVar3);
  FUN_ram_0002ed1a(0xf,8);
  iVar1 = FUN_ram_0007ba24(param_1 + 0xf8);
  if (iVar1 == 0) {
    pcVar2 = "FALSE";
  }
  else {
    pcVar2 = "TRUE";
  }
  log_printf("IC:FuelCutOff:%s\n",pcVar2);
  FUN_ram_000bcaae(param_1 + 0xc,"%d.%d",uStack_a / 10,(uint)uStack_a % 10);
  return;
}


/* ---- disassembly ----
ram:000760b2  add -0xc,sp
ram:000760b4  st.w lp,0x8[sp]
ram:000760b8  st.w r29,0x4[sp]
ram:000760bc  mov r6,r29
ram:000760be  mov 0xf,r6
ram:000760c0  movea 0x20,r0,r7
ram:000760c4  jarl 0x0002ed1a,lp
ram:000760c8  mov 0xd3e3c,r6
ram:000760ce  jarl 0x0002ed62,lp
ram:000760d2  mov r29,r6
ram:000760d4  jarl 0x00075c24,lp
ram:000760d8  st.h r10,0x2[sp]
ram:000760dc  mov r29,r6
ram:000760de  movea 0x2,sp,r7
ram:000760e2  jarl 0x00076576,lp
ram:000760e6  mov 0xf,r6
ram:000760e8  mov 0x8,r7
ram:000760ea  jarl 0x0002ed1a,lp
ram:000760ee  ld.w 0xd0[r29],r17
ram:000760f2  cmp r0,r17
ram:000760f4  bne 0x000760fe
ram:000760f6  mov 0xd3e00,lp
ram:000760fc  br 0x00076104
ram:000760fe  LAB_ram_000760fe: mov 0xd3e08,lp
ram:00076104  LAB_ram_00076104: mov 0xa,r15
ram:00076106  ld.hu 0x2[sp],r13
ram:0007610a  mov r13,r14
ram:0007610c  divh r15,r14
ram:0007610e  mov r14,r16
ram:00076110  mov r16,r7
ram:00076112  mov 0xa,r11
ram:00076114  ld.hu 0x2[sp],r17
ram:00076118  mov r17,r10
ram:0007611a  divh r11,r10,r12
ram:0007611e  mov r12,r8
ram:00076120  mov lp,r9
ram:00076122  mov 0xd3e18,r6
ram:00076128  jarl 0x0002ed62,lp
ram:0007612c  mov 0xf,r6
ram:0007612e  mov 0x8,r7
ram:00076130  jarl 0x0002ed1a,lp
ram:00076134  movea 0xf8,r29,r6
ram:00076138  jarl 0x0007ba24,lp
ram:0007613c  cmp r0,r10
ram:0007613e  be 0x00076148
ram:00076140  mov 0xd3e10,r10
ram:00076146  br 0x0007614e
ram:00076148  LAB_ram_00076148: mov 0xd3df0,r10
ram:0007614e  LAB_ram_0007614e: mov r10,r7
ram:00076150  mov 0xd3e28,r6
ram:00076156  jarl 0x0002ed62,lp
ram:0007615a  movea 0xc,r29,r6
ram:0007615e  mov 0xa,r15
ram:00076160  ld.hu 0x2[sp],r13
ram:00076164  mov r13,r14
ram:00076166  divh r15,r14
ram:00076168  mov r14,r16
ram:0007616a  mov r16,r8
ram:0007616c  mov 0xa,r11
ram:0007616e  ld.hu 0x2[sp],r17
ram:00076172  mov r17,r10
ram:00076174  divh r11,r10,r12
ram:00076178  mov r12,r9
ram:0007617a  mov 0xd3df8,r7
ram:00076180  jarl 0x000bcaae,lp
ram:00076184  ld.w 0x8[sp],lp
ram:00076188  ld.w 0x4[sp],r29
ram:0007618c  add 0xc,sp
ram:0007618e  jmp [lp]
*/
