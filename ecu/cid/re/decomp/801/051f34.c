// ListRange_Get @ ram:00051f34  (44 bytes)

/* text of entry n if it is loaded */

undefined4 ListRange_Get(ushort *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (((uint)*param_1 <= (param_2 & 0xffff)) && ((param_2 & 0xffff) < (uint)param_1[1])) {
    uVar1 = FUN_ram_00051c0e(&g_list_cache,param_1[(param_2 & 0x7f) + 2]);
    return uVar1;
  }
  return 0;
}


/* ---- disassembly ----
ram:00051f34  ld.hu 0x0[r6],r16
ram:00051f38  zxh r7
ram:00051f3a  cmp r16,r7
ram:00051f3c  bc 0x00051f5c
ram:00051f3e  ld.hu 0x2[r6],r14
ram:00051f42  cmp r14,r7
ram:00051f44  bnc 0x00051f5c
ram:00051f46  andi 0x7f,r7,r12
ram:00051f4a  shl 0x1,r12
ram:00051f4c  add r6,r12
ram:00051f4e  ld.hu 0x4[r12],r7
ram:00051f52  mov 0x10e9d98,r6
ram:00051f58  jr 0x00051c0e
ram:00051f5c  LAB_ram_00051f5c: mov 0x0,r10
ram:00051f5e  jmp [lp]
*/
