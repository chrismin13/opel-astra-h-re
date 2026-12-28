// FUN_ram_0008c862 @ ram:0008c862  (64 bytes)

void FUN_ram_0008c862(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = get_string(&DAT_ram_010421d0,param_2);
  uVar2 = FUN_ram_00038c28(uVar1);
  FUN_ram_0008c6ac(param_1,uVar1,uVar2);
  return;
}


/* ---- disassembly ----
ram:0008c862  add -0xc,sp
ram:0008c864  st.w lp,0x8[sp]
ram:0008c868  st.w r28,0x4[sp]
ram:0008c86c  st.w r29,0x0[sp]
ram:0008c870  mov r6,r28
ram:0008c872  mov r7,r10
ram:0008c874  mov r10,r7
ram:0008c876  mov 0x10421d0,r6
ram:0008c87c  jarl 0x000a5688,lp
ram:0008c880  mov r10,r29
ram:0008c882  mov r29,r6
ram:0008c884  jarl 0x00038c28,lp
ram:0008c888  mov r28,r6
ram:0008c88a  mov r29,r7
ram:0008c88c  mov r10,r8
ram:0008c88e  jarl 0x0008c6ac,lp
ram:0008c892  ld.w 0x8[sp],lp
ram:0008c896  ld.w 0x0[sp],r29
ram:0008c89a  ld.w 0x4[sp],r28
ram:0008c89e  add 0xc,sp
ram:0008c8a0  jmp [lp]
*/
