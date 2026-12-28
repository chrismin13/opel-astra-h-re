// FUN_ram_0009c818 @ ram:0009c818  (130 bytes)

void FUN_ram_0009c818(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_ram_000b5b8c(param_1 + 0x7a7,0x19,0x110,FUN_ram_0009c7f6,0,0);
    FUN_ram_000b5b8c(param_1 + 0x103,0x19,0x110,FUN_ram_0009c7f6,0,0);
    *param_1 = &DAT_ram_000d9ddc;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009c818  addi -0x14,sp,sp
ram:0009c81c  st.w lp,0x10[sp]
ram:0009c820  st.w r28,0xc[sp]
ram:0009c824  st.w r29,0x8[sp]
ram:0009c828  mov r6,r29
ram:0009c82a  mov r7,r28
ram:0009c82c  cmp r0,r29
ram:0009c82e  be 0x0009c888
ram:0009c830  movea 0x1e9c,r29,r6
ram:0009c834  mov 0x9c7f6,r9
ram:0009c83a  st.w r0,0x0[sp]
ram:0009c83e  st.w r0,0x4[sp]
ram:0009c842  movea 0x19,r0,r7
ram:0009c846  movea 0x110,r0,r8
ram:0009c84a  jarl 0x000b5b8c,lp
ram:0009c84e  movea 0x40c,r29,r6
ram:0009c852  mov 0x9c7f6,r9
ram:0009c858  st.w r0,0x0[sp]
ram:0009c85c  st.w r0,0x4[sp]
ram:0009c860  movea 0x19,r0,r7
ram:0009c864  movea 0x110,r0,r8
ram:0009c868  jarl 0x000b5b8c,lp
ram:0009c86c  mov 0xd9ddc,r17
ram:0009c872  st.w r17,0x0[r29]
ram:0009c876  st.w r0,0x4[r29]
ram:0009c87a  andi 0x1,r28,r16
ram:0009c87e  cmp r0,r16
ram:0009c880  be 0x0009c888
ram:0009c882  mov r29,r6
ram:0009c884  jarl 0x000b62e8,lp
ram:0009c888  LAB_ram_0009c888: ld.w 0x10[sp],lp
ram:0009c88c  ld.w 0x8[sp],r29
ram:0009c890  ld.w 0xc[sp],r28
ram:0009c894  addi 0x14,sp,sp
ram:0009c898  jmp [lp]
*/
