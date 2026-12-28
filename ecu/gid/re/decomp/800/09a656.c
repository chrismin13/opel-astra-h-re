// FUN_ram_0009a656 @ ram:0009a656  (146 bytes)

void FUN_ram_0009a656(int param_1)

{
  uint uVar1;
  int iVar2;
  int *local_10;
  
  local_10 = (int *)FUN_ram_0006e996(0x1000);
  if (local_10 != (int *)0x0) {
    uVar1 = FUN_ram_0009ddce(param_1 + 0x80,*local_10);
    iVar2 = FUN_ram_0009d85a(param_1 + 0x62e8,(uVar1 & 0xffff) + *local_10);
    uVar1 = (uVar1 & 0xffff) + iVar2;
    if ((uVar1 & 0xffff) == 0) {
      FUN_ram_0006ea0e(local_10);
    }
    else {
      *(short *)(local_10 + 1) = (short)uVar1;
      cs_post_message(0x76,&local_10,4);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009a656  add -0x10,sp
ram:0009a658  st.w lp,0xc[sp]
ram:0009a65c  st.w r28,0x8[sp]
ram:0009a660  st.w r29,0x4[sp]
ram:0009a664  mov r6,r28
ram:0009a666  mov 0x0,r29
ram:0009a668  movea 0x1000,r0,r6
ram:0009a66c  jarl 0x0006e996,lp
ram:0009a670  st.w r10,0x0[sp]
ram:0009a674  ld.w 0x0[sp],r17
ram:0009a678  cmp r0,r17
ram:0009a67a  be 0x0009a6d6
ram:0009a67c  movea 0x80,r28,r6
ram:0009a680  ld.w 0x0[sp],r16
ram:0009a684  ld.w 0x0[r16],r14
ram:0009a688  mov r29,r15
ram:0009a68a  add r14,r15
ram:0009a68c  mov r15,r7
ram:0009a68e  jarl 0x0009ddce,lp
ram:0009a692  add r10,r29
ram:0009a694  zxh r29
ram:0009a696  movea 0x62e8,r28,r6
ram:0009a69a  ld.w 0x0[sp],r13
ram:0009a69e  ld.w 0x0[r13],r11
ram:0009a6a2  mov r29,r12
ram:0009a6a4  add r11,r12
ram:0009a6a6  mov r12,r7
ram:0009a6a8  jarl 0x0009d85a,lp
ram:0009a6ac  add r10,r29
ram:0009a6ae  zxh r29
ram:0009a6b0  mov r29,r10
ram:0009a6b2  cmp r0,r10
ram:0009a6b4  be 0x0009a6ce
ram:0009a6b6  ld.w 0x0[sp],r17
ram:0009a6ba  st.h r29,0x4[r17]
ram:0009a6be  movea 0x0,sp,r7
ram:0009a6c2  movea 0x76,r0,r6
ram:0009a6c6  mov 0x4,r8
ram:0009a6c8  jarl 0x0003a4e6,lp
ram:0009a6cc  br 0x0009a6d6
ram:0009a6ce  LAB_ram_0009a6ce: ld.w 0x0[sp],r6
ram:0009a6d2  jarl 0x0006ea0e,lp
ram:0009a6d6  LAB_ram_0009a6d6: ld.w 0xc[sp],lp
ram:0009a6da  ld.w 0x4[sp],r29
ram:0009a6de  ld.w 0x8[sp],r28
ram:0009a6e2  addi 0x10,sp,sp
ram:0009a6e6  jmp [lp]
*/
