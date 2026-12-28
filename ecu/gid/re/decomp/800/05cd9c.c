// FUN_ram_0005cd9c @ ram:0005cd9c  (68 bytes)

void FUN_ram_0005cd9c(int param_1)

{
  int iVar1;
  
  FUN_ram_0005cd50();
  (**(code **)(*(int *)(param_1 + 0x278) + 0x5c))
            (param_1 + 0x24c + (int)*(short *)(*(int *)(param_1 + 0x278) + 0x58));
  iVar1 = FUN_ram_0005073e();
  FUN_ram_0004d97a(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:0005cd9c  add -0x8,sp
ram:0005cd9e  st.w lp,0x4[sp]
ram:0005cda2  st.w r29,0x0[sp]
ram:0005cda6  mov r6,r29
ram:0005cda8  jarl 0x0005cd50,lp
ram:0005cdac  ld.w 0x278[r29],r10
ram:0005cdb0  ld.h 0x58[r10],r16
ram:0005cdb4  ld.w 0x5c[r10],r14
ram:0005cdb8  movea 0x24c,r29,r6
ram:0005cdbc  mov 0x5cdc6,lp
ram:0005cdc2  add r16,r6
ram:0005cdc4  jmp [r14]
ram:0005cdc6  jarl 0x0005073e,lp
ram:0005cdca  movea 0x4,r10,r6
ram:0005cdce  mov r29,r7
ram:0005cdd0  jarl 0x0004d97a,lp
ram:0005cdd4  ld.w 0x0[sp],r29
ram:0005cdd8  ld.w 0x4[sp],lp
ram:0005cddc  add 0x8,sp
ram:0005cdde  jmp [lp]
*/
