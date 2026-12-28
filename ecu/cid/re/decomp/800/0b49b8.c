// WM_SendToParent @ ram:000b49b8  (64 bytes)

/* Message with source handle */

void WM_SendToParent(short param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 != 0) && (iVar1 = WM_GetParent((int)param_1), iVar1 != 0)) {
    *(short *)(param_2 + 6) = param_1;
    WM_SendMessage(iVar1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:000b49b8  add -0xc,sp
ram:000b49ba  st.w lp,0x8[sp]
ram:000b49be  st.w r28,0x4[sp]
ram:000b49c2  st.w r29,0x0[sp]
ram:000b49c6  mov r6,r28
ram:000b49c8  shl 0x10,r28
ram:000b49ca  sar 0x10,r28
ram:000b49cc  mov r7,r29
ram:000b49ce  cmp r0,r29
ram:000b49d0  be 0x000b49e8
ram:000b49d2  mov r28,r6
ram:000b49d4  jarl 0x000b4970,lp
ram:000b49d8  mov r10,r6
ram:000b49da  cmp r0,r6
ram:000b49dc  be 0x000b49e8
ram:000b49de  st.h r28,0x6[r29]
ram:000b49e2  mov r29,r7
ram:000b49e4  jarl 0x000b351c,lp
ram:000b49e8  LAB_ram_000b49e8: ld.w 0x4[sp],r28
ram:000b49ec  ld.w 0x0[sp],r29
ram:000b49f0  ld.w 0x8[sp],lp
ram:000b49f4  add 0xc,sp
ram:000b49f6  jmp [lp]
*/
