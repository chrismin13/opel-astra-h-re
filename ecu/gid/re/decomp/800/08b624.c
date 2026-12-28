// FUN_ram_0008b624 @ ram:0008b624  (50 bytes)

void FUN_ram_0008b624(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_00038eca(param_2);
  FUN_ram_0008b59a(param_1,param_2,uVar1);
  return;
}


/* ---- disassembly ----
ram:0008b624  add -0xc,sp
ram:0008b626  st.w lp,0x8[sp]
ram:0008b62a  st.w r28,0x4[sp]
ram:0008b62e  st.w r29,0x0[sp]
ram:0008b632  mov r6,r28
ram:0008b634  mov r7,r29
ram:0008b636  mov r29,r6
ram:0008b638  jarl 0x00038eca,lp
ram:0008b63c  mov r28,r6
ram:0008b63e  mov r29,r7
ram:0008b640  mov r10,r8
ram:0008b642  jarl 0x0008b59a,lp
ram:0008b646  ld.w 0x8[sp],lp
ram:0008b64a  ld.w 0x0[sp],r29
ram:0008b64e  ld.w 0x4[sp],r28
ram:0008b652  add 0xc,sp
ram:0008b654  jmp [lp]
*/
