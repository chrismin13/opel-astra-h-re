// ListCache_FreeSlot @ ram:00051bbc  (68 bytes)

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
ram:00051bbc  add -0xc,sp
ram:00051bbe  st.w lp,0x8[sp]
ram:00051bc2  st.w r28,0x4[sp]
ram:00051bc6  st.w r29,0x0[sp]
ram:00051bca  mov r6,r29
ram:00051bcc  mov r8,r28
ram:00051bce  zxh r28
ram:00051bd0  addi -0xc8,r28,r0
ram:00051bd4  bc 0x00051bf0
ram:00051bd6  jarl 0x00051a5a,lp
ram:00051bda  ld.w 0x5e80[r29],r13
ram:00051bde  mul 0x78,r28,r0
ram:00051be2  add r29,r28
ram:00051be4  st.w r13,0x134[r28]
ram:00051be8  addi 0xc0,r28,r28
ram:00051bec  st.w r28,0x5e80[r29]
ram:00051bf0  LAB_ram_00051bf0: ld.w 0x4[sp],r28
ram:00051bf4  ld.w 0x0[sp],r29
ram:00051bf8  ld.w 0x8[sp],lp
ram:00051bfc  add 0xc,sp
ram:00051bfe  jmp [lp]
*/
