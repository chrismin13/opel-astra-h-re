// WM_Exec @ ram:000b45ec  (38 bytes)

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
ram:000b45ec  add -0x8,sp
ram:000b45ee  st.w lp,0x4[sp]
ram:000b45f2  st.w r29,0x0[sp]
ram:000b45f6  mov 0x0,r29
ram:000b45f8  br 0x000b45fc
ram:000b45fa  LAB_ram_000b45fa: mov 0x1,r29
ram:000b45fc  LAB_ram_000b45fc: jarl 0x000b4574,lp
ram:000b4600  cmp r0,r10
ram:000b4602  bne 0x000b45fa
ram:000b4604  mov r29,r10
ram:000b4606  ld.w 0x0[sp],r29
ram:000b460a  ld.w 0x4[sp],lp
ram:000b460e  add 0x8,sp
ram:000b4610  jmp [lp]
*/
