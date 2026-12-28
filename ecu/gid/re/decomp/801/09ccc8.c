// FUN_ram_0009ccc8 @ ram:0009ccc8  (144 bytes)

uint FUN_ram_0009ccc8(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_ram_0008f2f2(param_1,param_2,param_3,param_4);
  iVar2 = FUN_ram_0008bddc(param_1 + 0x2e8,param_2,param_3,iVar1 + param_4);
  uVar3 = iVar1 + iVar2 & 0xffff;
  iVar1 = FUN_ram_0008bddc(param_1 + 0x2d8,param_2,param_3,uVar3 + param_4);
  return uVar3 + iVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009ccc8  addi -0x18,sp,sp
ram:0009cccc  st.w lp,0x14[sp]
ram:0009ccd0  st.w r25,0x10[sp]
ram:0009ccd4  st.w r26,0xc[sp]
ram:0009ccd8  st.w r27,0x8[sp]
ram:0009ccdc  st.w r28,0x4[sp]
ram:0009cce0  st.w r29,0x0[sp]
ram:0009cce4  mov r6,r27
ram:0009cce6  mov r7,r26
ram:0009cce8  mov r8,r28
ram:0009ccea  zxb r28
ram:0009ccec  mov r9,r25
ram:0009ccee  mov 0x0,r29
ram:0009ccf0  mov r27,r6
ram:0009ccf2  mov r26,r7
ram:0009ccf4  mov r28,r17
ram:0009ccf6  mov r17,r8
ram:0009ccf8  mov r25,r9
ram:0009ccfa  jarl 0x0008f2f2,lp
ram:0009ccfe  mov r10,r29
ram:0009cd00  movea 0x2e8,r27,r6
ram:0009cd04  mov r26,r7
ram:0009cd06  mov r28,r16
ram:0009cd08  mov r16,r8
ram:0009cd0a  mov r29,r15
ram:0009cd0c  add r25,r15
ram:0009cd0e  mov r15,r9
ram:0009cd10  jarl 0x0008bddc,lp
ram:0009cd14  add r10,r29
ram:0009cd16  zxh r29
ram:0009cd18  movea 0x2d8,r27,r6
ram:0009cd1c  mov r26,r7
ram:0009cd1e  mov r28,r14
ram:0009cd20  mov r14,r8
ram:0009cd22  mov r29,r13
ram:0009cd24  add r25,r13
ram:0009cd26  mov r13,r9
ram:0009cd28  jarl 0x0008bddc,lp
ram:0009cd2c  mov r10,r11
ram:0009cd2e  add r11,r29
ram:0009cd30  zxh r29
ram:0009cd32  mov r29,r12
ram:0009cd34  mov r12,r11
ram:0009cd36  zxh r11
ram:0009cd38  mov r11,r10
ram:0009cd3a  ld.w 0x14[sp],lp
ram:0009cd3e  ld.w 0x0[sp],r29
ram:0009cd42  ld.w 0x4[sp],r28
ram:0009cd46  ld.w 0x8[sp],r27
ram:0009cd4a  ld.w 0xc[sp],r26
ram:0009cd4e  ld.w 0x10[sp],r25
ram:0009cd52  addi 0x18,sp,sp
ram:0009cd56  jmp [lp]
*/
