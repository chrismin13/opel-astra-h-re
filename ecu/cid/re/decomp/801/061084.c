// CListWindow_ClearFrames @ ram:00061084  (24 bytes)

/* 40 frames */

void CListWindow_ClearFrames(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    *(undefined1 *)(uVar1 * 0x10 + param_1 + 0x2a50) = 0;
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 0x28);
  return;
}


/* ---- disassembly ----
ram:00061084  mov 0x0,r10
ram:00061086  LAB_ram_00061086: mov r10,r17
ram:00061088  shl 0x4,r17
ram:0006108a  add r6,r17
ram:0006108c  st.b r0,0x2a50[r17]
ram:00061090  add 0x1,r10
ram:00061092  zxh r10
ram:00061094  addi -0x28,r10,r0
ram:00061098  bnc 0x00061086
ram:0006109a  jmp [lp]
*/
