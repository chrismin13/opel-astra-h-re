// FUN_ram_0003843c @ ram:0003843c  (64 bytes)

void FUN_ram_0003843c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 4) = param_3;
  FUN_ram_000388fe(param_1 + 8,param_1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00038608(uVar1,param_1 + 8,param_2);
  return;
}


/* ---- disassembly ----
ram:0003843c  add -0xc,sp
ram:0003843e  st.w lp,0x8[sp]
ram:00038442  st.w r28,0x4[sp]
ram:00038446  st.w r29,0x0[sp]
ram:0003844a  mov r6,r29
ram:0003844c  mov r7,r28
ram:0003844e  st.w r8,0x4[r29]
ram:00038452  movea 0x8,r29,r6
ram:00038456  mov r29,r7
ram:00038458  jarl 0x000388fe,lp
ram:0003845c  jarl 0x000089ea,lp
ram:00038460  mov r10,r6
ram:00038462  movea 0x8,r29,r7
ram:00038466  mov r28,r8
ram:00038468  jarl 0x00038608,lp
ram:0003846c  ld.w 0x8[sp],lp
ram:00038470  ld.w 0x0[sp],r29
ram:00038474  ld.w 0x4[sp],r28
ram:00038478  add 0xc,sp
ram:0003847a  jmp [lp]
*/
