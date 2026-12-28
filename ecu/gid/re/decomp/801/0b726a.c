// FUN_ram_000b726a @ ram:000b726a  (104 bytes)

void FUN_ram_000b726a(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  param_3 = DAT_ram_01045e0c + param_3;
  param_4 = DAT_ram_01045e10 + param_4;
  iVar1 = FUN_ram_000ba4ca(0);
  while (iVar1 != 0) {
    FUN_ram_000b7104(param_1,param_2,param_3,param_4);
    iVar1 = FUN_ram_000ba470();
  }
  return;
}


/* ---- disassembly ----
ram:000b726a  addi -0x14,sp,sp
ram:000b726e  st.w lp,0x10[sp]
ram:000b7272  st.w r29,0x0[sp]
ram:000b7276  movhi 0x104,r0,r29
ram:000b727a  st.w r26,0xc[sp]
ram:000b727e  st.w r27,0x8[sp]
ram:000b7282  st.w r28,0x4[sp]
ram:000b7286  ld.w 0x5e0c[r29],r29
ram:000b728a  mov r7,r26
ram:000b728c  movhi 0x104,r0,r28
ram:000b7290  ld.w 0x5e10[r28],r28
ram:000b7294  add r8,r29
ram:000b7296  mov r6,r27
ram:000b7298  mov 0x0,r6
ram:000b729a  add r9,r28
ram:000b729c  jarl 0x000ba4ca,lp
ram:000b72a0  cmp r0,r10
ram:000b72a2  be 0x000b72b8
ram:000b72a4  LAB_ram_000b72a4: mov r27,r6
ram:000b72a6  mov r26,r7
ram:000b72a8  mov r29,r8
ram:000b72aa  mov r28,r9
ram:000b72ac  jarl 0x000b7104,lp
ram:000b72b0  jarl 0x000ba470,lp
ram:000b72b4  cmp r0,r10
ram:000b72b6  bne 0x000b72a4
ram:000b72b8  LAB_ram_000b72b8: ld.w 0xc[sp],r26
ram:000b72bc  ld.w 0x8[sp],r27
ram:000b72c0  ld.w 0x4[sp],r28
ram:000b72c4  ld.w 0x0[sp],r29
ram:000b72c8  ld.w 0x10[sp],lp
ram:000b72cc  addi 0x14,sp,sp
ram:000b72d0  jmp [lp]
*/
