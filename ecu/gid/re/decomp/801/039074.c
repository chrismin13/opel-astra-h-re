// FUN_ram_00039074 @ ram:00039074  (66 bytes)

void FUN_ram_00039074(int param_1,undefined4 param_2,uint param_3,undefined1 param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (param_3 & 0xffff) - 1;
  uVar1 = (uint)*(ushort *)(param_1 + 0x16);
  FUN_ram_000390b6(param_1,param_2,0,
                   iVar2 * (uint)(iVar2 <= (int)uVar1) + uVar1 * (iVar2 > (int)uVar1) & 0xffff,
                   param_4);
  return;
}


/* ---- disassembly ----
ram:00039074  add -0x8,sp
ram:00039076  st.w lp,0x4[sp]
ram:0003907a  mov r6,r12
ram:0003907c  mov r7,lp
ram:0003907e  mov r8,r10
ram:00039080  zxh r10
ram:00039082  mov r9,r11
ram:00039084  zxb r11
ram:00039086  mov r10,r17
ram:00039088  addi -0x1,r17,r16
ram:0003908c  ld.hu 0x16[r12],r15
ram:00039090  cmp r16,r15
ram:00039092  cmovge r16,r15,r14
ram:00039096  mov r14,r13
ram:00039098  zxh r13
ram:0003909a  mov r13,r10
ram:0003909c  mov r12,r6
ram:0003909e  mov lp,r7
ram:000390a0  mov r10,r12
ram:000390a2  mov r12,r9
ram:000390a4  st.w r11,0x0[sp]
ram:000390a8  mov 0x0,r8
ram:000390aa  jarl 0x000390b6,lp
ram:000390ae  ld.w 0x4[sp],lp
ram:000390b2  add 0x8,sp
ram:000390b4  jmp [lp]
*/
