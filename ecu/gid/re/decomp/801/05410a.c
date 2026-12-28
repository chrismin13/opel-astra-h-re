// FUN_ram_0005410a @ ram:0005410a  (154 bytes)

void FUN_ram_0005410a(ushort *param_1,char param_2,char param_3)

{
  ushort uVar1;
  
  if (param_3 == '\0') {
    for (; ((uint)*param_1 < (uint)param_1[1] && (param_2 != '\0')); param_2 = param_2 + -1) {
      FUN_ram_000540c6(&DAT_ram_0105ab88,param_1,param_1[(*param_1 & 0x7f) + 2]);
      *param_1 = *param_1 + 1;
    }
  }
  else {
    for (; (*param_1 < param_1[1] && (param_2 != '\0')); param_2 = param_2 + -1) {
      uVar1 = param_1[1];
      param_1[1] = (ushort)(uVar1 - 1);
      FUN_ram_000540c6(&DAT_ram_0105ab88,param_1,param_1[(uVar1 - 1 & 0x7f) + 2]);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005410a  add -0xc,sp
ram:0005410c  st.w lp,0x8[sp]
ram:00054110  st.w r28,0x4[sp]
ram:00054114  st.w r29,0x0[sp]
ram:00054118  mov r6,r29
ram:0005411a  mov r7,r28
ram:0005411c  zxb r28
ram:0005411e  zxb r8
ram:00054120  cmp r0,r8
ram:00054122  be 0x00054184
ram:00054124  br 0x0005414c
ram:00054126  LAB_ram_00054126: ld.hu 0x2[r29],r16
ram:0005412a  add -0x1,r16
ram:0005412c  st.h r16,0x2[r29]
ram:00054130  andi 0x7f,r16,r14
ram:00054134  shl 0x1,r14
ram:00054136  add r29,r14
ram:00054138  ld.hu 0x4[r14],r8
ram:0005413c  mov 0x105ab88,r6
ram:00054142  mov r29,r7
ram:00054144  jarl 0x000540c6,lp
ram:00054148  add -0x1,r28
ram:0005414a  zxb r28
ram:0005414c  LAB_ram_0005414c: ld.hu 0x0[r29],r13
ram:00054150  ld.hu 0x2[r29],r14
ram:00054154  cmp r13,r14
ram:00054156  bnh 0x00054194
ram:00054158  cmp r0,r28
ram:0005415a  bne 0x00054126
ram:0005415c  br 0x00054194
ram:0005415e  LAB_ram_0005415e: andi 0x7f,r10,r10
ram:00054162  shl 0x1,r10
ram:00054164  add r29,r10
ram:00054166  ld.hu 0x4[r10],r8
ram:0005416a  mov r29,r7
ram:0005416c  mov 0x105ab88,r6
ram:00054172  jarl 0x000540c6,lp
ram:00054176  ld.hu 0x0[r29],r10
ram:0005417a  add -0x1,r28
ram:0005417c  zxb r28
ram:0005417e  add 0x1,r10
ram:00054180  st.h r10,0x0[r29]
ram:00054184  LAB_ram_00054184: ld.hu 0x2[r29],r17
ram:00054188  ld.hu 0x0[r29],r10
ram:0005418c  cmp r10,r17
ram:0005418e  bnh 0x00054194
ram:00054190  cmp r0,r28
ram:00054192  bne 0x0005415e
ram:00054194  LAB_ram_00054194: ld.w 0x4[sp],r28
ram:00054198  ld.w 0x0[sp],r29
ram:0005419c  ld.w 0x8[sp],lp
ram:000541a0  add 0xc,sp
ram:000541a2  jmp [lp]
*/
