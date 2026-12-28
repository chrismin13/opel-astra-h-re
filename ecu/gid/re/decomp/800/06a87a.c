// FUN_ram_0006a87a @ ram:0006a87a  (60 bytes)

undefined1 FUN_ram_0006a87a(undefined2 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_0006a7f2(param_1,param_2,param_3);
  FUN_ram_0006b348();
  return uVar1;
}


/* ---- disassembly ----
ram:0006a87a  add -0x8,sp
ram:0006a87c  st.w lp,0x4[sp]
ram:0006a880  st.w r29,0x0[sp]
ram:0006a884  mov r6,r10
ram:0006a886  zxh r10
ram:0006a888  mov r7,r12
ram:0006a88a  mov r8,r11
ram:0006a88c  zxh r11
ram:0006a88e  mov r10,r17
ram:0006a890  mov r17,r6
ram:0006a892  mov r12,r7
ram:0006a894  mov r11,r16
ram:0006a896  mov r16,r8
ram:0006a898  jarl 0x0006a7f2,lp
ram:0006a89c  mov r10,r29
ram:0006a89e  jarl 0x0006b348,lp
ram:0006a8a2  mov r29,r15
ram:0006a8a4  mov r15,r11
ram:0006a8a6  zxb r11
ram:0006a8a8  mov r11,r10
ram:0006a8aa  ld.w 0x4[sp],lp
ram:0006a8ae  ld.w 0x0[sp],r29
ram:0006a8b2  add 0x8,sp
ram:0006a8b4  jmp [lp]
*/
