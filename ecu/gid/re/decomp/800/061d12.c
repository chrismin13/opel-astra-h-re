// FUN_ram_00061d12 @ ram:00061d12  (40 bytes)

bool FUN_ram_00061d12(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x8c) = 0xc;
    *(undefined1 *)(param_1 + 0x8b) = *(undefined1 *)(iVar1 + 9);
    *(undefined1 *)(param_1 + 0x8a) = *(undefined1 *)(iVar1 + 8);
  }
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:00061d12  ld.w 0x4[r7],r10
ram:00061d16  mov 0x0,r14
ram:00061d18  cmp r0,r10
ram:00061d1a  be 0x00061d34
ram:00061d1c  mov 0xc,r17
ram:00061d1e  st.b r17,0x8c[r6]
ram:00061d22  ld.b 0x9[r10],r16
ram:00061d26  st.b r16,0x8b[r6]
ram:00061d2a  ld.b 0x8[r10],r15
ram:00061d2e  mov 0x1,r14
ram:00061d30  st.b r15,0x8a[r6]
ram:00061d34  LAB_ram_00061d34: mov r14,r10
ram:00061d36  zxb r10
ram:00061d38  jmp [lp]
*/
