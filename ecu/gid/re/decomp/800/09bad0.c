// FUN_ram_0009bad0 @ ram:0009bad0  (294 bytes)

void FUN_ram_0009bad0(int param_1)

{
  *(undefined1 *)(param_1 + 700) = 1;
  FUN_ram_0008b3de(param_1 + 0x2b8,0);
  FUN_ram_0008b558(param_1 + 0x2b8,0x21,0);
  *(undefined1 *)(param_1 + 0x2cc) = 2;
  FUN_ram_0008b3de(param_1 + 0x2c8,0);
  FUN_ram_0008b536(param_1 + 0x2c8,0xd,1);
  *(undefined1 *)(param_1 + 0x2dc) = 3;
  FUN_ram_0008b3de(param_1 + 0x2d8,0);
  FUN_ram_0008b536(param_1 + 0x2d8,4,0x22);
  *(undefined1 *)(param_1 + 0x2ec) = 4;
  FUN_ram_0008b3de(param_1 + 0x2e8,0);
  FUN_ram_0008b536(param_1 + 0x2e8,0xc,0x20);
  FUN_ram_0008ccf4(param_1 + 0x2f8,0x18);
  *(undefined1 *)(param_1 + 0x8e) = (undefined1)DAT_ram_010418a8;
  FUN_ram_0009bc02(param_1,1);
  *(undefined1 *)(param_1 + 0x2fc) = 5;
  FUN_ram_0008b3de(param_1 + 0x2f8,&LAB_ram_00008128);
  FUN_ram_0008cd0c(param_1 + 0x2f8,*(undefined1 *)(param_1 + 0x8e));
  *(undefined1 *)(param_1 + 0x3967) = 6;
  *(undefined1 *)(param_1 + 0x3968) = 0xd;
  *(undefined1 *)(param_1 + 0xc) = 0x12;
  FUN_ram_0008e8f4(param_1,1);
  FUN_ram_0008e8dc(param_1,0);
  FUN_ram_0008e6e0(param_1,param_1 + 0x2b8);
  FUN_ram_0008e6e0(param_1,param_1 + 0x2c8);
  FUN_ram_0008e6e0(param_1,param_1 + 0x2d8);
  FUN_ram_0008e6e0(param_1,param_1 + 0x2e8);
  FUN_ram_0008e6e0(param_1,param_1 + 0x2f8);
  return;
}


/* ---- disassembly ----
ram:0009bad0  add -0x8,sp
ram:0009bad2  st.w lp,0x4[sp]
ram:0009bad6  st.w r29,0x0[sp]
ram:0009bada  mov r6,r29
ram:0009badc  mov 0x1,r17
ram:0009bade  st.b r17,0x2bc[r29]
ram:0009bae2  movea 0x2b8,r29,r6
ram:0009bae6  mov 0x0,r7
ram:0009bae8  jarl 0x0008b3de,lp
ram:0009baec  movea 0x2b8,r29,r6
ram:0009baf0  movea 0x21,r0,r7
ram:0009baf4  mov 0x0,r8
ram:0009baf6  jarl 0x0008b558,lp
ram:0009bafa  mov 0x2,r16
ram:0009bafc  st.b r16,0x2cc[r29]
ram:0009bb00  movea 0x2c8,r29,r6
ram:0009bb04  mov 0x0,r7
ram:0009bb06  jarl 0x0008b3de,lp
ram:0009bb0a  movea 0x2c8,r29,r6
ram:0009bb0e  mov 0xd,r7
ram:0009bb10  mov 0x1,r8
ram:0009bb12  jarl 0x0008b536,lp
ram:0009bb16  mov 0x3,r15
ram:0009bb18  st.b r15,0x2dc[r29]
ram:0009bb1c  movea 0x2d8,r29,r6
ram:0009bb20  mov 0x0,r7
ram:0009bb22  jarl 0x0008b3de,lp
ram:0009bb26  movea 0x2d8,r29,r6
ram:0009bb2a  mov 0x4,r7
ram:0009bb2c  movea 0x22,r0,r8
ram:0009bb30  jarl 0x0008b536,lp
ram:0009bb34  mov 0x4,r14
ram:0009bb36  st.b r14,0x2ec[r29]
ram:0009bb3a  movea 0x2e8,r29,r6
ram:0009bb3e  mov 0x0,r7
ram:0009bb40  jarl 0x0008b3de,lp
ram:0009bb44  movea 0x2e8,r29,r6
ram:0009bb48  mov 0xc,r7
ram:0009bb4a  movea 0x20,r0,r8
ram:0009bb4e  jarl 0x0008b536,lp
ram:0009bb52  movea 0x2f8,r29,r6
ram:0009bb56  movea 0x18,r0,r7
ram:0009bb5a  jarl 0x0008ccf4,lp
ram:0009bb5e  movhi 0x104,r0,r13
ram:0009bb62  ld.bu 0x18a8[r13],r13
ram:0009bb66  st.b r13,0x8e[r29]
ram:0009bb6a  mov r29,r6
ram:0009bb6c  mov 0x1,r7
ram:0009bb6e  jarl 0x0009bc02,lp
ram:0009bb72  mov 0x5,r12
ram:0009bb74  st.b r12,0x2fc[r29]
ram:0009bb78  movea 0x2f8,r29,r6
ram:0009bb7c  ori 0x8128,r0,r7
ram:0009bb80  jarl 0x0008b3de,lp
ram:0009bb84  movea 0x2f8,r29,r6
ram:0009bb88  ld.bu 0x8e[r29],r11
ram:0009bb8c  mov r11,r10
ram:0009bb8e  mov r10,r7
ram:0009bb90  jarl 0x0008cd0c,lp
ram:0009bb94  mov 0x6,r17
ram:0009bb96  st.b r17,0x3967[r29]
ram:0009bb9a  mov 0xd,r16
ram:0009bb9c  st.b r16,0x3968[r29]
ram:0009bba0  movea 0x12,r0,r15
ram:0009bba4  st.b r15,0xc[r29]
ram:0009bba8  mov r29,r6
ram:0009bbaa  mov 0x1,r7
ram:0009bbac  jarl 0x0008e8f4,lp
ram:0009bbb0  mov r29,r6
ram:0009bbb2  mov 0x0,r7
ram:0009bbb4  jarl 0x0008e8dc,lp
ram:0009bbb8  mov r29,r6
ram:0009bbba  movea 0x2b8,r29,r7
ram:0009bbbe  jarl 0x0008e6e0,lp
ram:0009bbc2  mov r29,r6
ram:0009bbc4  movea 0x2c8,r29,r7
ram:0009bbc8  jarl 0x0008e6e0,lp
ram:0009bbcc  mov r29,r6
ram:0009bbce  movea 0x2d8,r29,r7
ram:0009bbd2  jarl 0x0008e6e0,lp
ram:0009bbd6  mov r29,r6
ram:0009bbd8  movea 0x2e8,r29,r7
ram:0009bbdc  jarl 0x0008e6e0,lp
ram:0009bbe0  mov r29,r6
ram:0009bbe2  movea 0x2f8,r29,r7
ram:0009bbe6  jarl 0x0008e6e0,lp
ram:0009bbea  ld.w 0x4[sp],lp
ram:0009bbee  ld.w 0x0[sp],r29
ram:0009bbf2  add 0x8,sp
ram:0009bbf4  jmp [lp]
*/
