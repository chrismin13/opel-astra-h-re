// FUN_ram_0009e49e @ ram:0009e49e  (174 bytes)

uint FUN_ram_0009e49e(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_0008f2f2(param_1,param_2,param_3,param_4);
  if (param_2 == 3) {
    iVar2 = FUN_ram_0008bddc(param_1 + 0xc0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008bddc(param_1 + 0xb0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008bddc(param_1 + 0xa0,4,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009e49e  addi -0x18,sp,sp
ram:0009e4a2  st.w lp,0x14[sp]
ram:0009e4a6  st.w r25,0x10[sp]
ram:0009e4aa  st.w r26,0xc[sp]
ram:0009e4ae  st.w r27,0x8[sp]
ram:0009e4b2  st.w r28,0x4[sp]
ram:0009e4b6  st.w r29,0x0[sp]
ram:0009e4ba  mov r6,r27
ram:0009e4bc  mov r7,r25
ram:0009e4be  mov r8,r28
ram:0009e4c0  zxb r28
ram:0009e4c2  mov r9,r26
ram:0009e4c4  mov 0x0,r29
ram:0009e4c6  mov r27,r6
ram:0009e4c8  mov r25,r7
ram:0009e4ca  mov r28,r17
ram:0009e4cc  mov r17,r8
ram:0009e4ce  mov r26,r9
ram:0009e4d0  jarl 0x0008f2f2,lp
ram:0009e4d4  mov r10,r11
ram:0009e4d6  mov r11,r29
ram:0009e4d8  cmp 0x3,r25
ram:0009e4da  bne 0x0009e526
ram:0009e4dc  movea 0xc0,r27,r6
ram:0009e4e0  mov r28,r16
ram:0009e4e2  mov r16,r8
ram:0009e4e4  mov r29,r15
ram:0009e4e6  add r26,r15
ram:0009e4e8  mov r15,r9
ram:0009e4ea  mov 0x3,r7
ram:0009e4ec  jarl 0x0008bddc,lp
ram:0009e4f0  add r10,r29
ram:0009e4f2  zxh r29
ram:0009e4f4  movea 0xb0,r27,r6
ram:0009e4f8  mov r28,r14
ram:0009e4fa  mov r14,r8
ram:0009e4fc  mov r29,r13
ram:0009e4fe  add r26,r13
ram:0009e500  mov r13,r9
ram:0009e502  mov 0x3,r7
ram:0009e504  jarl 0x0008bddc,lp
ram:0009e508  add r10,r29
ram:0009e50a  zxh r29
ram:0009e50c  movea 0xa0,r27,r6
ram:0009e510  mov r28,r12
ram:0009e512  mov r12,r8
ram:0009e514  mov r29,r11
ram:0009e516  add r26,r11
ram:0009e518  mov r11,r9
ram:0009e51a  mov 0x4,r7
ram:0009e51c  jarl 0x0008bddc,lp
ram:0009e520  mov r10,r11
ram:0009e522  add r11,r29
ram:0009e524  zxh r29
ram:0009e526  LAB_ram_0009e526: mov r29,r10
ram:0009e528  mov r10,r11
ram:0009e52a  zxh r11
ram:0009e52c  mov r11,r10
ram:0009e52e  ld.w 0x14[sp],lp
ram:0009e532  ld.w 0x0[sp],r29
ram:0009e536  ld.w 0x4[sp],r28
ram:0009e53a  ld.w 0x8[sp],r27
ram:0009e53e  ld.w 0xc[sp],r26
ram:0009e542  ld.w 0x10[sp],r25
ram:0009e546  addi 0x18,sp,sp
ram:0009e54a  jmp [lp]
*/
