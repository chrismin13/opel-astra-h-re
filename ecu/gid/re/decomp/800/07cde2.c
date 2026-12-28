// FUN_ram_0007cde2 @ ram:0007cde2  (140 bytes)

void FUN_ram_0007cde2(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &DAT_ram_000d8b64;
    param_1[0x1b7] = 0;
    FUN_ram_000b4ccc(param_1 + 0x62,5,0x110,FUN_ram_0007cdbe,0,0);
    FUN_ram_000b4ccc(param_1 + 0x52,4,0x10,FUN_ram_0007cd9c,0,0);
    *param_1 = &DAT_ram_000d8bf4;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007cde2  addi -0x14,sp,sp
ram:0007cde6  st.w lp,0x10[sp]
ram:0007cdea  st.w r28,0xc[sp]
ram:0007cdee  st.w r29,0x8[sp]
ram:0007cdf2  mov r6,r29
ram:0007cdf4  mov r7,r28
ram:0007cdf6  cmp r0,r29
ram:0007cdf8  be 0x0007ce5c
ram:0007cdfa  mov 0xd8b64,r17
ram:0007ce00  st.w r17,0x6d8[r29]
ram:0007ce04  st.w r0,0x6dc[r29]
ram:0007ce08  movea 0x188,r29,r6
ram:0007ce0c  mov 0x7cdbe,r9
ram:0007ce12  st.w r0,0x0[sp]
ram:0007ce16  st.w r0,0x4[sp]
ram:0007ce1a  mov 0x5,r7
ram:0007ce1c  movea 0x110,r0,r8
ram:0007ce20  jarl 0x000b4ccc,lp
ram:0007ce24  movea 0x148,r29,r6
ram:0007ce28  mov 0x7cd9c,r9
ram:0007ce2e  st.w r0,0x0[sp]
ram:0007ce32  st.w r0,0x4[sp]
ram:0007ce36  mov 0x4,r7
ram:0007ce38  movea 0x10,r0,r8
ram:0007ce3c  jarl 0x000b4ccc,lp
ram:0007ce40  mov 0xd8bf4,r16
ram:0007ce46  st.w r16,0x0[r29]
ram:0007ce4a  st.w r0,0x8[r29]
ram:0007ce4e  andi 0x1,r28,r15
ram:0007ce52  cmp r0,r15
ram:0007ce54  be 0x0007ce5c
ram:0007ce56  mov r29,r6
ram:0007ce58  jarl 0x000b5428,lp
ram:0007ce5c  LAB_ram_0007ce5c: ld.w 0x10[sp],lp
ram:0007ce60  ld.w 0x8[sp],r29
ram:0007ce64  ld.w 0xc[sp],r28
ram:0007ce68  addi 0x14,sp,sp
ram:0007ce6c  jmp [lp]
*/
