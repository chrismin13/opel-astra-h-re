// CWodMenu_AddEntry @ ram:0008cf4a  (50 bytes)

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
ram:0008cf4a  ld.bu 0x6[r6],r17
ram:0008cf4e  cmp 0x6,r17
ram:0008cf50  bnc 0x0008cf76
ram:0008cf52  ld.bu 0x6[r6],r14
ram:0008cf56  mov r14,r15
ram:0008cf58  shl 0x2,r15
ram:0008cf5a  mov r15,r16
ram:0008cf5c  movea 0xc,r6,r12
ram:0008cf60  mov r16,r13
ram:0008cf62  add r12,r13
ram:0008cf64  st.w r7,0x0[r13]
ram:0008cf68  ld.bu 0x6[r6],r11
ram:0008cf6c  add 0x1,r11
ram:0008cf6e  st.b r11,0x6[r6]
ram:0008cf72  mov 0x1,r11
ram:0008cf74  br 0x0008cf78
ram:0008cf76  LAB_ram_0008cf76: mov 0x0,r11
ram:0008cf78  LAB_ram_0008cf78: mov r11,r10
ram:0008cf7a  jmp [lp]
*/
