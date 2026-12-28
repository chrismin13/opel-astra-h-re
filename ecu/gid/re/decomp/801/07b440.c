// FUN_ram_0007b440 @ ram:0007b440  (244 bytes)

void FUN_ram_0007b440(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x89a] = &DAT_ram_000d5fa8;
    param_1[0x8de] = 0;
    param_1[0x852] = &DAT_ram_000d5fa8;
    param_1[0x896] = 0;
    param_1[0x80a] = &DAT_ram_000d5fa8;
    param_1[0x84e] = 0;
    param_1[0x7c2] = &DAT_ram_000d5fa8;
    param_1[0x806] = 0;
    param_1[0x77d] = &DAT_ram_000d6170;
    param_1[0x7c1] = 0;
    param_1[0x740] = &DAT_ram_000d9ddc;
    param_1[0x741] = 0;
    param_1[0x5e0] = &DAT_ram_000d5fa8;
    param_1[0x624] = 0;
    param_1[0x598] = &DAT_ram_000d5fa8;
    param_1[0x5dc] = 0;
    param_1[0x550] = &DAT_ram_000d5fa8;
    param_1[0x594] = 0;
    param_1[0x508] = &DAT_ram_000d5fa8;
    param_1[0x54c] = 0;
    param_1[0x4c3] = &DAT_ram_000d6170;
    param_1[0x507] = 0;
    param_1[0x486] = &DAT_ram_000d9ddc;
    param_1[0x487] = 0;
    param_1[0x192] = &DAT_ram_000d9ddc;
    param_1[0x193] = 0;
    param_1[3] = &DAT_ram_000d9ddc;
    param_1[4] = 0;
    *param_1 = &DAT_ram_000d9e6c;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007b440  add -0x4,sp
ram:0007b442  st.w lp,0x0[sp]
ram:0007b446  mov r6,r9
ram:0007b448  cmp r0,r9
ram:0007b44a  be 0x0007b52c
ram:0007b44c  mov 0xd5fa8,r17
ram:0007b452  st.w r17,0x2268[r9]
ram:0007b456  st.w r0,0x2378[r9]
ram:0007b45a  mov 0xd5fa8,r16
ram:0007b460  st.w r16,0x2148[r9]
ram:0007b464  st.w r0,0x2258[r9]
ram:0007b468  mov 0xd5fa8,r15
ram:0007b46e  st.w r15,0x2028[r9]
ram:0007b472  st.w r0,0x2138[r9]
ram:0007b476  mov 0xd5fa8,r14
ram:0007b47c  st.w r14,0x1f08[r9]
ram:0007b480  st.w r0,0x2018[r9]
ram:0007b484  mov 0xd6170,r13
ram:0007b48a  st.w r13,0x1df4[r9]
ram:0007b48e  st.w r0,0x1f04[r9]
ram:0007b492  mov 0xd9ddc,r12
ram:0007b498  st.w r12,0x1d00[r9]
ram:0007b49c  st.w r0,0x1d04[r9]
ram:0007b4a0  mov 0xd5fa8,r11
ram:0007b4a6  st.w r11,0x1780[r9]
ram:0007b4aa  st.w r0,0x1890[r9]
ram:0007b4ae  mov 0xd5fa8,r10
ram:0007b4b4  st.w r10,0x1660[r9]
ram:0007b4b8  st.w r0,0x1770[r9]
ram:0007b4bc  mov 0xd5fa8,r17
ram:0007b4c2  st.w r17,0x1540[r9]
ram:0007b4c6  st.w r0,0x1650[r9]
ram:0007b4ca  mov 0xd5fa8,r16
ram:0007b4d0  st.w r16,0x1420[r9]
ram:0007b4d4  st.w r0,0x1530[r9]
ram:0007b4d8  mov 0xd6170,r15
ram:0007b4de  st.w r15,0x130c[r9]
ram:0007b4e2  st.w r0,0x141c[r9]
ram:0007b4e6  mov 0xd9ddc,r14
ram:0007b4ec  st.w r14,0x1218[r9]
ram:0007b4f0  st.w r0,0x121c[r9]
ram:0007b4f4  mov 0xd9ddc,r13
ram:0007b4fa  st.w r13,0x648[r9]
ram:0007b4fe  st.w r0,0x64c[r9]
ram:0007b502  mov 0xd9ddc,r12
ram:0007b508  st.w r12,0xc[r9]
ram:0007b50c  st.w r0,0x10[r9]
ram:0007b510  mov 0xd9e6c,r11
ram:0007b516  st.w r11,0x0[r9]
ram:0007b51a  st.w r0,0x8[r9]
ram:0007b51e  andi 0x1,r7,r10
ram:0007b522  cmp r0,r10
ram:0007b524  be 0x0007b52c
ram:0007b526  mov r9,r6
ram:0007b528  jarl 0x000b62e8,lp
ram:0007b52c  LAB_ram_0007b52c: ld.w 0x0[sp],lp
ram:0007b530  add 0x4,sp
ram:0007b532  jmp [lp]
*/
