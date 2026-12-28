// FUN_ram_0009c490 @ ram:0009c490  (150 bytes)

uint FUN_ram_0009c490(int param_1,int param_2,undefined1 param_3,int param_4)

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
ram:0009c490  addi -0x18,sp,sp
ram:0009c494  st.w lp,0x14[sp]
ram:0009c498  st.w r25,0x10[sp]
ram:0009c49c  st.w r26,0xc[sp]
ram:0009c4a0  st.w r27,0x8[sp]
ram:0009c4a4  st.w r28,0x4[sp]
ram:0009c4a8  st.w r29,0x0[sp]
ram:0009c4ac  mov r6,r27
ram:0009c4ae  mov r7,r25
ram:0009c4b0  mov r8,r28
ram:0009c4b2  zxb r28
ram:0009c4b4  mov r9,r26
ram:0009c4b6  mov 0x0,r29
ram:0009c4b8  mov r27,r6
ram:0009c4ba  mov r25,r7
ram:0009c4bc  mov r28,r17
ram:0009c4be  mov r17,r8
ram:0009c4c0  mov r26,r9
ram:0009c4c2  jarl 0x0008f2f2,lp
ram:0009c4c6  mov r10,r11
ram:0009c4c8  mov r11,r29
ram:0009c4ca  cmp 0x3,r25
ram:0009c4cc  bne 0x0009c500
ram:0009c4ce  movea 0xc0,r27,r6
ram:0009c4d2  mov r28,r16
ram:0009c4d4  mov r16,r8
ram:0009c4d6  mov r29,r15
ram:0009c4d8  add r26,r15
ram:0009c4da  mov r15,r9
ram:0009c4dc  mov 0x3,r7
ram:0009c4de  jarl 0x0008bddc,lp
ram:0009c4e2  add r10,r29
ram:0009c4e4  zxh r29
ram:0009c4e6  movea 0xb0,r27,r6
ram:0009c4ea  mov r28,r14
ram:0009c4ec  mov r14,r8
ram:0009c4ee  mov r29,r13
ram:0009c4f0  add r26,r13
ram:0009c4f2  mov r13,r9
ram:0009c4f4  mov 0x3,r7
ram:0009c4f6  jarl 0x0008bddc,lp
ram:0009c4fa  mov r10,r11
ram:0009c4fc  add r11,r29
ram:0009c4fe  zxh r29
ram:0009c500  LAB_ram_0009c500: mov r29,r12
ram:0009c502  mov r12,r11
ram:0009c504  zxh r11
ram:0009c506  mov r11,r10
ram:0009c508  ld.w 0x14[sp],lp
ram:0009c50c  ld.w 0x0[sp],r29
ram:0009c510  ld.w 0x4[sp],r28
ram:0009c514  ld.w 0x8[sp],r27
ram:0009c518  ld.w 0xc[sp],r26
ram:0009c51c  ld.w 0x10[sp],r25
ram:0009c520  addi 0x18,sp,sp
ram:0009c524  jmp [lp]
*/
