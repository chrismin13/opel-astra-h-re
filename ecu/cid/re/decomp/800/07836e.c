// CBcMenuPage_ApplyConfig @ ram:0007836e  (634 bytes)

/* Hides values: BC1 = EEPROM 0x14 bits 4, 5, 1, 3; BC2 = 0x15 bits 0, 3, 2, 1; 0x85 bit 7 selects
   the third name */

void CBcMenuPage_ApplyConfig(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = 0x14;
  iVar1 = CBCFunctionItem_GetFunction(param_1 + 0x208);
  if (*(int *)(iVar1 + 8) == 0) {
    uVar4 = 0x10;
  }
  else {
    uVar3 = 0x15;
    uVar4 = 1;
  }
  iVar1 = CBcMenuPage_IsEnabled(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  iVar1 = CBcMenuPage_IsEnabled(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar4 = 0x4000;
  }
  else {
    uVar4 = 0;
  }
  CWodItem_SetAttribute(param_1 + 0x208,uVar2);
  CWodItem_SetAttribute(param_1 + 0x688,uVar4);
  iVar1 = CBCFunctionItem_GetFunction(param_1 + 0x328);
  if (*(int *)(iVar1 + 8) == 0) {
    uVar4 = 0x20;
  }
  else {
    uVar3 = 0x15;
    uVar4 = 8;
  }
  iVar1 = CBcMenuPage_IsEnabled(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  iVar1 = CBcMenuPage_IsEnabled(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar4 = 0x4000;
  }
  else {
    uVar4 = 0;
  }
  CWodItem_SetAttribute(param_1 + 0x328,uVar2);
  CWodItem_SetAttribute(param_1 + 0x7a0,uVar4);
  if ((*(short *)(param_1 + 0x20e) == 0x4000) && (*(short *)(param_1 + 0x32e) == 0x4000)) {
    CWodItem_SetAttribute(param_1 + 0xd4,0x4000);
  }
  else {
    CWodItem_SetAttribute(param_1 + 0xd4,0);
  }
  iVar1 = CBCFunctionItem_GetFunction(param_1 + 0x448);
  if (*(int *)(iVar1 + 8) == 0) {
    uVar4 = 2;
  }
  else {
    uVar3 = 0x15;
    uVar4 = 4;
  }
  iVar1 = CBcMenuPage_IsEnabled(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  iVar1 = CBcMenuPage_IsEnabled(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar4 = 0x4000;
  }
  else {
    uVar4 = 0;
  }
  CWodItem_SetAttribute(param_1 + 0x448,uVar2);
  CWodItem_SetAttribute(param_1 + 0x8b8,uVar4);
  iVar1 = CBCFunctionItem_GetFunction(param_1 + 0x568);
  if (*(int *)(iVar1 + 8) == 0) {
    uVar4 = 8;
  }
  else {
    uVar3 = 0x15;
    uVar4 = 2;
  }
  iVar1 = CBcMenuPage_IsEnabled(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  iVar1 = CBcMenuPage_IsEnabled(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar3 = 0x4000;
  }
  else {
    uVar3 = 0;
  }
  CWodItem_SetAttribute(param_1 + 0x568,uVar2);
  CWodItem_SetAttribute(param_1 + 0x9d0,uVar3);
  if ((*(short *)(param_1 + 0x44e) == 0x4000) && (*(short *)(param_1 + 0x56e) == 0x4000)) {
    CWodItem_SetAttribute(param_1 + 0xe4,0x4000);
  }
  else {
    CWodItem_SetAttribute(param_1 + 0xe4,0);
  }
  iVar1 = CBcMenuPage_IsEnabled(param_1,0x85,0x80);
  *(bool *)(param_1 + 0x90) = iVar1 == 0;
  CWodTextItem_SetTextId(param_1 + 0xf4,4);
  CWodPage_SetCursor(param_1,7);
  return;
}


/* ---- disassembly ----
ram:0007836e  addi -0x14,sp,sp
ram:00078372  st.w lp,0x10[sp]
ram:00078376  st.w r26,0xc[sp]
ram:0007837a  st.w r27,0x8[sp]
ram:0007837e  st.w r28,0x4[sp]
ram:00078382  st.w r29,0x0[sp]
ram:00078386  mov r6,r29
ram:00078388  movea 0x14,r0,r27
ram:0007838c  movea 0x208,r29,r6
ram:00078390  jarl 0x00079000,lp
ram:00078394  ld.w 0x8[r10],r17
ram:00078398  cmp r0,r17
ram:0007839a  bne 0x000783a2
ram:0007839c  movea 0x10,r0,r28
ram:000783a0  br 0x000783a8
ram:000783a2  LAB_ram_000783a2: movea 0x15,r0,r27
ram:000783a6  mov 0x1,r28
ram:000783a8  LAB_ram_000783a8: mov r29,r6
ram:000783aa  mov r27,r16
ram:000783ac  mov r16,r7
ram:000783ae  mov r28,r15
ram:000783b0  mov r15,r8
ram:000783b2  jarl 0x0007825c,lp
ram:000783b6  cmp r0,r10
ram:000783b8  be 0x000783c0
ram:000783ba  ori 0x8000,r0,r10
ram:000783be  br 0x000783c4
ram:000783c0  LAB_ram_000783c0: movea 0x4000,r0,r10
ram:000783c4  LAB_ram_000783c4: mov r10,r26
ram:000783c6  mov r29,r6
ram:000783c8  mov r27,r14
ram:000783ca  mov r14,r7
ram:000783cc  mov r28,r13
ram:000783ce  mov r13,r8
ram:000783d0  jarl 0x0007825c,lp
ram:000783d4  cmp r0,r10
ram:000783d6  be 0x000783dc
ram:000783d8  mov 0x0,r10
ram:000783da  br 0x000783e0
ram:000783dc  LAB_ram_000783dc: movea 0x4000,r0,r10
ram:000783e0  LAB_ram_000783e0: mov r10,r28
ram:000783e2  movea 0x208,r29,r6
ram:000783e6  mov r26,r12
ram:000783e8  mov r12,r7
ram:000783ea  jarl 0x00089aea,lp
ram:000783ee  movea 0x688,r29,r6
ram:000783f2  mov r28,r11
ram:000783f4  mov r11,r7
ram:000783f6  jarl 0x00089aea,lp
ram:000783fa  movea 0x328,r29,r6
ram:000783fe  jarl 0x00079000,lp
ram:00078402  ld.w 0x8[r10],r10
ram:00078406  cmp r0,r10
ram:00078408  bne 0x00078410
ram:0007840a  movea 0x20,r0,r28
ram:0007840e  br 0x00078416
ram:00078410  LAB_ram_00078410: movea 0x15,r0,r27
ram:00078414  mov 0x8,r28
ram:00078416  LAB_ram_00078416: mov r29,r6
ram:00078418  mov r27,r17
ram:0007841a  mov r17,r7
ram:0007841c  mov r28,r16
ram:0007841e  mov r16,r8
ram:00078420  jarl 0x0007825c,lp
ram:00078424  cmp r0,r10
ram:00078426  be 0x0007842e
ram:00078428  ori 0x8000,r0,r10
ram:0007842c  br 0x00078432
ram:0007842e  LAB_ram_0007842e: movea 0x4000,r0,r10
ram:00078432  LAB_ram_00078432: mov r10,r26
ram:00078434  mov r29,r6
ram:00078436  mov r27,r15
ram:00078438  mov r15,r7
ram:0007843a  mov r28,r14
ram:0007843c  mov r14,r8
ram:0007843e  jarl 0x0007825c,lp
ram:00078442  cmp r0,r10
ram:00078444  be 0x0007844a
ram:00078446  mov 0x0,r10
ram:00078448  br 0x0007844e
ram:0007844a  LAB_ram_0007844a: movea 0x4000,r0,r10
ram:0007844e  LAB_ram_0007844e: mov r10,r28
ram:00078450  movea 0x328,r29,r6
ram:00078454  mov r26,r13
ram:00078456  mov r13,r7
ram:00078458  jarl 0x00089aea,lp
ram:0007845c  movea 0x7a0,r29,r6
ram:00078460  mov r28,r12
ram:00078462  mov r12,r7
ram:00078464  jarl 0x00089aea,lp
ram:00078468  ld.hu 0x20e[r29],r11
ram:0007846c  addi -0x4000,r11,r0
ram:00078470  bne 0x0007848a
ram:00078472  ld.hu 0x32e[r29],r10
ram:00078476  addi -0x4000,r10,r0
ram:0007847a  bne 0x0007848a
ram:0007847c  movea 0xd4,r29,r6
ram:00078480  movea 0x4000,r0,r7
ram:00078484  jarl 0x00089aea,lp
ram:00078488  br 0x00078494
ram:0007848a  LAB_ram_0007848a: movea 0xd4,r29,r6
ram:0007848e  mov 0x0,r7
ram:00078490  jarl 0x00089aea,lp
ram:00078494  LAB_ram_00078494: movea 0x448,r29,r6
ram:00078498  jarl 0x00079000,lp
ram:0007849c  ld.w 0x8[r10],r17
ram:000784a0  cmp r0,r17
ram:000784a2  bne 0x000784a8
ram:000784a4  mov 0x2,r28
ram:000784a6  br 0x000784ae
ram:000784a8  LAB_ram_000784a8: movea 0x15,r0,r27
ram:000784ac  mov 0x4,r28
ram:000784ae  LAB_ram_000784ae: mov r29,r6
ram:000784b0  mov r27,r16
ram:000784b2  mov r16,r7
ram:000784b4  mov r28,r15
ram:000784b6  mov r15,r8
ram:000784b8  jarl 0x0007825c,lp
ram:000784bc  cmp r0,r10
ram:000784be  be 0x000784c6
ram:000784c0  ori 0x8000,r0,r10
ram:000784c4  br 0x000784ca
ram:000784c6  LAB_ram_000784c6: movea 0x4000,r0,r10
ram:000784ca  LAB_ram_000784ca: mov r10,r26
ram:000784cc  mov r29,r6
ram:000784ce  mov r27,r14
ram:000784d0  mov r14,r7
ram:000784d2  mov r28,r13
ram:000784d4  mov r13,r8
ram:000784d6  jarl 0x0007825c,lp
ram:000784da  cmp r0,r10
ram:000784dc  be 0x000784e2
ram:000784de  mov 0x0,r10
ram:000784e0  br 0x000784e6
ram:000784e2  LAB_ram_000784e2: movea 0x4000,r0,r10
ram:000784e6  LAB_ram_000784e6: mov r10,r28
ram:000784e8  movea 0x448,r29,r6
ram:000784ec  mov r26,r12
ram:000784ee  mov r12,r7
ram:000784f0  jarl 0x00089aea,lp
ram:000784f4  movea 0x8b8,r29,r6
ram:000784f8  mov r28,r11
ram:000784fa  mov r11,r7
ram:000784fc  jarl 0x00089aea,lp
ram:00078500  movea 0x568,r29,r6
ram:00078504  jarl 0x00079000,lp
ram:00078508  ld.w 0x8[r10],r10
ram:0007850c  cmp r0,r10
ram:0007850e  bne 0x00078514
ram:00078510  mov 0x8,r28
ram:00078512  br 0x0007851a
ram:00078514  LAB_ram_00078514: movea 0x15,r0,r27
ram:00078518  mov 0x2,r28
ram:0007851a  LAB_ram_0007851a: mov r29,r6
ram:0007851c  mov r27,r17
ram:0007851e  mov r17,r7
ram:00078520  mov r28,r16
ram:00078522  mov r16,r8
ram:00078524  jarl 0x0007825c,lp
ram:00078528  cmp r0,r10
ram:0007852a  be 0x00078532
ram:0007852c  ori 0x8000,r0,r10
ram:00078530  br 0x00078536
ram:00078532  LAB_ram_00078532: movea 0x4000,r0,r10
ram:00078536  LAB_ram_00078536: mov r10,r26
ram:00078538  mov r29,r6
ram:0007853a  mov r27,r15
ram:0007853c  mov r15,r7
ram:0007853e  mov r28,r14
ram:00078540  mov r14,r8
ram:00078542  jarl 0x0007825c,lp
ram:00078546  cmp r0,r10
ram:00078548  be 0x0007854e
ram:0007854a  mov 0x0,r10
ram:0007854c  br 0x00078552
ram:0007854e  LAB_ram_0007854e: movea 0x4000,r0,r10
ram:00078552  LAB_ram_00078552: mov r10,r28
ram:00078554  movea 0x568,r29,r6
ram:00078558  mov r26,r13
ram:0007855a  mov r13,r7
ram:0007855c  jarl 0x00089aea,lp
ram:00078560  movea 0x9d0,r29,r6
ram:00078564  mov r28,r12
ram:00078566  mov r12,r7
ram:00078568  jarl 0x00089aea,lp
ram:0007856c  ld.hu 0x44e[r29],r11
ram:00078570  addi -0x4000,r11,r0
ram:00078574  bne 0x0007858e
ram:00078576  ld.hu 0x56e[r29],r10
ram:0007857a  addi -0x4000,r10,r0
ram:0007857e  bne 0x0007858e
ram:00078580  movea 0xe4,r29,r6
ram:00078584  movea 0x4000,r0,r7
ram:00078588  jarl 0x00089aea,lp
ram:0007858c  br 0x00078598
ram:0007858e  LAB_ram_0007858e: movea 0xe4,r29,r6
ram:00078592  mov 0x0,r7
ram:00078594  jarl 0x00089aea,lp
ram:00078598  LAB_ram_00078598: movea 0x85,r0,r27
ram:0007859c  movea 0x80,r0,r28
ram:000785a0  mov r29,r6
ram:000785a2  mov r27,r17
ram:000785a4  mov r17,r7
ram:000785a6  mov r28,r16
ram:000785a8  mov r16,r8
ram:000785aa  jarl 0x0007825c,lp
ram:000785ae  cmp r0,r10
ram:000785b0  be 0x000785b6
ram:000785b2  mov 0x0,r10
ram:000785b4  br 0x000785b8
ram:000785b6  LAB_ram_000785b6: mov 0x1,r10
ram:000785b8  LAB_ram_000785b8: st.b r10,0x90[r29]
ram:000785bc  movea 0xf4,r29,r6
ram:000785c0  mov 0x4,r7
ram:000785c2  jarl 0x00089d62,lp
ram:000785c6  mov r29,r6
ram:000785c8  mov 0x7,r7
ram:000785ca  jarl 0x0008d000,lp
ram:000785ce  ld.w 0x10[sp],lp
ram:000785d2  ld.w 0x0[sp],r29
ram:000785d6  ld.w 0x4[sp],r28
ram:000785da  ld.w 0x8[sp],r27
ram:000785de  ld.w 0xc[sp],r26
ram:000785e2  addi 0x14,sp,sp
ram:000785e6  jmp [lp]
*/
