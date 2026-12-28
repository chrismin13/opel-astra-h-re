// ListRange_Get @ ram:00051e12  (44 bytes)

/* text of entry n if it is loaded */

undefined4 ListRange_Get(ushort *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (((uint)*param_1 <= (param_2 & 0xffff)) && ((param_2 & 0xffff) < (uint)param_1[1])) {
    uVar1 = FUN_ram_00051aec(&g_list_cache,param_1[(param_2 & 0x7f) + 2]);
    return uVar1;
  }
  return 0;
}


/* ---- disassembly ----
ram:00051e12  ld.hu 0x0[r6],r16
ram:00051e16  zxh r7
ram:00051e18  cmp r16,r7
ram:00051e1a  bc 0x00051e3a
ram:00051e1c  ld.hu 0x2[r6],r14
ram:00051e20  cmp r14,r7
ram:00051e22  bnc 0x00051e3a
ram:00051e24  andi 0x7f,r7,r12
ram:00051e28  shl 0x1,r12
ram:00051e2a  add r6,r12
ram:00051e2c  ld.hu 0x4[r12],r7
ram:00051e30  mov 0x10e9470,r6
ram:00051e36  jr 0x00051aec
ram:00051e3a  LAB_ram_00051e3a: mov 0x0,r10
ram:00051e3c  jmp [lp]
*/
