// FUN_ram_000a91cc @ ram:000a91cc  (94 bytes)

bool FUN_ram_000a91cc(undefined2 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = FUN_ram_000a9104(param_1,param_2,param_3);
  if (iVar1 != 0) {
    FUN_ram_000a9672(param_1,param_3);
  }
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:000a91cc  add -0x10,sp
ram:000a91ce  st.w lp,0xc[sp]
ram:000a91d2  st.w r27,0x8[sp]
ram:000a91d6  st.w r28,0x4[sp]
ram:000a91da  st.w r29,0x0[sp]
ram:000a91de  mov r6,r29
ram:000a91e0  zxh r29
ram:000a91e2  mov r7,r10
ram:000a91e4  mov r8,r28
ram:000a91e6  zxh r28
ram:000a91e8  mov 0x0,r27
ram:000a91ea  mov r29,r17
ram:000a91ec  mov r17,r6
ram:000a91ee  mov r10,r7
ram:000a91f0  mov r28,r16
ram:000a91f2  mov r16,r8
ram:000a91f4  jarl 0x000a9104,lp
ram:000a91f8  mov r10,r11
ram:000a91fa  cmp r0,r11
ram:000a91fc  be 0x000a920c
ram:000a91fe  mov r29,r15
ram:000a9200  mov r15,r6
ram:000a9202  mov r28,r14
ram:000a9204  mov r14,r7
ram:000a9206  jarl 0x000a9672,lp
ram:000a920a  mov 0x1,r27
ram:000a920c  LAB_ram_000a920c: mov r27,r13
ram:000a920e  mov r13,r11
ram:000a9210  zxb r11
ram:000a9212  mov r11,r10
ram:000a9214  ld.w 0xc[sp],lp
ram:000a9218  ld.w 0x0[sp],r29
ram:000a921c  ld.w 0x4[sp],r28
ram:000a9220  ld.w 0x8[sp],r27
ram:000a9224  addi 0x10,sp,sp
ram:000a9228  jmp [lp]
*/
