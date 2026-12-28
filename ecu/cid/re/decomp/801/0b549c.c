// WM_Exec @ ram:000b549c  (38 bytes)

/* Until nothing is left */

undefined4 WM_Exec(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  while (iVar1 = WM_Exec1(), iVar1 != 0) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000b549c  add -0x8,sp
ram:000b549e  st.w lp,0x4[sp]
ram:000b54a2  st.w r29,0x0[sp]
ram:000b54a6  mov 0x0,r29
ram:000b54a8  br 0x000b54ac
ram:000b54aa  LAB_ram_000b54aa: mov 0x1,r29
ram:000b54ac  LAB_ram_000b54ac: jarl 0x000b5424,lp
ram:000b54b0  cmp r0,r10
ram:000b54b2  bne 0x000b54aa
ram:000b54b4  mov r29,r10
ram:000b54b6  ld.w 0x0[sp],r29
ram:000b54ba  ld.w 0x4[sp],lp
ram:000b54be  add 0x8,sp
ram:000b54c0  jmp [lp]
*/
