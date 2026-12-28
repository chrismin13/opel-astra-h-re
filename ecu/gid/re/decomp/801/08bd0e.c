// FUN_ram_0008bd0e @ ram:0008bd0e  (116 bytes)

void FUN_ram_0008bd0e(int param_1,uint param_2)

{
  if (param_1 != 0) {
    FUN_ram_000b5b8c(param_1 + 0x1ba4,0x19,0x110,FUN_ram_0008bc9c,0,0);
    FUN_ram_000b5b8c(param_1 + 0x114,0x19,0x110,FUN_ram_0008bc9c,0,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008bd0e  addi -0x14,sp,sp
ram:0008bd12  st.w lp,0x10[sp]
ram:0008bd16  st.w r28,0xc[sp]
ram:0008bd1a  st.w r29,0x8[sp]
ram:0008bd1e  mov r6,r29
ram:0008bd20  mov r7,r28
ram:0008bd22  cmp r0,r29
ram:0008bd24  be 0x0008bd70
ram:0008bd26  movea 0x1ba4,r29,r6
ram:0008bd2a  mov 0x8bc9c,r9
ram:0008bd30  st.w r0,0x0[sp]
ram:0008bd34  st.w r0,0x4[sp]
ram:0008bd38  movea 0x19,r0,r7
ram:0008bd3c  movea 0x110,r0,r8
ram:0008bd40  jarl 0x000b5b8c,lp
ram:0008bd44  movea 0x114,r29,r6
ram:0008bd48  mov 0x8bc9c,r9
ram:0008bd4e  st.w r0,0x0[sp]
ram:0008bd52  st.w r0,0x4[sp]
ram:0008bd56  movea 0x19,r0,r7
ram:0008bd5a  movea 0x110,r0,r8
ram:0008bd5e  jarl 0x000b5b8c,lp
ram:0008bd62  andi 0x1,r28,r17
ram:0008bd66  cmp r0,r17
ram:0008bd68  be 0x0008bd70
ram:0008bd6a  mov r29,r6
ram:0008bd6c  jarl 0x000b62e8,lp
ram:0008bd70  LAB_ram_0008bd70: ld.w 0x10[sp],lp
ram:0008bd74  ld.w 0x8[sp],r29
ram:0008bd78  ld.w 0xc[sp],r28
ram:0008bd7c  addi 0x14,sp,sp
ram:0008bd80  jmp [lp]
*/
