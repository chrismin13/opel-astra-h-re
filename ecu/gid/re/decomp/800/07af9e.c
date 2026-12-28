// FUN_ram_0007af9e @ ram:0007af9e  (244 bytes)

void FUN_ram_0007af9e(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x89a] = &DAT_ram_000d4e6c;
    param_1[0x8de] = 0;
    param_1[0x852] = &DAT_ram_000d4e6c;
    param_1[0x896] = 0;
    param_1[0x80a] = &DAT_ram_000d4e6c;
    param_1[0x84e] = 0;
    param_1[0x7c2] = &DAT_ram_000d4e6c;
    param_1[0x806] = 0;
    param_1[0x77d] = &DAT_ram_000d5034;
    param_1[0x7c1] = 0;
    param_1[0x740] = &DAT_ram_000d8b64;
    param_1[0x741] = 0;
    param_1[0x5e0] = &DAT_ram_000d4e6c;
    param_1[0x624] = 0;
    param_1[0x598] = &DAT_ram_000d4e6c;
    param_1[0x5dc] = 0;
    param_1[0x550] = &DAT_ram_000d4e6c;
    param_1[0x594] = 0;
    param_1[0x508] = &DAT_ram_000d4e6c;
    param_1[0x54c] = 0;
    param_1[0x4c3] = &DAT_ram_000d5034;
    param_1[0x507] = 0;
    param_1[0x486] = &DAT_ram_000d8b64;
    param_1[0x487] = 0;
    param_1[0x192] = &DAT_ram_000d8b64;
    param_1[0x193] = 0;
    param_1[3] = &DAT_ram_000d8b64;
    param_1[4] = 0;
    *param_1 = &DAT_ram_000d8bf4;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007af9e  add -0x4,sp
ram:0007afa0  st.w lp,0x0[sp]
ram:0007afa4  mov r6,r9
ram:0007afa6  cmp r0,r9
ram:0007afa8  be 0x0007b08a
ram:0007afaa  mov 0xd4e6c,r17
ram:0007afb0  st.w r17,0x2268[r9]
ram:0007afb4  st.w r0,0x2378[r9]
ram:0007afb8  mov 0xd4e6c,r16
ram:0007afbe  st.w r16,0x2148[r9]
ram:0007afc2  st.w r0,0x2258[r9]
ram:0007afc6  mov 0xd4e6c,r15
ram:0007afcc  st.w r15,0x2028[r9]
ram:0007afd0  st.w r0,0x2138[r9]
ram:0007afd4  mov 0xd4e6c,r14
ram:0007afda  st.w r14,0x1f08[r9]
ram:0007afde  st.w r0,0x2018[r9]
ram:0007afe2  mov 0xd5034,r13
ram:0007afe8  st.w r13,0x1df4[r9]
ram:0007afec  st.w r0,0x1f04[r9]
ram:0007aff0  mov 0xd8b64,r12
ram:0007aff6  st.w r12,0x1d00[r9]
ram:0007affa  st.w r0,0x1d04[r9]
ram:0007affe  mov 0xd4e6c,r11
ram:0007b004  st.w r11,0x1780[r9]
ram:0007b008  st.w r0,0x1890[r9]
ram:0007b00c  mov 0xd4e6c,r10
ram:0007b012  st.w r10,0x1660[r9]
ram:0007b016  st.w r0,0x1770[r9]
ram:0007b01a  mov 0xd4e6c,r17
ram:0007b020  st.w r17,0x1540[r9]
ram:0007b024  st.w r0,0x1650[r9]
ram:0007b028  mov 0xd4e6c,r16
ram:0007b02e  st.w r16,0x1420[r9]
ram:0007b032  st.w r0,0x1530[r9]
ram:0007b036  mov 0xd5034,r15
ram:0007b03c  st.w r15,0x130c[r9]
ram:0007b040  st.w r0,0x141c[r9]
ram:0007b044  mov 0xd8b64,r14
ram:0007b04a  st.w r14,0x1218[r9]
ram:0007b04e  st.w r0,0x121c[r9]
ram:0007b052  mov 0xd8b64,r13
ram:0007b058  st.w r13,0x648[r9]
ram:0007b05c  st.w r0,0x64c[r9]
ram:0007b060  mov 0xd8b64,r12
ram:0007b066  st.w r12,0xc[r9]
ram:0007b06a  st.w r0,0x10[r9]
ram:0007b06e  mov 0xd8bf4,r11
ram:0007b074  st.w r11,0x0[r9]
ram:0007b078  st.w r0,0x8[r9]
ram:0007b07c  andi 0x1,r7,r10
ram:0007b080  cmp r0,r10
ram:0007b082  be 0x0007b08a
ram:0007b084  mov r9,r6
ram:0007b086  jarl 0x000b5428,lp
ram:0007b08a  LAB_ram_0007b08a: ld.w 0x0[sp],lp
ram:0007b08e  add 0x4,sp
ram:0007b090  jmp [lp]
*/
