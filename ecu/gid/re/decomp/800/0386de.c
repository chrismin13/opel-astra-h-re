// FUN_ram_000386de @ ram:000386de  (64 bytes)

void FUN_ram_000386de(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 4) = param_3;
  FUN_ram_00038ba0(param_1 + 8,param_1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_000388aa(uVar1,param_1 + 8,param_2);
  return;
}


/* ---- disassembly ----
ram:000386de  add -0xc,sp
ram:000386e0  st.w lp,0x8[sp]
ram:000386e4  st.w r28,0x4[sp]
ram:000386e8  st.w r29,0x0[sp]
ram:000386ec  mov r6,r29
ram:000386ee  mov r7,r28
ram:000386f0  st.w r8,0x4[r29]
ram:000386f4  movea 0x8,r29,r6
ram:000386f8  mov r29,r7
ram:000386fa  jarl 0x00038ba0,lp
ram:000386fe  jarl 0x000089ea,lp
ram:00038702  mov r10,r6
ram:00038704  movea 0x8,r29,r7
ram:00038708  mov r28,r8
ram:0003870a  jarl 0x000388aa,lp
ram:0003870e  ld.w 0x8[sp],lp
ram:00038712  ld.w 0x0[sp],r29
ram:00038716  ld.w 0x4[sp],r28
ram:0003871a  add 0xc,sp
ram:0003871c  jmp [lp]
*/
