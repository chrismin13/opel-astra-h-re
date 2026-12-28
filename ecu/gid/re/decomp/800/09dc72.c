// FUN_ram_0009dc72 @ ram:0009dc72  (214 bytes)

void FUN_ram_0009dc72(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1687] = &DAT_ram_000d8b64;
    param_1[0x1688] = 0;
    param_1[0x1544] = &DAT_ram_000d8b64;
    param_1[0x1545] = 0;
    param_1[0x1408] = &DAT_ram_000d8b64;
    param_1[0x1409] = 0;
    param_1[0x12c4] = &DAT_ram_000d8b64;
    param_1[0x12c5] = 0;
    FUN_ram_000b4ccc(param_1 + 0xc10,0x19,0x110,FUN_ram_0009dc50,0,0);
    FUN_ram_000b4ccc(param_1 + 0x56c,0x19,0x110,FUN_ram_0009dc50,0,0);
    param_1[0x469] = &DAT_ram_000d8b64;
    param_1[0x46a] = 0;
    param_1[0x1b1] = &DAT_ram_000d8b64;
    param_1[0x1b2] = 0;
    *param_1 = &DAT_ram_000d8bf4;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009dc72  addi -0x14,sp,sp
ram:0009dc76  st.w lp,0x10[sp]
ram:0009dc7a  st.w r28,0xc[sp]
ram:0009dc7e  st.w r29,0x8[sp]
ram:0009dc82  mov r6,r29
ram:0009dc84  mov r7,r28
ram:0009dc86  cmp r0,r29
ram:0009dc88  be 0x0009dd36
ram:0009dc8a  mov 0xd8b64,r17
ram:0009dc90  st.w r17,0x5a1c[r29]
ram:0009dc94  st.w r0,0x5a20[r29]
ram:0009dc98  mov 0xd8b64,r16
ram:0009dc9e  st.w r16,0x5510[r29]
ram:0009dca2  st.w r0,0x5514[r29]
ram:0009dca6  mov 0xd8b64,r15
ram:0009dcac  st.w r15,0x5020[r29]
ram:0009dcb0  st.w r0,0x5024[r29]
ram:0009dcb4  mov 0xd8b64,r14
ram:0009dcba  st.w r14,0x4b10[r29]
ram:0009dcbe  st.w r0,0x4b14[r29]
ram:0009dcc2  movea 0x3040,r29,r6
ram:0009dcc6  mov 0x9dc50,r9
ram:0009dccc  st.w r0,0x0[sp]
ram:0009dcd0  st.w r0,0x4[sp]
ram:0009dcd4  movea 0x19,r0,r7
ram:0009dcd8  movea 0x110,r0,r8
ram:0009dcdc  jarl 0x000b4ccc,lp
ram:0009dce0  movea 0x15b0,r29,r6
ram:0009dce4  mov 0x9dc50,r9
ram:0009dcea  st.w r0,0x0[sp]
ram:0009dcee  st.w r0,0x4[sp]
ram:0009dcf2  movea 0x19,r0,r7
ram:0009dcf6  movea 0x110,r0,r8
ram:0009dcfa  jarl 0x000b4ccc,lp
ram:0009dcfe  mov 0xd8b64,r13
ram:0009dd04  st.w r13,0x11a4[r29]
ram:0009dd08  st.w r0,0x11a8[r29]
ram:0009dd0c  mov 0xd8b64,r12
ram:0009dd12  st.w r12,0x6c4[r29]
ram:0009dd16  st.w r0,0x6c8[r29]
ram:0009dd1a  mov 0xd8bf4,r11
ram:0009dd20  st.w r11,0x0[r29]
ram:0009dd24  st.w r0,0x8[r29]
ram:0009dd28  andi 0x1,r28,r10
ram:0009dd2c  cmp r0,r10
ram:0009dd2e  be 0x0009dd36
ram:0009dd30  mov r29,r6
ram:0009dd32  jarl 0x000b5428,lp
ram:0009dd36  LAB_ram_0009dd36: ld.w 0x10[sp],lp
ram:0009dd3a  ld.w 0x8[sp],r29
ram:0009dd3e  ld.w 0xc[sp],r28
ram:0009dd42  addi 0x14,sp,sp
ram:0009dd46  jmp [lp]
*/
