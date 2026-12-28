// FUN_ram_000ab7bc @ ram:000ab7bc  (146 bytes)

undefined4 FUN_ram_000ab7bc(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  
  ppuVar5 = &PTR_PTR_ram_000f228c;
  while( true ) {
    if (ppuVar5 == (undefined **)0x0) {
      return 0;
    }
    puVar3 = ppuVar5[2];
    puVar4 = ppuVar5[3];
    puVar2 = ppuVar5[4];
    if ((((puVar4 != (undefined *)0x0) && (((uint)puVar2 & 3) != 0)) &&
        (iVar1 = FUN_ram_000ab79a(ppuVar5), iVar1 == 0)) &&
       (iVar1 = FUN_ram_000ab750(puVar3,puVar4 + -4,(uint)puVar2 & 1),
       iVar1 != *(int *)(puVar4 + (int)puVar3 + -4))) break;
    ppuVar5 = (undefined **)*ppuVar5;
  }
  return 0xffffffff;
}


/* ---- disassembly ----
ram:000ab7bc  addi -0x14,sp,sp
ram:000ab7c0  st.w lp,0x10[sp]
ram:000ab7c4  st.w r26,0xc[sp]
ram:000ab7c8  st.w r27,0x8[sp]
ram:000ab7cc  st.w r28,0x4[sp]
ram:000ab7d0  st.w r29,0x0[sp]
ram:000ab7d4  mov 0xf228c,r29
ram:000ab7da  br 0x000ab82c
ram:000ab7dc  LAB_ram_000ab7dc: ld.w 0x8[r29],r27
ram:000ab7e0  ld.w 0xc[r29],r28
ram:000ab7e4  ld.w 0x10[r29],r26
ram:000ab7e8  cmp r0,r28
ram:000ab7ea  be 0x000ab828
ram:000ab7ec  andi 0x3,r26,r17
ram:000ab7f0  cmp r0,r17
ram:000ab7f2  be 0x000ab828
ram:000ab7f4  mov r29,r6
ram:000ab7f6  jarl 0x000ab79a,lp
ram:000ab7fa  mov r10,r11
ram:000ab7fc  cmp r0,r11
ram:000ab7fe  bne 0x000ab828
ram:000ab800  andi 0x1,r26,r10
ram:000ab804  mov r27,r6
ram:000ab806  addi -0x4,r28,r16
ram:000ab80a  mov r16,r7
ram:000ab80c  mov r10,r8
ram:000ab80e  jarl 0x000ab750,lp
ram:000ab812  mov r10,r11
ram:000ab814  mov r28,r15
ram:000ab816  add r27,r15
ram:000ab818  addi -0x4,r15,r14
ram:000ab81c  ld.w 0x0[r14],r12
ram:000ab820  cmp r12,r11
ram:000ab822  be 0x000ab828
ram:000ab824  mov -0x1,r11
ram:000ab826  br 0x000ab832
ram:000ab828  LAB_ram_000ab828: ld.w 0x0[r29],r29
ram:000ab82c  LAB_ram_000ab82c: cmp r0,r29
ram:000ab82e  bne 0x000ab7dc
ram:000ab830  mov 0x0,r11
ram:000ab832  LAB_ram_000ab832: mov r11,r10
ram:000ab834  ld.w 0x10[sp],lp
ram:000ab838  ld.w 0x0[sp],r29
ram:000ab83c  ld.w 0x4[sp],r28
ram:000ab840  ld.w 0x8[sp],r27
ram:000ab844  ld.w 0xc[sp],r26
ram:000ab848  addi 0x14,sp,sp
ram:000ab84c  jmp [lp]
*/
