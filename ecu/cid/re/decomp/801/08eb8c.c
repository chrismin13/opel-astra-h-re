// CFuBase_ReleasePopup @ ram:0008eb8c  (78 bytes)

/* Kind 0x14 */

void CFuBase_ReleasePopup(int param_1,undefined1 param_2)

{
  undefined1 local_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  uStack_6 = 0;
  uStack_b = *(undefined1 *)(param_1 + 0x58);
  uStack_a = 0x14;
  uStack_7 = 0;
  local_c = 0x46;
  uStack_5 = 0;
  uStack_9 = param_2;
  uStack_8 = param_2;
  cs_call_subscribers(0x77,&local_c,8);
  return;
}


/* ---- disassembly ----
ram:0008eb8c  add -0xc,sp
ram:0008eb8e  st.w lp,0x8[sp]
ram:0008eb92  mov r6,r11
ram:0008eb94  mov r7,r10
ram:0008eb96  zxb r10
ram:0008eb98  st.b r0,0x6[sp]
ram:0008eb9c  ld.bu 0x58[r11],r17
ram:0008eba0  st.b r17,0x1[sp]
ram:0008eba4  st.b r10,0x4[sp]
ram:0008eba8  st.b r10,0x3[sp]
ram:0008ebac  movea 0x14,r0,r16
ram:0008ebb0  st.b r16,0x2[sp]
ram:0008ebb4  st.b r0,0x5[sp]
ram:0008ebb8  movea 0x46,r0,r15
ram:0008ebbc  st.b r15,0x0[sp]
ram:0008ebc0  st.b r0,0x7[sp]
ram:0008ebc4  movea 0x0,sp,r7
ram:0008ebc8  movea 0x77,r0,r6
ram:0008ebcc  mov 0x8,r8
ram:0008ebce  jarl 0x00039aae,lp
ram:0008ebd2  ld.w 0x8[sp],lp
ram:0008ebd6  add 0xc,sp
ram:0008ebd8  jmp [lp]
*/
