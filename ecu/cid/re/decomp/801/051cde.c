// ListCache_FreeSlot @ ram:00051cde  (68 bytes)

void ListCache_FreeSlot(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 & 0xffff) < 200) {
    ListCache_CountDown();
    iVar1 = (param_3 & 0xffff) * 0x78 + param_1;
    *(undefined4 *)(iVar1 + 0x134) = *(undefined4 *)(param_1 + 0x5e80);
    *(int *)(param_1 + 0x5e80) = iVar1 + 0xc0;
  }
  return;
}


/* ---- disassembly ----
ram:00051cde  add -0xc,sp
ram:00051ce0  st.w lp,0x8[sp]
ram:00051ce4  st.w r28,0x4[sp]
ram:00051ce8  st.w r29,0x0[sp]
ram:00051cec  mov r6,r29
ram:00051cee  mov r8,r28
ram:00051cf0  zxh r28
ram:00051cf2  addi -0xc8,r28,r0
ram:00051cf6  bc 0x00051d12
ram:00051cf8  jarl 0x00051b7c,lp
ram:00051cfc  ld.w 0x5e80[r29],r13
ram:00051d00  mul 0x78,r28,r0
ram:00051d04  add r29,r28
ram:00051d06  st.w r13,0x134[r28]
ram:00051d0a  addi 0xc0,r28,r28
ram:00051d0e  st.w r28,0x5e80[r29]
ram:00051d12  LAB_ram_00051d12: ld.w 0x4[sp],r28
ram:00051d16  ld.w 0x0[sp],r29
ram:00051d1a  ld.w 0x8[sp],lp
ram:00051d1e  add 0xc,sp
ram:00051d20  jmp [lp]
*/
