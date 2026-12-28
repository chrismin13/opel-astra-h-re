// FUN_ram_0006eb10 @ ram:0006eb10  (56 bytes)

void FUN_ram_0006eb10(undefined4 param_1,undefined2 param_2,undefined4 *param_3)

{
  FUN_ram_000acbce(*param_3,param_1,param_2);
  *(undefined2 *)(param_3 + 1) = param_2;
  return;
}


/* ---- disassembly ----
ram:0006eb10  add -0xc,sp
ram:0006eb12  st.w lp,0x8[sp]
ram:0006eb16  st.w r28,0x4[sp]
ram:0006eb1a  st.w r29,0x0[sp]
ram:0006eb1e  mov r6,r10
ram:0006eb20  mov r7,r29
ram:0006eb22  zxh r29
ram:0006eb24  mov r8,r28
ram:0006eb26  ld.w 0x0[r28],r6
ram:0006eb2a  mov r10,r7
ram:0006eb2c  mov r29,r17
ram:0006eb2e  mov r17,r8
ram:0006eb30  jarl 0x000acbce,lp
ram:0006eb34  st.h r29,0x4[r28]
ram:0006eb38  ld.w 0x8[sp],lp
ram:0006eb3c  ld.w 0x0[sp],r29
ram:0006eb40  ld.w 0x4[sp],r28
ram:0006eb44  add 0xc,sp
ram:0006eb46  jmp [lp]
*/
