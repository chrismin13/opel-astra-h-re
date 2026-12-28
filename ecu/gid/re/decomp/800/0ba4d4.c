// FUN_ram_000ba4d4 @ ram:000ba4d4  (106 bytes)

void FUN_ram_000ba4d4(undefined4 *param_1,undefined1 param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  for (; (param_3 != 0 && (((uint)param_1 & 3) != 0)); param_1 = (undefined4 *)((int)param_1 + 1)) {
    *(undefined1 *)param_1 = param_2;
    param_3 = param_3 - 1;
  }
  uVar2 = param_3 >> 2;
  if (uVar2 != 0) {
    param_3 = param_3 & 3;
    uVar1 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
    for (; 3 < (int)uVar2; uVar2 = uVar2 - 4) {
      *param_1 = uVar1;
      param_1[1] = uVar1;
      param_1[2] = uVar1;
      param_1[3] = uVar1;
      param_1 = param_1 + 4;
    }
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_1 = uVar1;
      param_1 = param_1 + 1;
    }
  }
  for (; param_3 != 0; param_3 = param_3 - 1) {
    *(undefined1 *)param_1 = param_2;
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  return;
}


/* ---- disassembly ----
ram:000ba4d4  andi 0xff,r7,r7
ram:000ba4d8  br 0x000ba4e2
ram:000ba4da  LAB_ram_000ba4da: st.b r7,0x0[r6]
ram:000ba4de  add 0x1,r6
ram:000ba4e0  add -0x1,r8
ram:000ba4e2  LAB_ram_000ba4e2: cmp r0,r8
ram:000ba4e4  be 0x000ba4ec
ram:000ba4e6  andi 0x3,r6,r17
ram:000ba4ea  bne 0x000ba4da
ram:000ba4ec  LAB_ram_000ba4ec: mov r8,r11
ram:000ba4ee  shr 0x2,r11
ram:000ba4f0  be 0x000ba538
ram:000ba4f2  andi 0x3,r8,r8
ram:000ba4f6  mov r7,r10
ram:000ba4f8  mov r10,r12
ram:000ba4fa  shl 0x8,r12
ram:000ba4fc  add r12,r10
ram:000ba4fe  mov r10,r12
ram:000ba500  shl 0x10,r12
ram:000ba502  add r12,r10
ram:000ba504  br 0x000ba51c
ram:000ba506  LAB_ram_000ba506: st.w r10,0x0[r6]
ram:000ba50a  st.w r10,0x4[r6]
ram:000ba50e  st.w r10,0x8[r6]
ram:000ba512  st.w r10,0xc[r6]
ram:000ba516  addi 0x10,r6,r6
ram:000ba51a  add -0x4,r11
ram:000ba51c  LAB_ram_000ba51c: cmp 0x4,r11
ram:000ba51e  bge 0x000ba506
ram:000ba520  br 0x000ba52a
ram:000ba522  LAB_ram_000ba522: st.w r10,0x0[r6]
ram:000ba526  add 0x4,r6
ram:000ba528  add -0x1,r11
ram:000ba52a  LAB_ram_000ba52a: cmp r0,r11
ram:000ba52c  bne 0x000ba522
ram:000ba52e  br 0x000ba538
ram:000ba530  LAB_ram_000ba530: st.b r7,0x0[r6]
ram:000ba534  add 0x1,r6
ram:000ba536  add -0x1,r8
ram:000ba538  LAB_ram_000ba538: cmp r0,r8
ram:000ba53a  bne 0x000ba530
ram:000ba53c  jmp [lp]
*/
