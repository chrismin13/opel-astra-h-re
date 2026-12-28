// FUN_ram_00035afa @ ram:00035afa  (126 bytes)

void FUN_ram_00035afa(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                     undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000a82ec();
  FUN_ram_000ab950(param_2,param_3,param_4);
  FUN_ram_000a828e();
  FUN_ram_000344a6(param_1,uVar1);
  FUN_ram_000344f8(param_1,param_5);
  return;
}


/* ---- disassembly ----
ram:00035afa  addi -0x1c,sp,sp
ram:00035afe  st.w lp,0x18[sp]
ram:00035b02  st.w r24,0x14[sp]
ram:00035b06  st.w r25,0x10[sp]
ram:00035b0a  st.w r26,0xc[sp]
ram:00035b0e  st.w r27,0x8[sp]
ram:00035b12  st.w r28,0x4[sp]
ram:00035b16  st.w r29,0x0[sp]
ram:00035b1a  mov r6,r26
ram:00035b1c  mov r7,r29
ram:00035b1e  zxb r29
ram:00035b20  mov r8,r28
ram:00035b22  zxb r28
ram:00035b24  mov r9,r27
ram:00035b26  zxb r27
ram:00035b28  ld.w 0x1c[sp],r24
ram:00035b2c  jarl 0x000a82ec,lp
ram:00035b30  mov r10,r25
ram:00035b32  mov r29,r17
ram:00035b34  mov r17,r6
ram:00035b36  mov r28,r16
ram:00035b38  mov r16,r7
ram:00035b3a  mov r27,r15
ram:00035b3c  mov r15,r8
ram:00035b3e  jarl 0x000ab950,lp
ram:00035b42  jarl 0x000a828e,lp
ram:00035b46  mov r26,r6
ram:00035b48  mov r25,r7
ram:00035b4a  jarl 0x000344a6,lp
ram:00035b4e  mov r26,r6
ram:00035b50  mov r24,r7
ram:00035b52  jarl 0x000344f8,lp
ram:00035b56  ld.w 0x18[sp],lp
ram:00035b5a  ld.w 0x0[sp],r29
ram:00035b5e  ld.w 0x4[sp],r28
ram:00035b62  ld.w 0x8[sp],r27
ram:00035b66  ld.w 0xc[sp],r26
ram:00035b6a  ld.w 0x10[sp],r25
ram:00035b6e  ld.w 0x14[sp],r24
ram:00035b72  addi 0x1c,sp,sp
ram:00035b76  jmp [lp]
*/
