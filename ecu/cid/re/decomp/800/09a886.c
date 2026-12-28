// CSetDayNightPage_BuildUpdate @ ram:0009a886  (150 bytes)

/* Refresh */

uint CSetDayNightPage_BuildUpdate(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  if (param_2 == 3) {
    iVar2 = CWodRawItem_Build(param_1 + 0xc0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = CWodRawItem_Build(param_1 + 0xb0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009a886  addi -0x18,sp,sp
ram:0009a88a  st.w lp,0x14[sp]
ram:0009a88e  st.w r25,0x10[sp]
ram:0009a892  st.w r26,0xc[sp]
ram:0009a896  st.w r27,0x8[sp]
ram:0009a89a  st.w r28,0x4[sp]
ram:0009a89e  st.w r29,0x0[sp]
ram:0009a8a2  mov r6,r27
ram:0009a8a4  mov r7,r25
ram:0009a8a6  mov r8,r28
ram:0009a8a8  zxb r28
ram:0009a8aa  mov r9,r26
ram:0009a8ac  mov 0x0,r29
ram:0009a8ae  mov r27,r6
ram:0009a8b0  mov r25,r7
ram:0009a8b2  mov r28,r17
ram:0009a8b4  mov r17,r8
ram:0009a8b6  mov r26,r9
ram:0009a8b8  jarl 0x0008d038,lp
ram:0009a8bc  mov r10,r11
ram:0009a8be  mov r11,r29
ram:0009a8c0  cmp 0x3,r25
ram:0009a8c2  bne 0x0009a8f6
ram:0009a8c4  movea 0xc0,r27,r6
ram:0009a8c8  mov r28,r16
ram:0009a8ca  mov r16,r8
ram:0009a8cc  mov r29,r15
ram:0009a8ce  add r26,r15
ram:0009a8d0  mov r15,r9
ram:0009a8d2  mov 0x3,r7
ram:0009a8d4  jarl 0x00089b22,lp
ram:0009a8d8  add r10,r29
ram:0009a8da  zxh r29
ram:0009a8dc  movea 0xb0,r27,r6
ram:0009a8e0  mov r28,r14
ram:0009a8e2  mov r14,r8
ram:0009a8e4  mov r29,r13
ram:0009a8e6  add r26,r13
ram:0009a8e8  mov r13,r9
ram:0009a8ea  mov 0x3,r7
ram:0009a8ec  jarl 0x00089b22,lp
ram:0009a8f0  mov r10,r11
ram:0009a8f2  add r11,r29
ram:0009a8f4  zxh r29
ram:0009a8f6  LAB_ram_0009a8f6: mov r29,r12
ram:0009a8f8  mov r12,r11
ram:0009a8fa  zxh r11
ram:0009a8fc  mov r11,r10
ram:0009a8fe  ld.w 0x14[sp],lp
ram:0009a902  ld.w 0x0[sp],r29
ram:0009a906  ld.w 0x4[sp],r28
ram:0009a90a  ld.w 0x8[sp],r27
ram:0009a90e  ld.w 0xc[sp],r26
ram:0009a912  ld.w 0x10[sp],r25
ram:0009a916  addi 0x18,sp,sp
ram:0009a91a  jmp [lp]
*/
