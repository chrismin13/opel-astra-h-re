// FUN_ram_0004cc3c @ ram:0004cc3c  (74 bytes)

void FUN_ram_0004cc3c(int param_1,uint param_2)

{
  param_2 = param_2 & *(byte *)(param_1 + 0x72);
  *(bool *)(param_1 + 0x68) = (param_2 & 0x10) != 0;
  *(bool *)(param_1 + 0x69) = (param_2 & 0x40) != 0;
  *(bool *)(param_1 + 0x6a) = (param_2 & 0x80) != 0;
  *(bool *)(param_1 + 0x71) = (param_2 & 0x20) != 0;
  *(uint *)(param_1 + 0x6c) = param_2 & 1;
  *(char *)(param_1 + 0x70) = (char)((int)(param_2 & 6) >> 1);
  return;
}


/* ---- disassembly ----
ram:0004cc3c  ld.bu 0x72[r6],r17
ram:0004cc40  and r17,r7
ram:0004cc42  andi 0x10,r7,r14
ram:0004cc46  setfne r10
ram:0004cc4a  st.b r10,0x68[r6]
ram:0004cc4e  andi 0x40,r7,r10
ram:0004cc52  setfne r10
ram:0004cc56  st.b r10,0x69[r6]
ram:0004cc5a  andi 0x80,r7,r15
ram:0004cc5e  setfne r10
ram:0004cc62  st.b r10,0x6a[r6]
ram:0004cc66  andi 0x20,r7,r16
ram:0004cc6a  setfne r10
ram:0004cc6e  st.b r10,0x71[r6]
ram:0004cc72  andi 0x1,r7,r12
ram:0004cc76  st.w r12,0x6c[r6]
ram:0004cc7a  andi 0x6,r7,r14
ram:0004cc7e  sar 0x1,r14
ram:0004cc80  st.b r14,0x70[r6]
ram:0004cc84  jmp [lp]
*/
