// FUN_ram_00079e38 @ ram:00079e38  (92 bytes)

undefined2 FUN_ram_00079e38(undefined4 param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  if (param_2 == 1) {
    FUN_ram_0008f2ba(param_1,7);
  }
  uVar1 = FUN_ram_0008f2f2(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00079e38  addi -0x14,sp,sp
ram:00079e3c  st.w lp,0x10[sp]
ram:00079e40  st.w r26,0xc[sp]
ram:00079e44  st.w r27,0x8[sp]
ram:00079e48  st.w r28,0x4[sp]
ram:00079e4c  st.w r29,0x0[sp]
ram:00079e50  mov r6,r28
ram:00079e52  mov r7,r27
ram:00079e54  mov r8,r29
ram:00079e56  zxb r29
ram:00079e58  mov r9,r26
ram:00079e5a  cmp 0x1,r27
ram:00079e5c  bne 0x00079e66
ram:00079e5e  mov r28,r6
ram:00079e60  mov 0x7,r7
ram:00079e62  jarl 0x0008f2ba,lp
ram:00079e66  LAB_ram_00079e66: mov r28,r6
ram:00079e68  mov r27,r7
ram:00079e6a  mov r29,r17
ram:00079e6c  mov r17,r8
ram:00079e6e  mov r26,r9
ram:00079e70  jarl 0x0008f2f2,lp
ram:00079e74  mov r10,r11
ram:00079e76  zxh r11
ram:00079e78  mov r11,r10
ram:00079e7a  ld.w 0x10[sp],lp
ram:00079e7e  ld.w 0x0[sp],r29
ram:00079e82  ld.w 0x4[sp],r28
ram:00079e86  ld.w 0x8[sp],r27
ram:00079e8a  ld.w 0xc[sp],r26
ram:00079e8e  addi 0x14,sp,sp
ram:00079e92  jmp [lp]
*/
