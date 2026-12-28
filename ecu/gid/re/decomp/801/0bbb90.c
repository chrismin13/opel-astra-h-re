// FUN_ram_000bbb90 @ ram:000bbb90  (76 bytes)

bool FUN_ram_000bbb90(int param_1,ushort param_2)

{
  bool bVar1;
  int iVar2;
  ushort *puVar3;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if ((param_2 < *(ushort *)(iVar2 + 0xc)) || (*(ushort *)(iVar2 + 0xe) < param_2)) {
    puVar3 = *(ushort **)(iVar2 + 8);
    if ((puVar3 == (ushort *)0x0) || (param_2 < *puVar3)) {
      bVar1 = false;
    }
    else {
      bVar1 = param_2 <= puVar3[1];
    }
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000bbb90  ld.w 0x18[r6],r10
ram:000bbb94  ld.h 0xc[r10],r16
ram:000bbb98  andi 0xffff,r7,r7
ram:000bbb9c  andi 0xffff,r16,r16
ram:000bbba0  cmp r16,r7
ram:000bbba2  bc 0x000bbbb0
ram:000bbba4  ld.h 0xe[r10],r13
ram:000bbba8  andi 0xffff,r13,r13
ram:000bbbac  cmp r13,r7
ram:000bbbae  bnh 0x000bbbd4
ram:000bbbb0  LAB_ram_000bbbb0: ld.w 0x8[r10],r13
ram:000bbbb4  cmp r0,r13
ram:000bbbb6  be 0x000bbbd8
ram:000bbbb8  ld.h 0x0[r13],r11
ram:000bbbbc  andi 0xffff,r11,r11
ram:000bbbc0  cmp r11,r7
ram:000bbbc2  bc 0x000bbbd8
ram:000bbbc4  ld.h 0x2[r13],r17
ram:000bbbc8  andi 0xffff,r17,r17
ram:000bbbcc  cmp r17,r7
ram:000bbbce  setfnh r10
ram:000bbbd2  br 0x000bbbda
ram:000bbbd4  LAB_ram_000bbbd4: mov 0x1,r10
ram:000bbbd6  br 0x000bbbda
ram:000bbbd8  LAB_ram_000bbbd8: mov 0x0,r10
ram:000bbbda  LAB_ram_000bbbda: jmp [lp]
*/
