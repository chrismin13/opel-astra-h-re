// CWnd_IsReallyVisible @ ram:00066f4e  (60 bytes)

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
ram:00066f4e  add -0x8,sp
ram:00066f50  st.w lp,0x4[sp]
ram:00066f54  st.w r29,0x0[sp]
ram:00066f58  mov r6,r10
ram:00066f5a  ld.w 0x8[r10],r6
ram:00066f5e  ld.bu 0xc[r10],r16
ram:00066f62  cmp r0,r6
ram:00066f64  be 0x00066f7a
ram:00066f66  mov 0x0,r29
ram:00066f68  cmp r0,r16
ram:00066f6a  be 0x00066f76
ram:00066f6c  jarl 0x00066f4e,lp
ram:00066f70  cmp r0,r10
ram:00066f72  be 0x00066f76
ram:00066f74  mov 0x1,r29
ram:00066f76  LAB_ram_00066f76: mov r29,r16
ram:00066f78  zxb r16
ram:00066f7a  LAB_ram_00066f7a: ld.w 0x4[sp],lp
ram:00066f7e  ld.w 0x0[sp],r29
ram:00066f82  mov r16,r10
ram:00066f84  zxb r10
ram:00066f86  add 0x8,sp
ram:00066f88  jmp [lp]
*/
