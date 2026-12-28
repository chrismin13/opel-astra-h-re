// FUN_ram_0006f384 @ ram:0006f384  (42 bytes)

undefined1 FUN_ram_0006f384(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_ram_0006ebba();
  uVar1 = FUN_ram_0006f346(param_1,uVar2);
  return uVar1;
}


/* ---- disassembly ----
ram:0006f384  add -0x8,sp
ram:0006f386  st.w lp,0x4[sp]
ram:0006f38a  st.w r29,0x0[sp]
ram:0006f38e  mov r6,r29
ram:0006f390  jarl 0x0006ebba,lp
ram:0006f394  mov r29,r6
ram:0006f396  mov r10,r7
ram:0006f398  jarl 0x0006f346,lp
ram:0006f39c  mov r10,r11
ram:0006f39e  zxb r11
ram:0006f3a0  mov r11,r10
ram:0006f3a2  ld.w 0x4[sp],lp
ram:0006f3a6  ld.w 0x0[sp],r29
ram:0006f3aa  add 0x8,sp
ram:0006f3ac  jmp [lp]
*/
