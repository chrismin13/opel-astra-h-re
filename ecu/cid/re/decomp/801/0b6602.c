// GUIMONO_IsInFont @ ram:000b6602  (76 bytes)

/* Fixed-width font test */

bool GUIMONO_IsInFont(int param_1,ushort param_2)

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
ram:000b6602  ld.w 0x18[r6],r10
ram:000b6606  ld.h 0xc[r10],r16
ram:000b660a  andi 0xffff,r7,r7
ram:000b660e  andi 0xffff,r16,r16
ram:000b6612  cmp r16,r7
ram:000b6614  bc 0x000b6622
ram:000b6616  ld.h 0xe[r10],r13
ram:000b661a  andi 0xffff,r13,r13
ram:000b661e  cmp r13,r7
ram:000b6620  bnh 0x000b6646
ram:000b6622  LAB_ram_000b6622: ld.w 0x8[r10],r13
ram:000b6626  cmp r0,r13
ram:000b6628  be 0x000b664a
ram:000b662a  ld.h 0x0[r13],r11
ram:000b662e  andi 0xffff,r11,r11
ram:000b6632  cmp r11,r7
ram:000b6634  bc 0x000b664a
ram:000b6636  ld.h 0x2[r13],r17
ram:000b663a  andi 0xffff,r17,r17
ram:000b663e  cmp r17,r7
ram:000b6640  setfnh r10
ram:000b6644  br 0x000b664c
ram:000b6646  LAB_ram_000b6646: mov 0x1,r10
ram:000b6648  br 0x000b664c
ram:000b664a  LAB_ram_000b664a: mov 0x0,r10
ram:000b664c  LAB_ram_000b664c: jmp [lp]
*/
