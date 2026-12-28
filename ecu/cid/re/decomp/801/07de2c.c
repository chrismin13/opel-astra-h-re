// CBcTimer_Init @ ram:0007de2c  (96 bytes)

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
ram:0007de2c  add -0x8,sp
ram:0007de2e  st.w lp,0x4[sp]
ram:0007de32  st.w r29,0x0[sp]
ram:0007de36  mov r6,r29
ram:0007de38  st.w r0,0xc[r29]
ram:0007de3c  st.w r0,0x10[r29]
ram:0007de40  st.b r0,0x1c[r29]
ram:0007de44  st.w r0,0x20[r29]
ram:0007de48  st.w r0,0x24[r29]
ram:0007de4c  mov 0x1,r17
ram:0007de4e  st.b r17,0x28[r29]
ram:0007de52  mov 0x0,r10
ram:0007de54  LAB_ram_0007de54: mov r10,r15
ram:0007de56  shl 0x2,r15
ram:0007de58  mov r15,r16
ram:0007de5a  mov r16,r14
ram:0007de5c  add r29,r14
ram:0007de5e  st.w r0,0x0[r14]
ram:0007de62  add 0x1,r10
ram:0007de64  zxb r10
ram:0007de66  mov r10,r13
ram:0007de68  cmp 0x3,r13
ram:0007de6a  bc 0x0007de54
ram:0007de6c  mov r29,r6
ram:0007de6e  jarl 0x0007e0ee,lp
ram:0007de72  ld.w 0x24[r29],r12
ram:0007de76  st.w r12,0x10[r29]
ram:0007de7a  mov r29,r6
ram:0007de7c  jarl 0x0007e0ae,lp
ram:0007de80  ld.w 0x4[sp],lp
ram:0007de84  ld.w 0x0[sp],r29
ram:0007de88  add 0x8,sp
ram:0007de8a  jmp [lp]
*/
