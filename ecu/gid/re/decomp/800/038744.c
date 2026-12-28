// FUN_ram_00038744 @ ram:00038744  (98 bytes)

void FUN_ram_00038744(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_c;
  
  uVar1 = FUN_ram_000089ea();
  iVar2 = FUN_ram_00038a8a(uVar1,&local_c);
  while( true ) {
    if ((iVar2 != 4) && (iVar2 != 0)) {
      return;
    }
    puVar3 = *(undefined4 **)(local_c + 0x14);
    if (puVar3 != (undefined4 *)0x0) {
      (*(code *)*puVar3)(puVar3[1]);
    }
    if (iVar2 != 4) break;
    uVar1 = FUN_ram_000089ea();
    iVar2 = FUN_ram_00038a8a(uVar1,&local_c);
  }
  return;
}


/* ---- disassembly ----
ram:00038744  add -0xc,sp
ram:00038746  st.w lp,0x8[sp]
ram:0003874a  st.w r29,0x4[sp]
ram:0003874e  jarl 0x000089ea,lp
ram:00038752  mov r10,r6
ram:00038754  movea 0x0,sp,r7
ram:00038758  jarl 0x00038a8a,lp
ram:0003875c  mov r10,r29
ram:0003875e  br 0x00038792
ram:00038760  LAB_ram_00038760: ld.w 0x0[sp],r17
ram:00038764  ld.w 0x14[r17],r10
ram:00038768  cmp r0,r10
ram:0003876a  be 0x0003877c
ram:0003876c  ld.w 0x4[r10],r6
ram:00038770  ld.w 0x0[r10],r16
ram:00038774  mov 0x3877c,lp
ram:0003877a  jmp [r16]
ram:0003877c  LAB_ram_0003877c: cmp 0x4,r29
ram:0003877e  be 0x00038782
ram:00038780  br 0x0003879a
ram:00038782  LAB_ram_00038782: jarl 0x000089ea,lp
ram:00038786  mov r10,r6
ram:00038788  movea 0x0,sp,r7
ram:0003878c  jarl 0x00038a8a,lp
ram:00038790  mov r10,r29
ram:00038792  LAB_ram_00038792: cmp 0x4,r29
ram:00038794  be 0x00038760
ram:00038796  cmp r0,r29
ram:00038798  be 0x00038760
ram:0003879a  LAB_ram_0003879a: ld.w 0x8[sp],lp
ram:0003879e  ld.w 0x4[sp],r29
ram:000387a2  add 0xc,sp
ram:000387a4  jmp [lp]
*/
