// FUN_ram_0009cd94 @ ram:0009cd94  (194 bytes)

uint FUN_ram_0009cd94(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_ram_0008e92c(param_1,param_2,param_3,param_4);
  if (param_2 == 3) {
    iVar2 = FUN_ram_0008b416(param_1 + 0xc0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008b416(param_1 + 0xb0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    uVar3 = FUN_ram_0009e864();
    uVar3 = FUN_ram_0009e924(uVar3);
    FUN_ram_0008c7da(param_1 + 0xe0,uVar3);
    iVar2 = FUN_ram_0008c9c0(param_1 + 0xe0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009cd94  addi -0x18,sp,sp
ram:0009cd98  st.w lp,0x14[sp]
ram:0009cd9c  st.w r25,0x10[sp]
ram:0009cda0  st.w r26,0xc[sp]
ram:0009cda4  st.w r27,0x8[sp]
ram:0009cda8  st.w r28,0x4[sp]
ram:0009cdac  st.w r29,0x0[sp]
ram:0009cdb0  mov r6,r27
ram:0009cdb2  mov r7,r25
ram:0009cdb4  mov r8,r28
ram:0009cdb6  zxb r28
ram:0009cdb8  mov r9,r26
ram:0009cdba  mov 0x0,r29
ram:0009cdbc  mov r27,r6
ram:0009cdbe  mov r25,r7
ram:0009cdc0  mov r28,r17
ram:0009cdc2  mov r17,r8
ram:0009cdc4  mov r26,r9
ram:0009cdc6  jarl 0x0008e92c,lp
ram:0009cdca  mov r10,r11
ram:0009cdcc  mov r11,r29
ram:0009cdce  cmp 0x3,r25
ram:0009cdd0  bne 0x0009ce30
ram:0009cdd2  movea 0xc0,r27,r6
ram:0009cdd6  mov r28,r16
ram:0009cdd8  mov r16,r8
ram:0009cdda  mov r29,r15
ram:0009cddc  add r26,r15
ram:0009cdde  mov r15,r9
ram:0009cde0  mov 0x3,r7
ram:0009cde2  jarl 0x0008b416,lp
ram:0009cde6  add r10,r29
ram:0009cde8  zxh r29
ram:0009cdea  movea 0xb0,r27,r6
ram:0009cdee  mov r28,r14
ram:0009cdf0  mov r14,r8
ram:0009cdf2  mov r29,r13
ram:0009cdf4  add r26,r13
ram:0009cdf6  mov r13,r9
ram:0009cdf8  mov 0x3,r7
ram:0009cdfa  jarl 0x0008b416,lp
ram:0009cdfe  add r10,r29
ram:0009ce00  zxh r29
ram:0009ce02  jarl 0x0009e864,lp
ram:0009ce06  mov r10,r6
ram:0009ce08  jarl 0x0009e924,lp
ram:0009ce0c  movea 0xe0,r27,r6
ram:0009ce10  mov r10,r7
ram:0009ce12  jarl 0x0008c7da,lp
ram:0009ce16  movea 0xe0,r27,r6
ram:0009ce1a  mov r28,r12
ram:0009ce1c  mov r12,r8
ram:0009ce1e  mov r29,r11
ram:0009ce20  add r26,r11
ram:0009ce22  mov r11,r9
ram:0009ce24  mov 0x3,r7
ram:0009ce26  jarl 0x0008c9c0,lp
ram:0009ce2a  mov r10,r11
ram:0009ce2c  add r11,r29
ram:0009ce2e  zxh r29
ram:0009ce30  LAB_ram_0009ce30: mov r29,r10
ram:0009ce32  mov r10,r11
ram:0009ce34  zxh r11
ram:0009ce36  mov r11,r10
ram:0009ce38  ld.w 0x14[sp],lp
ram:0009ce3c  ld.w 0x0[sp],r29
ram:0009ce40  ld.w 0x4[sp],r28
ram:0009ce44  ld.w 0x8[sp],r27
ram:0009ce48  ld.w 0xc[sp],r26
ram:0009ce4c  ld.w 0x10[sp],r25
ram:0009ce50  addi 0x18,sp,sp
ram:0009ce54  jmp [lp]
*/
