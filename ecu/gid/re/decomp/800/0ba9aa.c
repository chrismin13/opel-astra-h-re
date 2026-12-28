// FUN_ram_000ba9aa @ ram:000ba9aa  (112 bytes)

int FUN_ram_000ba9aa(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  FUN_ram_000ba998();
  uVar1 = 0;
  iVar4 = 0;
  while( true ) {
    uVar2 = (uint)(ushort)(&DAT_ram_010419f8)[uVar1 * 6];
    if (uVar2 == 0) break;
    iVar3 = (&DAT_ram_010419f0)[uVar2 * 3] -
            ((&DAT_ram_010419f4)[uVar1 * 3] + (&DAT_ram_010419f0)[uVar1 * 3]);
    uVar1 = uVar2;
    if (iVar4 < iVar3) {
      iVar4 = iVar3;
    }
  }
  iVar3 = (int)&PTR_ram_000084d0 - ((&DAT_ram_010419f4)[uVar1 * 3] + (&DAT_ram_010419f0)[uVar1 * 3])
  ;
  if (iVar4 < iVar3) {
    iVar4 = iVar3;
  }
  return iVar4;
}


/* ---- disassembly ----
ram:000ba9aa  add -0x8,sp
ram:000ba9ac  st.w lp,0x4[sp]
ram:000ba9b0  st.w r29,0x0[sp]
ram:000ba9b4  mov 0x0,r29
ram:000ba9b6  jarl 0x000ba998,lp
ram:000ba9ba  mov 0x0,r11
ram:000ba9bc  br 0x000ba9da
ram:000ba9be  LAB_ram_000ba9be: mulhi 0xc,r11,r16
ram:000ba9c2  ld.w 0x0[r10],r13
ram:000ba9c6  ld.w 0x4[r10],r14
ram:000ba9ca  add r12,r16
ram:000ba9cc  ld.w 0x0[r16],r15
ram:000ba9d0  add r13,r14
ram:000ba9d2  sub r14,r15
ram:000ba9d4  cmp r29,r15
ram:000ba9d6  ble 0x000ba9da
ram:000ba9d8  mov r15,r29
ram:000ba9da  LAB_ram_000ba9da: mulhi 0xc,r11,r10
ram:000ba9de  movhi 0x104,r0,r12
ram:000ba9e2  movea 0x19f0,r12,r12
ram:000ba9e6  add r12,r10
ram:000ba9e8  ld.h 0x8[r10],r11
ram:000ba9ec  andi 0xffff,r11,r11
ram:000ba9f0  bne 0x000ba9be
ram:000ba9f2  ld.w 0x4[r10],r17
ram:000ba9f6  ld.w 0x0[r10],r16
ram:000ba9fa  movhi 0x1,r0,r15
ram:000ba9fe  movea -0x7b30,r15,r15
ram:000baa02  add r16,r17
ram:000baa04  sub r17,r15
ram:000baa06  cmp r29,r15
ram:000baa08  ble 0x000baa0c
ram:000baa0a  mov r15,r29
ram:000baa0c  LAB_ram_000baa0c: mov r29,r10
ram:000baa0e  ld.w 0x0[sp],r29
ram:000baa12  ld.w 0x4[sp],lp
ram:000baa16  add 0x8,sp
ram:000baa18  jmp [lp]
*/
