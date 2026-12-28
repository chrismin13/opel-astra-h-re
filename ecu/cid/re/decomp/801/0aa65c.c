// crt_check_sections @ ram:000aa65c  (146 bytes)

/* CRC of the sections */

undefined4 crt_check_sections(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  
  ppuVar5 = &PTR_PTR_ram_00118580;
  while( true ) {
    if (ppuVar5 == (undefined **)0x0) {
      return 0;
    }
    puVar3 = ppuVar5[2];
    puVar4 = ppuVar5[3];
    puVar2 = ppuVar5[4];
    if ((((puVar4 != (undefined *)0x0) && (((uint)puVar2 & 3) != 0)) &&
        (iVar1 = crt_find_section(ppuVar5), iVar1 == 0)) &&
       (iVar1 = crt_crc(puVar3,puVar4 + -4,(uint)puVar2 & 1),
       iVar1 != *(int *)(puVar4 + (int)puVar3 + -4))) break;
    ppuVar5 = (undefined **)*ppuVar5;
  }
  return 0xffffffff;
}


/* ---- disassembly ----
ram:000aa65c  addi -0x14,sp,sp
ram:000aa660  st.w lp,0x10[sp]
ram:000aa664  st.w r26,0xc[sp]
ram:000aa668  st.w r27,0x8[sp]
ram:000aa66c  st.w r28,0x4[sp]
ram:000aa670  st.w r29,0x0[sp]
ram:000aa674  mov 0x118580,r29
ram:000aa67a  br 0x000aa6cc
ram:000aa67c  LAB_ram_000aa67c: ld.w 0x8[r29],r27
ram:000aa680  ld.w 0xc[r29],r28
ram:000aa684  ld.w 0x10[r29],r26
ram:000aa688  cmp r0,r28
ram:000aa68a  be 0x000aa6c8
ram:000aa68c  andi 0x3,r26,r17
ram:000aa690  cmp r0,r17
ram:000aa692  be 0x000aa6c8
ram:000aa694  mov r29,r6
ram:000aa696  jarl 0x000aa63a,lp
ram:000aa69a  mov r10,r11
ram:000aa69c  cmp r0,r11
ram:000aa69e  bne 0x000aa6c8
ram:000aa6a0  andi 0x1,r26,r10
ram:000aa6a4  mov r27,r6
ram:000aa6a6  addi -0x4,r28,r16
ram:000aa6aa  mov r16,r7
ram:000aa6ac  mov r10,r8
ram:000aa6ae  jarl 0x000aa5f0,lp
ram:000aa6b2  mov r10,r11
ram:000aa6b4  mov r28,r15
ram:000aa6b6  add r27,r15
ram:000aa6b8  addi -0x4,r15,r14
ram:000aa6bc  ld.w 0x0[r14],r12
ram:000aa6c0  cmp r12,r11
ram:000aa6c2  be 0x000aa6c8
ram:000aa6c4  mov -0x1,r11
ram:000aa6c6  br 0x000aa6d2
ram:000aa6c8  LAB_ram_000aa6c8: ld.w 0x0[r29],r29
ram:000aa6cc  LAB_ram_000aa6cc: cmp r0,r29
ram:000aa6ce  bne 0x000aa67c
ram:000aa6d0  mov 0x0,r11
ram:000aa6d2  LAB_ram_000aa6d2: mov r11,r10
ram:000aa6d4  ld.w 0x10[sp],lp
ram:000aa6d8  ld.w 0x0[sp],r29
ram:000aa6dc  ld.w 0x4[sp],r28
ram:000aa6e0  ld.w 0x8[sp],r27
ram:000aa6e4  ld.w 0xc[sp],r26
ram:000aa6e8  addi 0x14,sp,sp
ram:000aa6ec  jmp [lp]
*/
