// CListWindow_ClearFrames @ ram:00060f62  (24 bytes)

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
ram:00060f62  mov 0x0,r10
ram:00060f64  LAB_ram_00060f64: mov r10,r17
ram:00060f66  shl 0x4,r17
ram:00060f68  add r6,r17
ram:00060f6a  st.b r0,0x2a50[r17]
ram:00060f6e  add 0x1,r10
ram:00060f70  zxh r10
ram:00060f72  addi -0x28,r10,r0
ram:00060f76  bnc 0x00060f64
ram:00060f78  jmp [lp]
*/
