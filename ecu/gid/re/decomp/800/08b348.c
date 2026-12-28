// FUN_ram_0008b348 @ ram:0008b348  (116 bytes)

void FUN_ram_0008b348(int param_1,uint param_2)

{
  if (param_1 != 0) {
    FUN_ram_000b4ccc(param_1 + 0x1ba4,0x19,0x110,FUN_ram_0008b2d6,0,0);
    FUN_ram_000b4ccc(param_1 + 0x114,0x19,0x110,FUN_ram_0008b2d6,0,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008b348  addi -0x14,sp,sp
ram:0008b34c  st.w lp,0x10[sp]
ram:0008b350  st.w r28,0xc[sp]
ram:0008b354  st.w r29,0x8[sp]
ram:0008b358  mov r6,r29
ram:0008b35a  mov r7,r28
ram:0008b35c  cmp r0,r29
ram:0008b35e  be 0x0008b3aa
ram:0008b360  movea 0x1ba4,r29,r6
ram:0008b364  mov 0x8b2d6,r9
ram:0008b36a  st.w r0,0x0[sp]
ram:0008b36e  st.w r0,0x4[sp]
ram:0008b372  movea 0x19,r0,r7
ram:0008b376  movea 0x110,r0,r8
ram:0008b37a  jarl 0x000b4ccc,lp
ram:0008b37e  movea 0x114,r29,r6
ram:0008b382  mov 0x8b2d6,r9
ram:0008b388  st.w r0,0x0[sp]
ram:0008b38c  st.w r0,0x4[sp]
ram:0008b390  movea 0x19,r0,r7
ram:0008b394  movea 0x110,r0,r8
ram:0008b398  jarl 0x000b4ccc,lp
ram:0008b39c  andi 0x1,r28,r17
ram:0008b3a0  cmp r0,r17
ram:0008b3a2  be 0x0008b3aa
ram:0008b3a4  mov r29,r6
ram:0008b3a6  jarl 0x000b5428,lp
ram:0008b3aa  LAB_ram_0008b3aa: ld.w 0x10[sp],lp
ram:0008b3ae  ld.w 0x8[sp],r29
ram:0008b3b2  ld.w 0xc[sp],r28
ram:0008b3b6  addi 0x14,sp,sp
ram:0008b3ba  jmp [lp]
*/
