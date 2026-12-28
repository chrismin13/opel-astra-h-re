// FUN_ram_0006a83e @ ram:0006a83e  (60 bytes)

undefined1 FUN_ram_0006a83e(undefined2 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_0006a736(param_1,param_2,param_3);
  FUN_ram_0006b348();
  return uVar1;
}


/* ---- disassembly ----
ram:0006a83e  add -0x8,sp
ram:0006a840  st.w lp,0x4[sp]
ram:0006a844  st.w r29,0x0[sp]
ram:0006a848  mov r6,r10
ram:0006a84a  zxh r10
ram:0006a84c  mov r7,r12
ram:0006a84e  mov r8,r11
ram:0006a850  zxh r11
ram:0006a852  mov r10,r17
ram:0006a854  mov r17,r6
ram:0006a856  mov r12,r7
ram:0006a858  mov r11,r16
ram:0006a85a  mov r16,r8
ram:0006a85c  jarl 0x0006a736,lp
ram:0006a860  mov r10,r29
ram:0006a862  jarl 0x0006b348,lp
ram:0006a866  mov r29,r15
ram:0006a868  mov r15,r11
ram:0006a86a  zxb r11
ram:0006a86c  mov r11,r10
ram:0006a86e  ld.w 0x4[sp],lp
ram:0006a872  ld.w 0x0[sp],r29
ram:0006a876  add 0x8,sp
ram:0006a878  jmp [lp]
*/
