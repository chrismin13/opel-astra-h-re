// FUN_ram_0009d1ee @ ram:0009d1ee  (150 bytes)

uint FUN_ram_0009d1ee(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_0008f2f2(param_1,param_2,param_3,param_4);
  if (param_2 == 3) {
    iVar2 = FUN_ram_0008bddc(param_1 + 0xc0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008bddc(param_1 + 0xb0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009d1ee  addi -0x18,sp,sp
ram:0009d1f2  st.w lp,0x14[sp]
ram:0009d1f6  st.w r25,0x10[sp]
ram:0009d1fa  st.w r26,0xc[sp]
ram:0009d1fe  st.w r27,0x8[sp]
ram:0009d202  st.w r28,0x4[sp]
ram:0009d206  st.w r29,0x0[sp]
ram:0009d20a  mov r6,r27
ram:0009d20c  mov r7,r25
ram:0009d20e  mov r8,r28
ram:0009d210  zxb r28
ram:0009d212  mov r9,r26
ram:0009d214  mov 0x0,r29
ram:0009d216  mov r27,r6
ram:0009d218  mov r25,r7
ram:0009d21a  mov r28,r17
ram:0009d21c  mov r17,r8
ram:0009d21e  mov r26,r9
ram:0009d220  jarl 0x0008f2f2,lp
ram:0009d224  mov r10,r11
ram:0009d226  mov r11,r29
ram:0009d228  cmp 0x3,r25
ram:0009d22a  bne 0x0009d25e
ram:0009d22c  movea 0xc0,r27,r6
ram:0009d230  mov r28,r16
ram:0009d232  mov r16,r8
ram:0009d234  mov r29,r15
ram:0009d236  add r26,r15
ram:0009d238  mov r15,r9
ram:0009d23a  mov 0x3,r7
ram:0009d23c  jarl 0x0008bddc,lp
ram:0009d240  add r10,r29
ram:0009d242  zxh r29
ram:0009d244  movea 0xb0,r27,r6
ram:0009d248  mov r28,r14
ram:0009d24a  mov r14,r8
ram:0009d24c  mov r29,r13
ram:0009d24e  add r26,r13
ram:0009d250  mov r13,r9
ram:0009d252  mov 0x3,r7
ram:0009d254  jarl 0x0008bddc,lp
ram:0009d258  mov r10,r11
ram:0009d25a  add r11,r29
ram:0009d25c  zxh r29
ram:0009d25e  LAB_ram_0009d25e: mov r29,r12
ram:0009d260  mov r12,r11
ram:0009d262  zxh r11
ram:0009d264  mov r11,r10
ram:0009d266  ld.w 0x14[sp],lp
ram:0009d26a  ld.w 0x0[sp],r29
ram:0009d26e  ld.w 0x4[sp],r28
ram:0009d272  ld.w 0x8[sp],r27
ram:0009d276  ld.w 0xc[sp],r26
ram:0009d27a  ld.w 0x10[sp],r25
ram:0009d27e  addi 0x18,sp,sp
ram:0009d282  jmp [lp]
*/
