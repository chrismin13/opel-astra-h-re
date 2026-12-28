// WM_IsParentOf @ ram:000b75d0  (72 bytes)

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
ram:000b75d0  add -0xc,sp
ram:000b75d2  st.w lp,0x8[sp]
ram:000b75d6  st.w r28,0x4[sp]
ram:000b75da  st.w r29,0x0[sp]
ram:000b75de  shl 0x10,r6
ram:000b75e0  sar 0x10,r6
ram:000b75e2  mov r7,r28
ram:000b75e4  shl 0x10,r28
ram:000b75e6  sar 0x10,r28
ram:000b75e8  mov 0x0,r29
ram:000b75ea  cmp r0,r6
ram:000b75ec  be 0x000b7606
ram:000b75ee  cmp r0,r28
ram:000b75f0  be 0x000b7606
ram:000b75f2  LAB_ram_000b75f2: jarl 0x000b6354,lp
ram:000b75f6  ld.h 0x16[r10],r6
ram:000b75fa  cmp r28,r6
ram:000b75fc  bne 0x000b7602
ram:000b75fe  mov 0x1,r29
ram:000b7600  br 0x000b7606
ram:000b7602  LAB_ram_000b7602: cmp r0,r6
ram:000b7604  bne 0x000b75f2
ram:000b7606  LAB_ram_000b7606: mov r29,r10
ram:000b7608  ld.w 0x4[sp],r28
ram:000b760c  ld.w 0x0[sp],r29
ram:000b7610  ld.w 0x8[sp],lp
ram:000b7614  add 0xc,sp
ram:000b7616  jmp [lp]
*/
