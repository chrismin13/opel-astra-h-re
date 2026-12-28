// FUN_ram_000946a8 @ ram:000946a8  (126 bytes)

void FUN_ram_000946a8(int param_1)

{
  ushort uVar1;
  short sVar2;
  int *local_10;
  
  local_10 = (int *)FUN_ram_0006e996(0x1000);
  uVar1 = FUN_ram_0008bfa2(param_1 + 0x1abc,4,*local_10);
  sVar2 = FUN_ram_0008bfa2(param_1 + 0x1ccc,4,(uint)uVar1 + *local_10);
  *(ushort *)(local_10 + 1) = uVar1 + sVar2;
  cs_post_message(0x76,&local_10,4);
  return;
}


/* ---- disassembly ----
ram:000946a8  add -0x10,sp
ram:000946aa  st.w lp,0xc[sp]
ram:000946ae  st.w r28,0x8[sp]
ram:000946b2  st.w r29,0x4[sp]
ram:000946b6  mov r6,r28
ram:000946b8  mov 0x0,r29
ram:000946ba  movea 0x1000,r0,r6
ram:000946be  jarl 0x0006e996,lp
ram:000946c2  st.w r10,0x0[sp]
ram:000946c6  movea 0x1abc,r28,r6
ram:000946ca  ld.w 0x0[sp],r17
ram:000946ce  ld.w 0x0[r17],r15
ram:000946d2  mov r29,r16
ram:000946d4  add r15,r16
ram:000946d6  mov r16,r8
ram:000946d8  mov 0x4,r7
ram:000946da  jarl 0x0008bfa2,lp
ram:000946de  add r10,r29
ram:000946e0  zxh r29
ram:000946e2  movea 0x1ccc,r28,r6
ram:000946e6  ld.w 0x0[sp],r14
ram:000946ea  ld.w 0x0[r14],r12
ram:000946ee  mov r29,r13
ram:000946f0  add r12,r13
ram:000946f2  mov r13,r8
ram:000946f4  mov 0x4,r7
ram:000946f6  jarl 0x0008bfa2,lp
ram:000946fa  add r10,r29
ram:000946fc  zxh r29
ram:000946fe  ld.w 0x0[sp],r11
ram:00094702  st.h r29,0x4[r11]
ram:00094706  movea 0x0,sp,r7
ram:0009470a  movea 0x76,r0,r6
ram:0009470e  mov 0x4,r8
ram:00094710  jarl 0x0003a4e6,lp
ram:00094714  ld.w 0xc[sp],lp
ram:00094718  ld.w 0x4[sp],r29
ram:0009471c  ld.w 0x8[sp],r28
ram:00094720  addi 0x10,sp,sp
ram:00094724  jmp [lp]
*/
