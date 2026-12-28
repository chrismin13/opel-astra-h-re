// FUN_ram_0006a85e @ ram:0006a85e  (60 bytes)

undefined1 FUN_ram_0006a85e(undefined2 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_0006a756(param_1,param_2,param_3);
  FUN_ram_0006b3c8();
  return uVar1;
}


/* ---- disassembly ----
ram:0006a85e  add -0x8,sp
ram:0006a860  st.w lp,0x4[sp]
ram:0006a864  st.w r29,0x0[sp]
ram:0006a868  mov r6,r10
ram:0006a86a  zxh r10
ram:0006a86c  mov r7,r12
ram:0006a86e  mov r8,r11
ram:0006a870  zxh r11
ram:0006a872  mov r10,r17
ram:0006a874  mov r17,r6
ram:0006a876  mov r12,r7
ram:0006a878  mov r11,r16
ram:0006a87a  mov r16,r8
ram:0006a87c  jarl 0x0006a756,lp
ram:0006a880  mov r10,r29
ram:0006a882  jarl 0x0006b3c8,lp
ram:0006a886  mov r29,r15
ram:0006a888  mov r15,r11
ram:0006a88a  zxb r11
ram:0006a88c  mov r11,r10
ram:0006a88e  ld.w 0x4[sp],lp
ram:0006a892  ld.w 0x0[sp],r29
ram:0006a896  add 0x8,sp
ram:0006a898  jmp [lp]
*/
