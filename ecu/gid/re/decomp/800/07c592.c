// FUN_ram_0007c592 @ ram:0007c592  (140 bytes)

void FUN_ram_0007c592(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &DAT_ram_000d8b64;
    param_1[0x1b7] = 0;
    FUN_ram_000b4ccc(param_1 + 0x62,5,0x110,FUN_ram_0007c4f2,0,0);
    FUN_ram_000b4ccc(param_1 + 0x52,4,0x10,FUN_ram_0007c46a,0,0);
    *param_1 = &DAT_ram_000d8bf4;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007c592  addi -0x14,sp,sp
ram:0007c596  st.w lp,0x10[sp]
ram:0007c59a  st.w r28,0xc[sp]
ram:0007c59e  st.w r29,0x8[sp]
ram:0007c5a2  mov r6,r29
ram:0007c5a4  mov r7,r28
ram:0007c5a6  cmp r0,r29
ram:0007c5a8  be 0x0007c60c
ram:0007c5aa  mov 0xd8b64,r17
ram:0007c5b0  st.w r17,0x6d8[r29]
ram:0007c5b4  st.w r0,0x6dc[r29]
ram:0007c5b8  movea 0x188,r29,r6
ram:0007c5bc  mov 0x7c4f2,r9
ram:0007c5c2  st.w r0,0x0[sp]
ram:0007c5c6  st.w r0,0x4[sp]
ram:0007c5ca  mov 0x5,r7
ram:0007c5cc  movea 0x110,r0,r8
ram:0007c5d0  jarl 0x000b4ccc,lp
ram:0007c5d4  movea 0x148,r29,r6
ram:0007c5d8  mov 0x7c46a,r9
ram:0007c5de  st.w r0,0x0[sp]
ram:0007c5e2  st.w r0,0x4[sp]
ram:0007c5e6  mov 0x4,r7
ram:0007c5e8  movea 0x10,r0,r8
ram:0007c5ec  jarl 0x000b4ccc,lp
ram:0007c5f0  mov 0xd8bf4,r16
ram:0007c5f6  st.w r16,0x0[r29]
ram:0007c5fa  st.w r0,0x8[r29]
ram:0007c5fe  andi 0x1,r28,r15
ram:0007c602  cmp r0,r15
ram:0007c604  be 0x0007c60c
ram:0007c606  mov r29,r6
ram:0007c608  jarl 0x000b5428,lp
ram:0007c60c  LAB_ram_0007c60c: ld.w 0x10[sp],lp
ram:0007c610  ld.w 0x8[sp],r29
ram:0007c614  ld.w 0xc[sp],r28
ram:0007c618  addi 0x14,sp,sp
ram:0007c61c  jmp [lp]
*/
