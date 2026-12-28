// FUN_ram_0008befc @ ram:0008befc  (34 bytes)

void FUN_ram_0008befc(int param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 0xc) = param_2;
  *(undefined1 *)(param_1 + 0xd) = param_3;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


/* ---- disassembly ----
ram:0008befc  zxb r7
ram:0008befe  zxb r8
ram:0008bf00  st.b r7,0xc[r6]
ram:0008bf04  movea 0xc,r6,r16
ram:0008bf08  addi 0x1,r16,r17
ram:0008bf0c  st.b r8,0x0[r17]
ram:0008bf10  mov 0x1,r15
ram:0008bf12  st.b r15,0x5[r6]
ram:0008bf16  mov 0x1,r14
ram:0008bf18  st.b r14,0x8[r6]
ram:0008bf1c  jmp [lp]
*/
