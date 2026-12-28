// FUN_ram_000a076a @ ram:000a076a  (186 bytes)

void FUN_ram_000a076a(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bStack_6;
  byte bStack_5;
  
  FUN_ram_00029462(&bStack_6,&bStack_5);
  bVar1 = DAT_ram_01044eda & 7;
  DAT_ram_01044eda = DAT_ram_01044eda & 0xf8 | bStack_5 & 7;
  if (bVar1 != bStack_5) {
    FUN_ram_000120a4(5);
  }
  bVar1 = 0;
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    bVar1 = 1;
  }
  bVar3 = DAT_ram_01044ed9 & 1;
  bVar2 = 0;
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    bVar2 = 1;
  }
  DAT_ram_01044ed9 = DAT_ram_01044ed9 & 0xfe | bVar2;
  if (bVar3 != bVar1) {
    FUN_ram_000120a4(5);
  }
  return;
}


/* ---- disassembly ----
ram:000a076a  add -0x8,sp
ram:000a076c  st.w lp,0x4[sp]
ram:000a0770  movea 0x2,sp,r6
ram:000a0774  movea 0x3,sp,r7
ram:000a0778  jarl 0x00029462,lp
ram:000a077c  mov 0x0,r10
ram:000a077e  movhi 0x104,r0,r17
ram:000a0782  ld.b 0x4eda[r17],r17
ram:000a0786  andi 0x7,r17,r17
ram:000a078a  ld.bu 0x3[sp],r16
ram:000a078e  cmp r16,r17
ram:000a0790  be 0x000a0794
ram:000a0792  mov 0x1,r10
ram:000a0794  LAB_ram_000a0794: ld.bu 0x3[sp],r15
ram:000a0798  movhi 0x104,r0,r14
ram:000a079c  ld.b 0x4eda[r14],r14
ram:000a07a0  movea 0xf8,r0,r18
ram:000a07a4  and r18,r14
ram:000a07a6  andi 0x7,r15,r13
ram:000a07aa  or r13,r14
ram:000a07ac  movhi 0x104,r0,r1
ram:000a07b0  st.b r14,0x4eda[r1]
ram:000a07b4  mov r10,r12
ram:000a07b6  cmp r0,r12
ram:000a07b8  be 0x000a07c0
ram:000a07ba  mov 0x5,r6
ram:000a07bc  jarl 0x000120a4,lp
ram:000a07c0  LAB_ram_000a07c0: mov 0x0,r12
ram:000a07c2  mov 0x0,r10
ram:000a07c4  tst1 0x2,0x2[sp]
ram:000a07c8  bne 0x000a07d2
ram:000a07ca  tst1 0x1,0x2[sp]
ram:000a07ce  bne 0x000a07d2
ram:000a07d0  mov 0x1,r10
ram:000a07d2  LAB_ram_000a07d2: movhi 0x104,r0,r11
ram:000a07d6  ld.b 0x4ed9[r11],r11
ram:000a07da  andi 0x1,r11,r11
ram:000a07de  cmp r10,r11
ram:000a07e0  be 0x000a07e4
ram:000a07e2  mov 0x1,r12
ram:000a07e4  LAB_ram_000a07e4: mov 0x0,r10
ram:000a07e6  tst1 0x2,0x2[sp]
ram:000a07ea  bne 0x000a07f4
ram:000a07ec  tst1 0x1,0x2[sp]
ram:000a07f0  bne 0x000a07f4
ram:000a07f2  mov 0x1,r10
ram:000a07f4  LAB_ram_000a07f4: movhi 0x104,r0,r17
ram:000a07f8  ld.b 0x4ed9[r17],r17
ram:000a07fc  movea 0xfe,r0,r18
ram:000a0800  and r18,r17
ram:000a0802  andi 0x1,r10,r16
ram:000a0806  or r16,r17
ram:000a0808  movhi 0x104,r0,r1
ram:000a080c  st.b r17,0x4ed9[r1]
ram:000a0810  mov r12,r15
ram:000a0812  cmp r0,r15
ram:000a0814  be 0x000a081c
ram:000a0816  mov 0x5,r6
ram:000a0818  jarl 0x000120a4,lp
ram:000a081c  LAB_ram_000a081c: ld.w 0x4[sp],lp
ram:000a0820  add 0x8,sp
ram:000a0822  jmp [lp]
*/
