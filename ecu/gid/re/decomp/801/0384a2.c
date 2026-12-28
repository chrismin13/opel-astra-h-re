// FUN_ram_000384a2 @ ram:000384a2  (98 bytes)

void FUN_ram_000384a2(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_c;
  
  uVar1 = FUN_ram_000089ea();
  iVar2 = FUN_ram_000387e8(uVar1,&local_c);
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
    iVar2 = FUN_ram_000387e8(uVar1,&local_c);
  }
  return;
}


/* ---- disassembly ----
ram:000384a2  add -0xc,sp
ram:000384a4  st.w lp,0x8[sp]
ram:000384a8  st.w r29,0x4[sp]
ram:000384ac  jarl 0x000089ea,lp
ram:000384b0  mov r10,r6
ram:000384b2  movea 0x0,sp,r7
ram:000384b6  jarl 0x000387e8,lp
ram:000384ba  mov r10,r29
ram:000384bc  br 0x000384f0
ram:000384be  LAB_ram_000384be: ld.w 0x0[sp],r17
ram:000384c2  ld.w 0x14[r17],r10
ram:000384c6  cmp r0,r10
ram:000384c8  be 0x000384da
ram:000384ca  ld.w 0x4[r10],r6
ram:000384ce  ld.w 0x0[r10],r16
ram:000384d2  mov 0x384da,lp
ram:000384d8  jmp [r16]
ram:000384da  LAB_ram_000384da: cmp 0x4,r29
ram:000384dc  be 0x000384e0
ram:000384de  br 0x000384f8
ram:000384e0  LAB_ram_000384e0: jarl 0x000089ea,lp
ram:000384e4  mov r10,r6
ram:000384e6  movea 0x0,sp,r7
ram:000384ea  jarl 0x000387e8,lp
ram:000384ee  mov r10,r29
ram:000384f0  LAB_ram_000384f0: cmp 0x4,r29
ram:000384f2  be 0x000384be
ram:000384f4  cmp r0,r29
ram:000384f6  be 0x000384be
ram:000384f8  LAB_ram_000384f8: ld.w 0x8[sp],lp
ram:000384fc  ld.w 0x4[sp],r29
ram:00038500  add 0xc,sp
ram:00038502  jmp [lp]
*/
