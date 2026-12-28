// memset_words @ ram:000b8380  (86 bytes)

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
ram:000b8380  add -0x8,sp
ram:000b8382  st.w lp,0x4[sp]
ram:000b8386  st.w r28,0x0[sp]
ram:000b838a  mov sp,r28
ram:000b838c  br 0x000b83b6
ram:000b838e  LAB_ram_000b838e: st.w r7,0x0[r6]
ram:000b8392  st.w r7,0x4[r6]
ram:000b8396  st.w r7,0x8[r6]
ram:000b839a  st.w r7,0xc[r6]
ram:000b839e  st.w r7,0x10[r6]
ram:000b83a2  st.w r7,0x14[r6]
ram:000b83a6  st.w r7,0x18[r6]
ram:000b83aa  st.w r7,0x1c[r6]
ram:000b83ae  addi 0x20,r6,r6
ram:000b83b2  addi -0x20,r8,r8
ram:000b83b6  LAB_ram_000b83b6: addi -0x1c,r8,r0
ram:000b83ba  bgt 0x000b838e
ram:000b83bc  br 0x000b83c6
ram:000b83be  LAB_ram_000b83be: st.w r7,0x0[r6]
ram:000b83c2  add 0x4,r6
ram:000b83c4  add -0x4,r8
ram:000b83c6  LAB_ram_000b83c6: cmp r0,r8
ram:000b83c8  bgt 0x000b83be
ram:000b83ca  ld.w 0x4[sp],lp
ram:000b83ce  ld.w 0x0[sp],r28
ram:000b83d2  add 0x8,sp
ram:000b83d4  jmp [lp]
*/
