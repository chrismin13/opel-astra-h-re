// CidDimming_UpdateBoost @ ram:00045588  (88 bytes)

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
ram:00045588  add -0x8,sp
ram:0004558a  st.w lp,0x4[sp]
ram:0004558e  st.w r29,0x0[sp]
ram:00045592  mov r6,r29
ram:00045594  jarl 0x00044346,lp
ram:00045598  ld.w 0x1c0[r10],r17
ram:0004559c  cmp 0x1,r17
ram:0004559e  bne 0x000455d4
ram:000455a0  jarl 0x000443a8,lp
ram:000455a4  ld.hu 0x1a0[r29],r16
ram:000455a8  ld.hu 0x6[r10],r13
ram:000455ac  mov r13,r14
ram:000455ae  mul 0x1e,r14,r0
ram:000455b2  mov r14,r15
ram:000455b4  movea 0x14,r0,r11
ram:000455b8  mov r15,r12
ram:000455ba  divh r11,r12
ram:000455bc  mov r12,r10
ram:000455be  add r16,r10
ram:000455c0  mov r10,r17
ram:000455c2  zxh r17
ram:000455c4  mov r17,r10
ram:000455c6  st.h r10,0x1a2[r29]
ram:000455ca  mov r10,r16
ram:000455cc  mov r16,r7
ram:000455ce  mov 0x1,r6
ram:000455d0  jarl 0x000a3ff0,lp
ram:000455d4  LAB_ram_000455d4: ld.w 0x4[sp],lp
ram:000455d8  ld.w 0x0[sp],r29
ram:000455dc  add 0x8,sp
ram:000455de  jmp [lp]
*/
