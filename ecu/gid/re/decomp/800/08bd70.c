// FUN_ram_0008bd70 @ ram:0008bd70  (50 bytes)

void FUN_ram_0008bd70(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_00038eca(param_2);
  FUN_ram_0008bce6(param_1,param_2,uVar1);
  return;
}


/* ---- disassembly ----
ram:0008bd70  add -0xc,sp
ram:0008bd72  st.w lp,0x8[sp]
ram:0008bd76  st.w r28,0x4[sp]
ram:0008bd7a  st.w r29,0x0[sp]
ram:0008bd7e  mov r6,r28
ram:0008bd80  mov r7,r29
ram:0008bd82  mov r29,r6
ram:0008bd84  jarl 0x00038eca,lp
ram:0008bd88  mov r28,r6
ram:0008bd8a  mov r29,r7
ram:0008bd8c  mov r10,r8
ram:0008bd8e  jarl 0x0008bce6,lp
ram:0008bd92  ld.w 0x8[sp],lp
ram:0008bd96  ld.w 0x0[sp],r29
ram:0008bd9a  ld.w 0x4[sp],r28
ram:0008bd9e  add 0xc,sp
ram:0008bda0  jmp [lp]
*/
