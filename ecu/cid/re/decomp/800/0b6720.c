// WM_IsParentOf @ ram:000b6720  (72 bytes)

/* True when p2 is inside p1 */

undefined4 WM_IsParentOf(short param_1,short param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  sVar1 = param_2;
  if (param_1 != 0) {
    do {
      if (sVar1 == 0) {
        return 0;
      }
      iVar2 = GUI_ALLOC_h2p();
      sVar1 = *(short *)(iVar2 + 0x16);
    } while (sVar1 != param_2);
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000b6720  add -0xc,sp
ram:000b6722  st.w lp,0x8[sp]
ram:000b6726  st.w r28,0x4[sp]
ram:000b672a  st.w r29,0x0[sp]
ram:000b672e  shl 0x10,r6
ram:000b6730  sar 0x10,r6
ram:000b6732  mov r7,r28
ram:000b6734  shl 0x10,r28
ram:000b6736  sar 0x10,r28
ram:000b6738  mov 0x0,r29
ram:000b673a  cmp r0,r6
ram:000b673c  be 0x000b6756
ram:000b673e  cmp r0,r28
ram:000b6740  be 0x000b6756
ram:000b6742  LAB_ram_000b6742: jarl 0x000b54a4,lp
ram:000b6746  ld.h 0x16[r10],r6
ram:000b674a  cmp r28,r6
ram:000b674c  bne 0x000b6752
ram:000b674e  mov 0x1,r29
ram:000b6750  br 0x000b6756
ram:000b6752  LAB_ram_000b6752: cmp r0,r6
ram:000b6754  bne 0x000b6742
ram:000b6756  LAB_ram_000b6756: mov r29,r10
ram:000b6758  ld.w 0x4[sp],r28
ram:000b675c  ld.w 0x0[sp],r29
ram:000b6760  ld.w 0x8[sp],lp
ram:000b6764  add 0xc,sp
ram:000b6766  jmp [lp]
*/
