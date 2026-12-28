// FUN_ram_0008b656 @ ram:0008b656  (64 bytes)

void FUN_ram_0008b656(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = get_string(&DAT_ram_010418a8,param_2);
  uVar2 = FUN_ram_00038eca(uVar1);
  FUN_ram_0008b59a(param_1,uVar1,uVar2);
  return;
}


/* ---- disassembly ----
ram:0008b656  add -0xc,sp
ram:0008b658  st.w lp,0x8[sp]
ram:0008b65c  st.w r28,0x4[sp]
ram:0008b660  st.w r29,0x0[sp]
ram:0008b664  mov r6,r28
ram:0008b666  mov r7,r10
ram:0008b668  mov r10,r7
ram:0008b66a  mov 0x10418a8,r6
ram:0008b670  jarl 0x000a48be,lp
ram:0008b674  mov r10,r29
ram:0008b676  mov r29,r6
ram:0008b678  jarl 0x00038eca,lp
ram:0008b67c  mov r28,r6
ram:0008b67e  mov r29,r7
ram:0008b680  mov r10,r8
ram:0008b682  jarl 0x0008b59a,lp
ram:0008b686  ld.w 0x8[sp],lp
ram:0008b68a  ld.w 0x0[sp],r29
ram:0008b68e  ld.w 0x4[sp],r28
ram:0008b692  add 0xc,sp
ram:0008b694  jmp [lp]
*/
