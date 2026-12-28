// FUN_ram_000bacd0 @ ram:000bacd0  (76 bytes)

bool FUN_ram_000bacd0(int param_1,ushort param_2)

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
ram:000bacd0  ld.w 0x18[r6],r10
ram:000bacd4  ld.h 0xc[r10],r16
ram:000bacd8  andi 0xffff,r7,r7
ram:000bacdc  andi 0xffff,r16,r16
ram:000bace0  cmp r16,r7
ram:000bace2  bc 0x000bacf0
ram:000bace4  ld.h 0xe[r10],r13
ram:000bace8  andi 0xffff,r13,r13
ram:000bacec  cmp r13,r7
ram:000bacee  bnh 0x000bad14
ram:000bacf0  LAB_ram_000bacf0: ld.w 0x8[r10],r13
ram:000bacf4  cmp r0,r13
ram:000bacf6  be 0x000bad18
ram:000bacf8  ld.h 0x0[r13],r11
ram:000bacfc  andi 0xffff,r11,r11
ram:000bad00  cmp r11,r7
ram:000bad02  bc 0x000bad18
ram:000bad04  ld.h 0x2[r13],r17
ram:000bad08  andi 0xffff,r17,r17
ram:000bad0c  cmp r17,r7
ram:000bad0e  setfnh r10
ram:000bad12  br 0x000bad1a
ram:000bad14  LAB_ram_000bad14: mov 0x1,r10
ram:000bad16  br 0x000bad1a
ram:000bad18  LAB_ram_000bad18: mov 0x0,r10
ram:000bad1a  LAB_ram_000bad1a: jmp [lp]
*/
