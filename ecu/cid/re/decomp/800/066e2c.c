// CWnd_IsReallyVisible @ ram:00066e2c  (60 bytes)

char CWnd_IsReallyVisible(int param_1)

{
  int iVar1;
  char cVar2;
  
  cVar2 = *(char *)(param_1 + 0xc);
  if (((*(int *)(param_1 + 8) != 0) && (cVar2 = '\0', *(char *)(param_1 + 0xc) != '\0')) &&
     (iVar1 = CWnd_IsReallyVisible(), iVar1 != 0)) {
    cVar2 = '\x01';
  }
  return cVar2;
}


/* ---- disassembly ----
ram:00066e2c  add -0x8,sp
ram:00066e2e  st.w lp,0x4[sp]
ram:00066e32  st.w r29,0x0[sp]
ram:00066e36  mov r6,r10
ram:00066e38  ld.w 0x8[r10],r6
ram:00066e3c  ld.bu 0xc[r10],r16
ram:00066e40  cmp r0,r6
ram:00066e42  be 0x00066e58
ram:00066e44  mov 0x0,r29
ram:00066e46  cmp r0,r16
ram:00066e48  be 0x00066e54
ram:00066e4a  jarl 0x00066e2c,lp
ram:00066e4e  cmp r0,r10
ram:00066e50  be 0x00066e54
ram:00066e52  mov 0x1,r29
ram:00066e54  LAB_ram_00066e54: mov r29,r16
ram:00066e56  zxb r16
ram:00066e58  LAB_ram_00066e58: ld.w 0x4[sp],lp
ram:00066e5c  ld.w 0x0[sp],r29
ram:00066e60  mov r16,r10
ram:00066e62  zxb r10
ram:00066e64  add 0x8,sp
ram:00066e66  jmp [lp]
*/
