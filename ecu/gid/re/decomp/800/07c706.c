// FUN_ram_0007c706 @ ram:0007c706  (92 bytes)

void FUN_ram_0007c706(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_c8 [124];
  undefined1 auStack_4c [64];
  
  uVar1 = FUN_ram_0007c620(param_1);
  FUN_ram_000bcaae(auStack_4c,"Testmode:%s",uVar1);
  uVar1 = FUN_ram_0008bf76(param_2,auStack_c8,auStack_4c);
  FUN_ram_0008bce6(param_2,auStack_c8,uVar1);
  return;
}


/* ---- disassembly ----
ram:0007c706  addi -0xc8,sp,sp
ram:0007c70a  st.w lp,0xc4[sp]
ram:0007c70e  st.w r28,0xc0[sp]
ram:0007c712  st.w r29,0xbc[sp]
ram:0007c716  mov r6,r11
ram:0007c718  mov r7,r29
ram:0007c71a  mov 0x0,r10
ram:0007c71c  movea 0x7c,sp,r28
ram:0007c720  mov r11,r6
ram:0007c722  jarl 0x0007c620,lp
ram:0007c726  mov r28,r6
ram:0007c728  mov r10,r8
ram:0007c72a  mov 0xd5314,r7
ram:0007c730  jarl 0x000bcaae,lp
ram:0007c734  mov r29,r6
ram:0007c736  movea 0x0,sp,r7
ram:0007c73a  movea 0x7c,sp,r8
ram:0007c73e  jarl 0x0008bf76,lp
ram:0007c742  mov r29,r6
ram:0007c744  mov r10,r17
ram:0007c746  mov r17,r8
ram:0007c748  movea 0x0,sp,r7
ram:0007c74c  jarl 0x0008bce6,lp
ram:0007c750  ld.w 0xc4[sp],lp
ram:0007c754  ld.w 0xbc[sp],r29
ram:0007c758  ld.w 0xc0[sp],r28
ram:0007c75c  addi 0xc8,sp,sp
ram:0007c760  jmp [lp]
*/
