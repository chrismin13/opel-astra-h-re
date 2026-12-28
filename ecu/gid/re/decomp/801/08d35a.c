// FUN_ram_0008d35a @ ram:0008d35a  (44 bytes)

bool FUN_ram_0008d35a(int param_1,int param_2,ushort param_3)

{
  if (6 < param_3) {
    *(ushort *)(param_1 + 0xdc) =
         CONCAT11(*(undefined1 *)(param_2 + 4),*(undefined1 *)(param_2 + 5));
  }
  return 6 < param_3;
}


/* ---- disassembly ----
ram:0008d35a  zxh r8
ram:0008d35c  mov r8,r17
ram:0008d35e  cmp 0x7,r17
ram:0008d360  bc 0x0008d380
ram:0008d362  mov r7,r10
ram:0008d364  ld.bu 0x4[r10],r16
ram:0008d368  mov r16,r15
ram:0008d36a  shl 0x8,r15
ram:0008d36c  ld.bu 0x5[r10],r14
ram:0008d370  mov r14,r13
ram:0008d372  or r15,r13
ram:0008d374  mov r13,r12
ram:0008d376  sxh r12
ram:0008d378  st.h r12,0xdc[r6]
ram:0008d37c  mov 0x1,r11
ram:0008d37e  br 0x0008d382
ram:0008d380  LAB_ram_0008d380: mov 0x0,r11
ram:0008d382  LAB_ram_0008d382: mov r11,r10
ram:0008d384  jmp [lp]
*/
