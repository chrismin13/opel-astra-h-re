// FUN_ram_000aa772 @ ram:000aa772  (256 bytes)

void FUN_ram_000aa772(void)

{
  byte *pbVar1;
  char cVar2;
  uint uVar3;
  
  cVar2 = '\x02';
  uVar3 = 0;
  pbVar1 = (byte *)&SUB_ram_03ff8000;
  FUN_ram_000a5c16(0,0);
  while (cVar2 != '\0') {
    if ((DAT_ram_fffff174 & 0x80) != 0) {
      DAT_ram_fffff174 = DAT_ram_fffff174 & 0x7f;
      if (cVar2 == '\x02') {
        uVar3 = (uint)DAT_ram_fffffa42 << 8;
      }
      else {
        uVar3 = DAT_ram_fffffa42 | uVar3;
      }
      cVar2 = cVar2 + -1;
    }
  }
  FUN_ram_000a5c16(0,1);
  FUN_ram_000a5c16(0,0);
  while (uVar3 != 0) {
    if ((DAT_ram_fffff174 & 0x80) != 0) {
      DAT_ram_fffff174 = DAT_ram_fffff174 & 0x7f;
      *pbVar1 = DAT_ram_fffffa42;
      pbVar1 = pbVar1 + 1;
      uVar3 = uVar3 - 1 & 0xffff;
    }
  }
  FUN_ram_000a5c16(0,1);
  FUN_ram_000a5c16(0,0);
  FUN_ram_000a5c16(0,1);
  (*(code *)&SUB_ram_03ff8000)();
  return;
}


/* ---- disassembly ----
ram:000aa772  addi -0x14,sp,sp
ram:000aa776  st.w lp,0x10[sp]
ram:000aa77a  st.w r26,0xc[sp]
ram:000aa77e  st.w r27,0x8[sp]
ram:000aa782  st.w r28,0x4[sp]
ram:000aa786  st.w r29,0x0[sp]
ram:000aa78a  mov 0x2,r28
ram:000aa78c  mov 0x0,r29
ram:000aa78e  mov 0x3ff8000,r27
ram:000aa794  mov 0x3ff8000,r26
ram:000aa79a  mov 0x0,r6
ram:000aa79c  mov 0x0,r7
ram:000aa79e  jarl 0x000a5c16,lp
ram:000aa7a2  br 0x000aa7ea
ram:000aa7a4  LAB_ram_000aa7a4: ld.bu -0xe8c[r0],r16
ram:000aa7a8  andi 0x80,r16,r17
ram:000aa7ac  cmp r0,r17
ram:000aa7ae  be 0x000aa7ea
ram:000aa7b0  movea -0xe8c,r0,r15
ram:000aa7b4  ld.bu 0x0[r15],r14
ram:000aa7b8  andi 0x7f,r14,r14
ram:000aa7bc  st.b r14,0x0[r15]
ram:000aa7c0  ld.bu -0x5be[r0],r10
ram:000aa7c4  mov r28,r13
ram:000aa7c6  cmp 0x2,r13
ram:000aa7c8  bne 0x000aa7d8
ram:000aa7ca  mov r10,r12
ram:000aa7cc  mov r12,r11
ram:000aa7ce  shl 0x8,r11
ram:000aa7d0  mov r11,r10
ram:000aa7d2  zxh r10
ram:000aa7d4  mov r10,r29
ram:000aa7d6  br 0x000aa7e6
ram:000aa7d8  LAB_ram_000aa7d8: mov r29,r17
ram:000aa7da  mov r10,r16
ram:000aa7dc  mov r16,r15
ram:000aa7de  or r17,r15
ram:000aa7e0  mov r15,r14
ram:000aa7e2  zxh r14
ram:000aa7e4  mov r14,r29
ram:000aa7e6  LAB_ram_000aa7e6: add -0x1,r28
ram:000aa7e8  zxb r28
ram:000aa7ea  LAB_ram_000aa7ea: mov r28,r13
ram:000aa7ec  cmp r0,r13
ram:000aa7ee  bne 0x000aa7a4
ram:000aa7f0  mov 0x0,r6
ram:000aa7f2  mov 0x1,r7
ram:000aa7f4  jarl 0x000a5c16,lp
ram:000aa7f8  mov 0x0,r6
ram:000aa7fa  mov 0x0,r7
ram:000aa7fc  jarl 0x000a5c16,lp
ram:000aa800  br 0x000aa82c
ram:000aa802  LAB_ram_000aa802: ld.bu -0xe8c[r0],r11
ram:000aa806  andi 0x80,r11,r12
ram:000aa80a  cmp r0,r12
ram:000aa80c  be 0x000aa82c
ram:000aa80e  movea -0xe8c,r0,r10
ram:000aa812  ld.bu 0x0[r10],r17
ram:000aa816  andi 0x7f,r17,r17
ram:000aa81a  st.b r17,0x0[r10]
ram:000aa81e  ld.bu -0x5be[r0],r16
ram:000aa822  st.b r16,0x0[r27]
ram:000aa826  add 0x1,r27
ram:000aa828  add -0x1,r29
ram:000aa82a  zxh r29
ram:000aa82c  LAB_ram_000aa82c: mov r29,r15
ram:000aa82e  cmp r0,r15
ram:000aa830  bne 0x000aa802
ram:000aa832  mov 0x0,r6
ram:000aa834  mov 0x1,r7
ram:000aa836  jarl 0x000a5c16,lp
ram:000aa83a  mov 0x0,r6
ram:000aa83c  mov 0x0,r7
ram:000aa83e  jarl 0x000a5c16,lp
ram:000aa842  mov r29,r14
ram:000aa844  cmp r0,r14
ram:000aa846  bne 0x000aa858
ram:000aa848  mov 0x0,r6
ram:000aa84a  mov 0x1,r7
ram:000aa84c  jarl 0x000a5c16,lp
ram:000aa850  mov 0xaa858,lp
ram:000aa856  jmp [r26]
ram:000aa858  LAB_ram_000aa858: ld.w 0x10[sp],lp
ram:000aa85c  ld.w 0x0[sp],r29
ram:000aa860  ld.w 0x4[sp],r28
ram:000aa864  ld.w 0x8[sp],r27
ram:000aa868  ld.w 0xc[sp],r26
ram:000aa86c  addi 0x14,sp,sp
ram:000aa870  jmp [lp]
*/
