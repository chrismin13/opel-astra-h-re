// FUN_ram_00030456 @ ram:00030456  (326 bytes)

bool FUN_ram_00030456(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  bVar4 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("SetDebugPinMask: SetDebugPinMask arg1 arg2\r\n");
      shell_print("Sets the mask for the debug pins.\r\n");
      shell_print("arg1 - debug pin group (0-3).\r\n");
      shell_print("arg2 - decimal mask value.\r\n");
      bVar4 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000be4b2(param_2,&DAT_ram_000c474c);
      bVar4 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"SetDebugPinMask");
    bVar4 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000be4c6(param_2,"setdebugpinmask");
    bVar4 = iVar1 == 0;
  }
  else if (((param_1 == 5) && (DAT_ram_01046437 != '\0')) && (DAT_ram_01046487 != '\0')) {
    uVar2 = FUN_ram_00032ca2(&DAT_ram_01046437);
    uVar2 = uVar2 & 0xffff;
    uVar3 = FUN_ram_00032ca2(&DAT_ram_01046487);
    if (uVar2 < 4) {
      (&DAT_ram_010001c0)[uVar2] = uVar3 & 0xffff;
      FUN_ram_000bd96e(&DAT_ram_0104692f,"Mask 0x%X set for debug group 0x%X\r\n",uVar3 & 0xffff,
                       uVar2);
      shell_print(&DAT_ram_0104692f);
      bVar4 = true;
    }
    else {
      shell_print("DEBUG INSTRUCTION - GROUP INVALID\r\n");
    }
  }
  return bVar4;
}


/* ---- disassembly ----
ram:00030456  add -0xc,sp
ram:00030458  st.w lp,0x8[sp]
ram:0003045c  st.w r28,0x4[sp]
ram:00030460  st.w r29,0x0[sp]
ram:00030464  mov r7,r11
ram:00030466  mov 0x0,r29
ram:00030468  mov r6,r10
ram:0003046a  cmp 0x3,r10
ram:0003046c  bnc 0x0003047a
ram:0003046e  cmp r0,r10
ram:00030470  be 0x000304c0
ram:00030472  cmp 0x2,r10
ram:00030474  be 0x000304b0
ram:00030476  jr 0x00030584
ram:0003047a  LAB_ram_0003047a: cmp 0x4,r10
ram:0003047c  bc 0x00030488
ram:0003047e  be 0x00030498
ram:00030480  cmp 0x5,r10
ram:00030482  be 0x000304ec
ram:00030484  jr 0x00030584
ram:00030488  LAB_ram_00030488: mov r11,r6
ram:0003048a  mov 0xc4750,r7
ram:00030490  jarl 0x000be4b2,lp
ram:00030494  mov 0x1,r29
ram:00030496  br 0x00030584
ram:00030498  LAB_ram_00030498: mov r11,r6
ram:0003049a  mov 0xc4760,r7
ram:000304a0  jarl 0x000be4c6,lp
ram:000304a4  mov r10,r11
ram:000304a6  cmp r0,r11
ram:000304a8  setfe r11
ram:000304ac  mov r11,r29
ram:000304ae  br 0x00030584
ram:000304b0  LAB_ram_000304b0: mov r11,r6
ram:000304b2  mov 0xc474c,r7
ram:000304b8  jarl 0x000be4b2,lp
ram:000304bc  mov 0x1,r29
ram:000304be  br 0x00030584
ram:000304c0  LAB_ram_000304c0: mov 0xc47d8,r6
ram:000304c6  jarl 0x0002efe2,lp
ram:000304ca  mov 0xc4790,r6
ram:000304d0  jarl 0x0002efe2,lp
ram:000304d4  mov 0xc4770,r6
ram:000304da  jarl 0x0002efe2,lp
ram:000304de  mov 0xc4808,r6
ram:000304e4  jarl 0x0002efe2,lp
ram:000304e8  mov 0x1,r29
ram:000304ea  br 0x00030584
ram:000304ec  LAB_ram_000304ec: mov 0x10463e7,r16
ram:000304f2  addi 0x50,r16,r17
ram:000304f6  ld.b 0x0[r17],r15
ram:000304fa  cmp r0,r15
ram:000304fc  be 0x00030584
ram:000304fe  mov 0x10463e7,r13
ram:00030504  addi 0xa0,r13,r14
ram:00030508  ld.b 0x0[r14],r12
ram:0003050c  cmp r0,r12
ram:0003050e  be 0x00030584
ram:00030510  mov 0x10463e7,r10
ram:00030516  addi 0x50,r10,r11
ram:0003051a  mov r11,r6
ram:0003051c  jarl 0x00032ca2,lp
ram:00030520  zxh r10
ram:00030522  mov r10,r28
ram:00030524  mov 0x10463e7,r16
ram:0003052a  addi 0xa0,r16,r17
ram:0003052e  mov r17,r6
ram:00030530  jarl 0x00032ca2,lp
ram:00030534  zxh r10
ram:00030536  mov r10,r16
ram:00030538  mov r28,r15
ram:0003053a  cmp 0x4,r15
ram:0003053c  bnc 0x0003057a
ram:0003053e  mov r28,r13
ram:00030540  shl 0x2,r13
ram:00030542  mov r13,r14
ram:00030544  mov 0x10001c0,r11
ram:0003054a  mov r14,r12
ram:0003054c  add r11,r12
ram:0003054e  mov r16,r10
ram:00030550  st.w r10,0x0[r12]
ram:00030554  mov r16,r17
ram:00030556  mov r17,r8
ram:00030558  mov r28,r16
ram:0003055a  mov r16,r9
ram:0003055c  mov 0x104692f,r6
ram:00030562  mov 0xc4828,r7
ram:00030568  jarl 0x000bd96e,lp
ram:0003056c  mov 0x104692f,r6
ram:00030572  jarl 0x0002efe2,lp
ram:00030576  mov 0x1,r29
ram:00030578  br 0x00030584
ram:0003057a  LAB_ram_0003057a: mov 0xc47b4,r6
ram:00030580  jarl 0x0002efe2,lp
ram:00030584  LAB_ram_00030584: mov r29,r15
ram:00030586  mov r15,r11
ram:00030588  zxb r11
ram:0003058a  mov r11,r10
ram:0003058c  ld.w 0x8[sp],lp
ram:00030590  ld.w 0x0[sp],r29
ram:00030594  ld.w 0x4[sp],r28
ram:00030598  add 0xc,sp
ram:0003059a  jmp [lp]
*/
