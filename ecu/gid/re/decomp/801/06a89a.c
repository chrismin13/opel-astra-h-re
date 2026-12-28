// FUN_ram_0006a89a @ ram:0006a89a  (60 bytes)

undefined1 FUN_ram_0006a89a(undefined2 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_0006a812(param_1,param_2,param_3);
  FUN_ram_0006b3c8();
  return uVar1;
}


/* ---- disassembly ----
ram:0006a89a  add -0x8,sp
ram:0006a89c  st.w lp,0x4[sp]
ram:0006a8a0  st.w r29,0x0[sp]
ram:0006a8a4  mov r6,r10
ram:0006a8a6  zxh r10
ram:0006a8a8  mov r7,r12
ram:0006a8aa  mov r8,r11
ram:0006a8ac  zxh r11
ram:0006a8ae  mov r10,r17
ram:0006a8b0  mov r17,r6
ram:0006a8b2  mov r12,r7
ram:0006a8b4  mov r11,r16
ram:0006a8b6  mov r16,r8
ram:0006a8b8  jarl 0x0006a812,lp
ram:0006a8bc  mov r10,r29
ram:0006a8be  jarl 0x0006b3c8,lp
ram:0006a8c2  mov r29,r15
ram:0006a8c4  mov r15,r11
ram:0006a8c6  zxb r11
ram:0006a8c8  mov r11,r10
ram:0006a8ca  ld.w 0x4[sp],lp
ram:0006a8ce  ld.w 0x0[sp],r29
ram:0006a8d2  add 0x8,sp
ram:0006a8d4  jmp [lp]
*/
