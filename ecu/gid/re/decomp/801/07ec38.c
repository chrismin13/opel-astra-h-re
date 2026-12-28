// FUN_ram_0007ec38 @ ram:0007ec38  (140 bytes)

void FUN_ram_0007ec38(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &DAT_ram_000d9ddc;
    param_1[0x1b7] = 0;
    FUN_ram_000b5b8c(param_1 + 0x62,5,0x110,FUN_ram_0007ec14,0,0);
    FUN_ram_000b5b8c(param_1 + 0x52,4,0x10,FUN_ram_0007ebf2,0,0);
    *param_1 = &DAT_ram_000d9e6c;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007ec38  addi -0x14,sp,sp
ram:0007ec3c  st.w lp,0x10[sp]
ram:0007ec40  st.w r28,0xc[sp]
ram:0007ec44  st.w r29,0x8[sp]
ram:0007ec48  mov r6,r29
ram:0007ec4a  mov r7,r28
ram:0007ec4c  cmp r0,r29
ram:0007ec4e  be 0x0007ecb2
ram:0007ec50  mov 0xd9ddc,r17
ram:0007ec56  st.w r17,0x6d8[r29]
ram:0007ec5a  st.w r0,0x6dc[r29]
ram:0007ec5e  movea 0x188,r29,r6
ram:0007ec62  mov 0x7ec14,r9
ram:0007ec68  st.w r0,0x0[sp]
ram:0007ec6c  st.w r0,0x4[sp]
ram:0007ec70  mov 0x5,r7
ram:0007ec72  movea 0x110,r0,r8
ram:0007ec76  jarl 0x000b5b8c,lp
ram:0007ec7a  movea 0x148,r29,r6
ram:0007ec7e  mov 0x7ebf2,r9
ram:0007ec84  st.w r0,0x0[sp]
ram:0007ec88  st.w r0,0x4[sp]
ram:0007ec8c  mov 0x4,r7
ram:0007ec8e  movea 0x10,r0,r8
ram:0007ec92  jarl 0x000b5b8c,lp
ram:0007ec96  mov 0xd9e6c,r16
ram:0007ec9c  st.w r16,0x0[r29]
ram:0007eca0  st.w r0,0x8[r29]
ram:0007eca4  andi 0x1,r28,r15
ram:0007eca8  cmp r0,r15
ram:0007ecaa  be 0x0007ecb2
ram:0007ecac  mov r29,r6
ram:0007ecae  jarl 0x000b62e8,lp
ram:0007ecb2  LAB_ram_0007ecb2: ld.w 0x10[sp],lp
ram:0007ecb6  ld.w 0x8[sp],r29
ram:0007ecba  ld.w 0xc[sp],r28
ram:0007ecbe  addi 0x14,sp,sp
ram:0007ecc2  jmp [lp]
*/
