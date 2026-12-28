// FUN_ram_0005aa46 @ ram:0005aa46  (94 bytes)

void FUN_ram_0005aa46(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x188) = 0;
  iVar1 = FUN_ram_0005073e();
  iVar2 = FUN_ram_0005073e();
  iVar1 = FUN_ram_0004f7aa(iVar1 + 0x15c14,((int)*(short *)(iVar2 + 0x15f2e) & 0x38U) >> 3);
  (**(code **)(*(int *)(iVar1 + 0x2c) + 0x34))(*(short *)(*(int *)(iVar1 + 0x2c) + 0x30) + iVar1);
  return;
}


/* ---- disassembly ----
ram:0005aa46  add -0x8,sp
ram:0005aa48  st.w lp,0x4[sp]
ram:0005aa4c  st.w r29,0x0[sp]
ram:0005aa50  st.b r0,0x188[r6]
ram:0005aa54  jarl 0x0005073e,lp
ram:0005aa58  mov r10,r29
ram:0005aa5a  jarl 0x0005073e,lp
ram:0005aa5e  movhi 0x1,r10,r10
ram:0005aa62  movea 0x5c14,r10,r10
ram:0005aa66  ld.h 0x31a[r10],r17
ram:0005aa6a  movhi 0x1,r29,r6
ram:0005aa6e  movea 0x5c14,r6,r6
ram:0005aa72  andi 0x38,r17,r7
ram:0005aa76  shr 0x3,r7
ram:0005aa78  zxb r7
ram:0005aa7a  jarl 0x0004f7aa,lp
ram:0005aa7e  mov r10,r12
ram:0005aa80  ld.w 0x2c[r12],r11
ram:0005aa84  ld.h 0x30[r11],r10
ram:0005aa88  ld.w 0x34[r11],r17
ram:0005aa8c  mov 0x5aa98,lp
ram:0005aa92  mov r10,r6
ram:0005aa94  add r12,r6
ram:0005aa96  jmp [r17]
ram:0005aa98  ld.w 0x0[sp],r29
ram:0005aa9c  ld.w 0x4[sp],lp
ram:0005aaa0  add 0x8,sp
ram:0005aaa2  jmp [lp]
*/
