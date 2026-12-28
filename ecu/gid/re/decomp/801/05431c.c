// FUN_ram_0005431c @ ram:0005431c  (44 bytes)

undefined4 FUN_ram_0005431c(ushort *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (((uint)*param_1 <= (param_2 & 0xffff)) && ((param_2 & 0xffff) < (uint)param_1[1])) {
    uVar1 = FUN_ram_00053ff6(&DAT_ram_0105ab88,param_1[(param_2 & 0x7f) + 2]);
    return uVar1;
  }
  return 0;
}


/* ---- disassembly ----
ram:0005431c  ld.hu 0x0[r6],r16
ram:00054320  zxh r7
ram:00054322  cmp r16,r7
ram:00054324  bc 0x00054344
ram:00054326  ld.hu 0x2[r6],r14
ram:0005432a  cmp r14,r7
ram:0005432c  bnc 0x00054344
ram:0005432e  andi 0x7f,r7,r12
ram:00054332  shl 0x1,r12
ram:00054334  add r6,r12
ram:00054336  ld.hu 0x4[r12],r7
ram:0005433a  mov 0x105ab88,r6
ram:00054340  jr 0x00053ff6
ram:00054344  LAB_ram_00054344: mov 0x0,r10
ram:00054346  jmp [lp]
*/
