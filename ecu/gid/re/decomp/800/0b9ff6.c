// FUN_ram_000b9ff6 @ ram:000b9ff6  (56 bytes)

void FUN_ram_000b9ff6(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (DAT_ram_01045780 != (undefined4 *)0x0) {
    puVar1 = DAT_ram_01045780;
    puVar3 = (undefined4 *)0x0;
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      if (puVar2 == param_1) {
        if (puVar3 == (undefined4 *)0x0) {
          DAT_ram_01045780 = (undefined4 *)*puVar2;
          return;
        }
        *puVar3 = *puVar2;
        return;
      }
      puVar3 = puVar2;
      puVar1 = (undefined4 *)*puVar2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b9ff6  movhi 0x104,r0,r10
ram:000b9ffa  ld.w 0x5780[r10],r10
ram:000b9ffe  cmp r0,r10
ram:000ba000  be 0x000ba02c
ram:000ba002  mov 0x0,r11
ram:000ba004  br 0x000ba028
ram:000ba006  LAB_ram_000ba006: cmp r6,r10
ram:000ba008  bne 0x000ba022
ram:000ba00a  ld.w 0x0[r10],r10
ram:000ba00e  cmp r0,r11
ram:000ba010  be 0x000ba018
ram:000ba012  st.w r10,0x0[r11]
ram:000ba016  br 0x000ba02c
ram:000ba018  LAB_ram_000ba018: movhi 0x104,r0,r1
ram:000ba01c  st.w r10,0x5780[r1]
ram:000ba020  br 0x000ba02c
ram:000ba022  LAB_ram_000ba022: mov r10,r11
ram:000ba024  ld.w 0x0[r10],r10
ram:000ba028  LAB_ram_000ba028: cmp r0,r10
ram:000ba02a  bne 0x000ba006
ram:000ba02c  LAB_ram_000ba02c: jmp [lp]
*/
