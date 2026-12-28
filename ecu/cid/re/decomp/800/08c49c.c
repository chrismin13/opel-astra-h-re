// CWodMenu_AddEntry @ ram:0008c49c  (50 bytes)

/* Up to 6 entries */

bool CWodMenu_AddEntry(int param_1,undefined4 param_2)

{
  bool bVar1;
  
  bVar1 = *(byte *)(param_1 + 6) < 6;
  if (bVar1) {
    *(undefined4 *)((uint)*(byte *)(param_1 + 6) * 4 + param_1 + 0xc) = param_2;
    *(char *)(param_1 + 6) = *(char *)(param_1 + 6) + '\x01';
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0008c49c  ld.bu 0x6[r6],r17
ram:0008c4a0  cmp 0x6,r17
ram:0008c4a2  bnc 0x0008c4c8
ram:0008c4a4  ld.bu 0x6[r6],r14
ram:0008c4a8  mov r14,r15
ram:0008c4aa  shl 0x2,r15
ram:0008c4ac  mov r15,r16
ram:0008c4ae  movea 0xc,r6,r12
ram:0008c4b2  mov r16,r13
ram:0008c4b4  add r12,r13
ram:0008c4b6  st.w r7,0x0[r13]
ram:0008c4ba  ld.bu 0x6[r6],r11
ram:0008c4be  add 0x1,r11
ram:0008c4c0  st.b r11,0x6[r6]
ram:0008c4c4  mov 0x1,r11
ram:0008c4c6  br 0x0008c4ca
ram:0008c4c8  LAB_ram_0008c4c8: mov 0x0,r11
ram:0008c4ca  LAB_ram_0008c4ca: mov r11,r10
ram:0008c4cc  jmp [lp]
*/
