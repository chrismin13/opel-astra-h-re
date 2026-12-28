// FUN_ram_0009b6c6 @ ram:0009b6c6  (150 bytes)

uint FUN_ram_0009b6c6(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_0008e92c(param_1,param_2,param_3,param_4);
  if (param_2 == 3) {
    iVar2 = FUN_ram_0008b416(param_1 + 0xc0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008b416(param_1 + 0xb0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009b6c6  addi -0x18,sp,sp
ram:0009b6ca  st.w lp,0x14[sp]
ram:0009b6ce  st.w r25,0x10[sp]
ram:0009b6d2  st.w r26,0xc[sp]
ram:0009b6d6  st.w r27,0x8[sp]
ram:0009b6da  st.w r28,0x4[sp]
ram:0009b6de  st.w r29,0x0[sp]
ram:0009b6e2  mov r6,r27
ram:0009b6e4  mov r7,r25
ram:0009b6e6  mov r8,r28
ram:0009b6e8  zxb r28
ram:0009b6ea  mov r9,r26
ram:0009b6ec  mov 0x0,r29
ram:0009b6ee  mov r27,r6
ram:0009b6f0  mov r25,r7
ram:0009b6f2  mov r28,r17
ram:0009b6f4  mov r17,r8
ram:0009b6f6  mov r26,r9
ram:0009b6f8  jarl 0x0008e92c,lp
ram:0009b6fc  mov r10,r11
ram:0009b6fe  mov r11,r29
ram:0009b700  cmp 0x3,r25
ram:0009b702  bne 0x0009b736
ram:0009b704  movea 0xc0,r27,r6
ram:0009b708  mov r28,r16
ram:0009b70a  mov r16,r8
ram:0009b70c  mov r29,r15
ram:0009b70e  add r26,r15
ram:0009b710  mov r15,r9
ram:0009b712  mov 0x3,r7
ram:0009b714  jarl 0x0008b416,lp
ram:0009b718  add r10,r29
ram:0009b71a  zxh r29
ram:0009b71c  movea 0xb0,r27,r6
ram:0009b720  mov r28,r14
ram:0009b722  mov r14,r8
ram:0009b724  mov r29,r13
ram:0009b726  add r26,r13
ram:0009b728  mov r13,r9
ram:0009b72a  mov 0x3,r7
ram:0009b72c  jarl 0x0008b416,lp
ram:0009b730  mov r10,r11
ram:0009b732  add r11,r29
ram:0009b734  zxh r29
ram:0009b736  LAB_ram_0009b736: mov r29,r12
ram:0009b738  mov r12,r11
ram:0009b73a  zxh r11
ram:0009b73c  mov r11,r10
ram:0009b73e  ld.w 0x14[sp],lp
ram:0009b742  ld.w 0x0[sp],r29
ram:0009b746  ld.w 0x4[sp],r28
ram:0009b74a  ld.w 0x8[sp],r27
ram:0009b74e  ld.w 0xc[sp],r26
ram:0009b752  ld.w 0x10[sp],r25
ram:0009b756  addi 0x18,sp,sp
ram:0009b75a  jmp [lp]
*/
