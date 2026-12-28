// memset_words @ ram:000b9230  (86 bytes)

/* Fills by 32 bytes and words */

void memset_words(undefined4 *param_1,undefined4 param_2,int param_3)

{
  for (; 0x1c < param_3; param_3 = param_3 + -0x20) {
    *param_1 = param_2;
    param_1[1] = param_2;
    param_1[2] = param_2;
    param_1[3] = param_2;
    param_1[4] = param_2;
    param_1[5] = param_2;
    param_1[6] = param_2;
    param_1[7] = param_2;
    param_1 = param_1 + 8;
  }
  for (; 0 < param_3; param_3 = param_3 + -4) {
    *param_1 = param_2;
    param_1 = param_1 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:000b9230  add -0x8,sp
ram:000b9232  st.w lp,0x4[sp]
ram:000b9236  st.w r28,0x0[sp]
ram:000b923a  mov sp,r28
ram:000b923c  br 0x000b9266
ram:000b923e  LAB_ram_000b923e: st.w r7,0x0[r6]
ram:000b9242  st.w r7,0x4[r6]
ram:000b9246  st.w r7,0x8[r6]
ram:000b924a  st.w r7,0xc[r6]
ram:000b924e  st.w r7,0x10[r6]
ram:000b9252  st.w r7,0x14[r6]
ram:000b9256  st.w r7,0x18[r6]
ram:000b925a  st.w r7,0x1c[r6]
ram:000b925e  addi 0x20,r6,r6
ram:000b9262  addi -0x20,r8,r8
ram:000b9266  LAB_ram_000b9266: addi -0x1c,r8,r0
ram:000b926a  bgt 0x000b923e
ram:000b926c  br 0x000b9276
ram:000b926e  LAB_ram_000b926e: st.w r7,0x0[r6]
ram:000b9272  add 0x4,r6
ram:000b9274  add -0x4,r8
ram:000b9276  LAB_ram_000b9276: cmp r0,r8
ram:000b9278  bgt 0x000b926e
ram:000b927a  ld.w 0x4[sp],lp
ram:000b927e  ld.w 0x0[sp],r28
ram:000b9282  add 0x8,sp
ram:000b9284  jmp [lp]
*/
