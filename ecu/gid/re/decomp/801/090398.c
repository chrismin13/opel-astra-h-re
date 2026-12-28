// FUN_ram_00090398 @ ram:00090398  (78 bytes)

void FUN_ram_00090398(int param_1,undefined1 param_2)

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
  cs_post_message(0x77,&local_c,8);
  return;
}


/* ---- disassembly ----
ram:00090398  add -0xc,sp
ram:0009039a  st.w lp,0x8[sp]
ram:0009039e  mov r6,r11
ram:000903a0  mov r7,r10
ram:000903a2  zxb r10
ram:000903a4  st.b r0,0x6[sp]
ram:000903a8  ld.bu 0x58[r11],r17
ram:000903ac  st.b r17,0x1[sp]
ram:000903b0  st.b r10,0x4[sp]
ram:000903b4  st.b r10,0x3[sp]
ram:000903b8  movea 0x14,r0,r16
ram:000903bc  st.b r16,0x2[sp]
ram:000903c0  st.b r0,0x5[sp]
ram:000903c4  movea 0x46,r0,r15
ram:000903c8  st.b r15,0x0[sp]
ram:000903cc  st.b r0,0x7[sp]
ram:000903d0  movea 0x0,sp,r7
ram:000903d4  movea 0x77,r0,r6
ram:000903d8  mov 0x8,r8
ram:000903da  jarl 0x0003a250,lp
ram:000903de  ld.w 0x8[sp],lp
ram:000903e2  add 0xc,sp
ram:000903e4  jmp [lp]
*/
