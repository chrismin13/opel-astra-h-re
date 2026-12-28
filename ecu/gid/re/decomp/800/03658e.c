// FUN_ram_0003658e @ ram:0003658e  (98 bytes)

void FUN_ram_0003658e(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_00036510(param_1);
  if (iVar1 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
  }
  else {
    FUN_ram_0003653a((int)(short)(*(char *)(iVar1 + 6) * 0x1e +
                                 (ushort)*(byte *)(iVar1 + 5) + (ushort)*(byte *)(iVar1 + 4) * 0x3c)
                     ,param_2,param_2 + 1);
  }
  return;
}


/* ---- disassembly ----
ram:0003658e  add -0x8,sp
ram:00036590  st.w lp,0x4[sp]
ram:00036594  st.w r29,0x0[sp]
ram:00036598  mov r6,r10
ram:0003659a  mov r7,r29
ram:0003659c  mov r10,r6
ram:0003659e  jarl 0x00036510,lp
ram:000365a2  cmp r0,r10
ram:000365a4  be 0x000365dc
ram:000365a6  ld.bu 0x4[r10],r16
ram:000365aa  mulhi 0x3c,r16,r17
ram:000365ae  ld.bu 0x5[r10],r15
ram:000365b2  mov r15,r14
ram:000365b4  add r17,r14
ram:000365b6  ld.b 0x6[r10],r13
ram:000365ba  mov r13,r11
ram:000365bc  mul 0x1e,r11,r0
ram:000365c0  mov r11,r12
ram:000365c2  mov r12,r10
ram:000365c4  add r14,r10
ram:000365c6  mov r10,r17
ram:000365c8  sxh r17
ram:000365ca  mov r17,r10
ram:000365cc  mov r10,r16
ram:000365ce  mov r16,r6
ram:000365d0  mov r29,r7
ram:000365d2  movea 0x1,r29,r8
ram:000365d6  jarl 0x0003653a,lp
ram:000365da  br 0x000365e4
ram:000365dc  LAB_ram_000365dc: st.b r0,0x0[r29]
ram:000365e0  st.b r0,0x1[r29]
ram:000365e4  LAB_ram_000365e4: ld.w 0x4[sp],lp
ram:000365e8  ld.w 0x0[sp],r29
ram:000365ec  add 0x8,sp
ram:000365ee  jmp [lp]
*/
