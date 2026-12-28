// FUN_ram_000bd8fc @ ram:000bd8fc  (86 bytes)

void FUN_ram_000bd8fc(undefined4 *param_1,undefined4 param_2,int param_3)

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
ram:000bd8fc  add -0x8,sp
ram:000bd8fe  st.w lp,0x4[sp]
ram:000bd902  st.w r28,0x0[sp]
ram:000bd906  mov sp,r28
ram:000bd908  br 0x000bd932
ram:000bd90a  LAB_ram_000bd90a: st.w r7,0x0[r6]
ram:000bd90e  st.w r7,0x4[r6]
ram:000bd912  st.w r7,0x8[r6]
ram:000bd916  st.w r7,0xc[r6]
ram:000bd91a  st.w r7,0x10[r6]
ram:000bd91e  st.w r7,0x14[r6]
ram:000bd922  st.w r7,0x18[r6]
ram:000bd926  st.w r7,0x1c[r6]
ram:000bd92a  addi 0x20,r6,r6
ram:000bd92e  addi -0x20,r8,r8
ram:000bd932  LAB_ram_000bd932: addi -0x1c,r8,r0
ram:000bd936  bgt 0x000bd90a
ram:000bd938  br 0x000bd942
ram:000bd93a  LAB_ram_000bd93a: st.w r7,0x0[r6]
ram:000bd93e  add 0x4,r6
ram:000bd940  add -0x4,r8
ram:000bd942  LAB_ram_000bd942: cmp r0,r8
ram:000bd944  bgt 0x000bd93a
ram:000bd946  ld.w 0x4[sp],lp
ram:000bd94a  ld.w 0x0[sp],r28
ram:000bd94e  add 0x8,sp
ram:000bd950  jmp [lp]
*/
