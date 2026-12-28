// FUN_ram_0007ec66 @ ram:0007ec66  (140 bytes)

void FUN_ram_0007ec66(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &DAT_ram_000d8b64;
    param_1[0x1b7] = 0;
    FUN_ram_000b4ccc(param_1 + 0x62,5,0x110,FUN_ram_0007ec44,0,0);
    FUN_ram_000b4ccc(param_1 + 0x52,4,0x10,FUN_ram_0007ec22,0,0);
    *param_1 = &DAT_ram_000d8bf4;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007ec66  addi -0x14,sp,sp
ram:0007ec6a  st.w lp,0x10[sp]
ram:0007ec6e  st.w r28,0xc[sp]
ram:0007ec72  st.w r29,0x8[sp]
ram:0007ec76  mov r6,r29
ram:0007ec78  mov r7,r28
ram:0007ec7a  cmp r0,r29
ram:0007ec7c  be 0x0007ece0
ram:0007ec7e  mov 0xd8b64,r17
ram:0007ec84  st.w r17,0x6d8[r29]
ram:0007ec88  st.w r0,0x6dc[r29]
ram:0007ec8c  movea 0x188,r29,r6
ram:0007ec90  mov 0x7ec44,r9
ram:0007ec96  st.w r0,0x0[sp]
ram:0007ec9a  st.w r0,0x4[sp]
ram:0007ec9e  mov 0x5,r7
ram:0007eca0  movea 0x110,r0,r8
ram:0007eca4  jarl 0x000b4ccc,lp
ram:0007eca8  movea 0x148,r29,r6
ram:0007ecac  mov 0x7ec22,r9
ram:0007ecb2  st.w r0,0x0[sp]
ram:0007ecb6  st.w r0,0x4[sp]
ram:0007ecba  mov 0x4,r7
ram:0007ecbc  movea 0x10,r0,r8
ram:0007ecc0  jarl 0x000b4ccc,lp
ram:0007ecc4  mov 0xd8bf4,r16
ram:0007ecca  st.w r16,0x0[r29]
ram:0007ecce  st.w r0,0x8[r29]
ram:0007ecd2  andi 0x1,r28,r15
ram:0007ecd6  cmp r0,r15
ram:0007ecd8  be 0x0007ece0
ram:0007ecda  mov r29,r6
ram:0007ecdc  jarl 0x000b5428,lp
ram:0007ece0  LAB_ram_0007ece0: ld.w 0x10[sp],lp
ram:0007ece4  ld.w 0x8[sp],r29
ram:0007ece8  ld.w 0xc[sp],r28
ram:0007ecec  addi 0x14,sp,sp
ram:0007ecf0  jmp [lp]
*/
