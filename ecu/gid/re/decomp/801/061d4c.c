// FUN_ram_00061d4c @ ram:00061d4c  (40 bytes)

bool FUN_ram_00061d4c(int param_1,int param_2)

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
ram:00061d4c  ld.w 0x4[r7],r10
ram:00061d50  mov 0x0,r14
ram:00061d52  cmp r0,r10
ram:00061d54  be 0x00061d6e
ram:00061d56  mov 0xc,r17
ram:00061d58  st.b r17,0x8c[r6]
ram:00061d5c  ld.b 0x9[r10],r16
ram:00061d60  st.b r16,0x8b[r6]
ram:00061d64  ld.b 0x8[r10],r15
ram:00061d68  mov 0x1,r14
ram:00061d6a  st.b r15,0x8a[r6]
ram:00061d6e  LAB_ram_00061d6e: mov r14,r10
ram:00061d70  zxb r10
ram:00061d72  jmp [lp]
*/
