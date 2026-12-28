// FUN_ram_000bfb20 @ ram:000bfb20  (84 bytes)

undefined4 FUN_ram_000bfb20(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 - 1U < 0x20) {
    iVar2 = FUN_ram_000bfa92();
    uVar1 = *(undefined4 *)(param_1 * 4 + iVar2);
    *(undefined4 *)(param_1 * 4 + iVar2) = param_2;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000bfb20  add -0x10,sp
ram:000bfb22  st.w lp,0xc[sp]
ram:000bfb26  st.w r28,0x8[sp]
ram:000bfb2a  addi 0x8,sp,r28
ram:000bfb2e  st.w r27,0x4[sp]
ram:000bfb32  st.w r29,0x0[sp]
ram:000bfb36  mov r6,r29
ram:000bfb38  mov r7,r27
ram:000bfb3a  addi -0x1,r29,r12
ram:000bfb3e  addi -0x20,r12,r0
ram:000bfb42  bnc 0x000bfb48
ram:000bfb44  mov -0x1,r7
ram:000bfb46  br 0x000bfb5c
ram:000bfb48  LAB_ram_000bfb48: jarl 0x000bfa92,lp
ram:000bfb4c  shl 0x2,r29
ram:000bfb4e  mov r29,r8
ram:000bfb50  add r10,r8
ram:000bfb52  ld.w 0x0[r8],r7
ram:000bfb56  add r10,r29
ram:000bfb58  st.w r27,0x0[r29]
ram:000bfb5c  LAB_ram_000bfb5c: ld.w 0xc[sp],lp
ram:000bfb60  ld.w 0x8[sp],r28
ram:000bfb64  ld.w 0x0[sp],r29
ram:000bfb68  ld.w 0x4[sp],r27
ram:000bfb6c  mov r7,r10
ram:000bfb6e  addi 0x10,sp,sp
ram:000bfb72  jmp [lp]
*/
