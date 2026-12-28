// CBcTimer_Init @ ram:0007d8a2  (96 bytes)

/* Loads the three times; a running timer keeps running */

void CBcTimer_Init(int param_1)

{
  uint uVar1;
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x28) = 1;
  uVar1 = 0;
  do {
    *(undefined4 *)(uVar1 * 4 + param_1) = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 3);
  CBcTimer_ReadSnapshotValues(param_1);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x24);
  CBcTimer_RefreshScreen(param_1);
  return;
}


/* ---- disassembly ----
ram:0007d8a2  add -0x8,sp
ram:0007d8a4  st.w lp,0x4[sp]
ram:0007d8a8  st.w r29,0x0[sp]
ram:0007d8ac  mov r6,r29
ram:0007d8ae  st.w r0,0xc[r29]
ram:0007d8b2  st.w r0,0x10[r29]
ram:0007d8b6  st.b r0,0x1c[r29]
ram:0007d8ba  st.w r0,0x20[r29]
ram:0007d8be  st.w r0,0x24[r29]
ram:0007d8c2  mov 0x1,r17
ram:0007d8c4  st.b r17,0x28[r29]
ram:0007d8c8  mov 0x0,r10
ram:0007d8ca  LAB_ram_0007d8ca: mov r10,r15
ram:0007d8cc  shl 0x2,r15
ram:0007d8ce  mov r15,r16
ram:0007d8d0  mov r16,r14
ram:0007d8d2  add r29,r14
ram:0007d8d4  st.w r0,0x0[r14]
ram:0007d8d8  add 0x1,r10
ram:0007d8da  zxb r10
ram:0007d8dc  mov r10,r13
ram:0007d8de  cmp 0x3,r13
ram:0007d8e0  bc 0x0007d8ca
ram:0007d8e2  mov r29,r6
ram:0007d8e4  jarl 0x0007db64,lp
ram:0007d8e8  ld.w 0x24[r29],r12
ram:0007d8ec  st.w r12,0x10[r29]
ram:0007d8f0  mov r29,r6
ram:0007d8f2  jarl 0x0007db24,lp
ram:0007d8f6  ld.w 0x4[sp],lp
ram:0007d8fa  ld.w 0x0[sp],r29
ram:0007d8fe  add 0x8,sp
ram:0007d900  jmp [lp]
*/
