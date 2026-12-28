// GUIMONO_IsInFont @ ram:000b5752  (76 bytes)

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
ram:000b5752  ld.w 0x18[r6],r10
ram:000b5756  ld.h 0xc[r10],r16
ram:000b575a  andi 0xffff,r7,r7
ram:000b575e  andi 0xffff,r16,r16
ram:000b5762  cmp r16,r7
ram:000b5764  bc 0x000b5772
ram:000b5766  ld.h 0xe[r10],r13
ram:000b576a  andi 0xffff,r13,r13
ram:000b576e  cmp r13,r7
ram:000b5770  bnh 0x000b5796
ram:000b5772  LAB_ram_000b5772: ld.w 0x8[r10],r13
ram:000b5776  cmp r0,r13
ram:000b5778  be 0x000b579a
ram:000b577a  ld.h 0x0[r13],r11
ram:000b577e  andi 0xffff,r11,r11
ram:000b5782  cmp r11,r7
ram:000b5784  bc 0x000b579a
ram:000b5786  ld.h 0x2[r13],r17
ram:000b578a  andi 0xffff,r17,r17
ram:000b578e  cmp r17,r7
ram:000b5790  setfnh r10
ram:000b5794  br 0x000b579c
ram:000b5796  LAB_ram_000b5796: mov 0x1,r10
ram:000b5798  br 0x000b579c
ram:000b579a  LAB_ram_000b579a: mov 0x0,r10
ram:000b579c  LAB_ram_000b579c: jmp [lp]
*/
