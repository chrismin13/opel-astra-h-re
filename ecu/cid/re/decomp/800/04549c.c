// CidDimming_UpdateBoost @ ram:0004549c  (88 bytes)

/* Same output with a new boost; not called */

void CidDimming_UpdateBoost(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DisplayCtrl_Instance_b();
  if (*(int *)(iVar1 + 0x1c0) == 1) {
    iVar1 = CidHeaterControl_Instance_b();
    uVar2 = ((uint)*(ushort *)(iVar1 + 6) * 0x1e) / 0x14 + (uint)*(ushort *)(param_1 + 0x1a0);
    *(short *)(param_1 + 0x1a2) = (short)uVar2;
    pwm_set(1,uVar2 & 0xffff);
  }
  return;
}


/* ---- disassembly ----
ram:0004549c  add -0x8,sp
ram:0004549e  st.w lp,0x4[sp]
ram:000454a2  st.w r29,0x0[sp]
ram:000454a6  mov r6,r29
ram:000454a8  jarl 0x0004425a,lp
ram:000454ac  ld.w 0x1c0[r10],r17
ram:000454b0  cmp 0x1,r17
ram:000454b2  bne 0x000454e8
ram:000454b4  jarl 0x000442bc,lp
ram:000454b8  ld.hu 0x1a0[r29],r16
ram:000454bc  ld.hu 0x6[r10],r13
ram:000454c0  mov r13,r14
ram:000454c2  mul 0x1e,r14,r0
ram:000454c6  mov r14,r15
ram:000454c8  movea 0x14,r0,r11
ram:000454cc  mov r15,r12
ram:000454ce  divh r11,r12
ram:000454d0  mov r12,r10
ram:000454d2  add r16,r10
ram:000454d4  mov r10,r17
ram:000454d6  zxh r17
ram:000454d8  mov r17,r10
ram:000454da  st.h r10,0x1a2[r29]
ram:000454de  mov r10,r16
ram:000454e0  mov r16,r7
ram:000454e2  mov 0x1,r6
ram:000454e4  jarl 0x000a313e,lp
ram:000454e8  LAB_ram_000454e8: ld.w 0x4[sp],lp
ram:000454ec  ld.w 0x0[sp],r29
ram:000454f0  add 0x8,sp
ram:000454f2  jmp [lp]
*/
