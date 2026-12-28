// FUN_ram_0008c994 @ ram:0008c994  (44 bytes)

bool FUN_ram_0008c994(int param_1,int param_2,ushort param_3)

{
  if (6 < param_3) {
    *(ushort *)(param_1 + 0xdc) =
         CONCAT11(*(undefined1 *)(param_2 + 4),*(undefined1 *)(param_2 + 5));
  }
  return 6 < param_3;
}


/* ---- disassembly ----
ram:0008c994  zxh r8
ram:0008c996  mov r8,r17
ram:0008c998  cmp 0x7,r17
ram:0008c99a  bc 0x0008c9ba
ram:0008c99c  mov r7,r10
ram:0008c99e  ld.bu 0x4[r10],r16
ram:0008c9a2  mov r16,r15
ram:0008c9a4  shl 0x8,r15
ram:0008c9a6  ld.bu 0x5[r10],r14
ram:0008c9aa  mov r14,r13
ram:0008c9ac  or r15,r13
ram:0008c9ae  mov r13,r12
ram:0008c9b0  sxh r12
ram:0008c9b2  st.h r12,0xdc[r6]
ram:0008c9b6  mov 0x1,r11
ram:0008c9b8  br 0x0008c9bc
ram:0008c9ba  LAB_ram_0008c9ba: mov 0x0,r11
ram:0008c9bc  LAB_ram_0008c9bc: mov r11,r10
ram:0008c9be  jmp [lp]
*/
