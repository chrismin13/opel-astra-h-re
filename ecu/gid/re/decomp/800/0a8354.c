// FUN_ram_000a8354 @ ram:000a8354  (94 bytes)

bool FUN_ram_000a8354(undefined2 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = FUN_ram_000a828c(param_1,param_2,param_3);
  if (iVar1 != 0) {
    FUN_ram_000a87fa(param_1,param_3);
  }
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:000a8354  add -0x10,sp
ram:000a8356  st.w lp,0xc[sp]
ram:000a835a  st.w r27,0x8[sp]
ram:000a835e  st.w r28,0x4[sp]
ram:000a8362  st.w r29,0x0[sp]
ram:000a8366  mov r6,r29
ram:000a8368  zxh r29
ram:000a836a  mov r7,r10
ram:000a836c  mov r8,r28
ram:000a836e  zxh r28
ram:000a8370  mov 0x0,r27
ram:000a8372  mov r29,r17
ram:000a8374  mov r17,r6
ram:000a8376  mov r10,r7
ram:000a8378  mov r28,r16
ram:000a837a  mov r16,r8
ram:000a837c  jarl 0x000a828c,lp
ram:000a8380  mov r10,r11
ram:000a8382  cmp r0,r11
ram:000a8384  be 0x000a8394
ram:000a8386  mov r29,r15
ram:000a8388  mov r15,r6
ram:000a838a  mov r28,r14
ram:000a838c  mov r14,r7
ram:000a838e  jarl 0x000a87fa,lp
ram:000a8392  mov 0x1,r27
ram:000a8394  LAB_ram_000a8394: mov r27,r13
ram:000a8396  mov r13,r11
ram:000a8398  zxb r11
ram:000a839a  mov r11,r10
ram:000a839c  ld.w 0xc[sp],lp
ram:000a83a0  ld.w 0x0[sp],r29
ram:000a83a4  ld.w 0x4[sp],r28
ram:000a83a8  ld.w 0x8[sp],r27
ram:000a83ac  addi 0x10,sp,sp
ram:000a83b0  jmp [lp]
*/
