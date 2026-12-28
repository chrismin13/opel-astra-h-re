// FUN_ram_000ac67c @ ram:000ac67c  (146 bytes)

undefined4 FUN_ram_000ac67c(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  
  ppuVar5 = &PTR_PTR_ram_000f3624;
  while( true ) {
    if (ppuVar5 == (undefined **)0x0) {
      return 0;
    }
    puVar3 = ppuVar5[2];
    puVar4 = ppuVar5[3];
    puVar2 = ppuVar5[4];
    if ((((puVar4 != (undefined *)0x0) && (((uint)puVar2 & 3) != 0)) &&
        (iVar1 = FUN_ram_000ac65a(ppuVar5), iVar1 == 0)) &&
       (iVar1 = FUN_ram_000ac610(puVar3,puVar4 + -4,(uint)puVar2 & 1),
       iVar1 != *(int *)(puVar4 + (int)puVar3 + -4))) break;
    ppuVar5 = (undefined **)*ppuVar5;
  }
  return 0xffffffff;
}


/* ---- disassembly ----
ram:000ac67c  addi -0x14,sp,sp
ram:000ac680  st.w lp,0x10[sp]
ram:000ac684  st.w r26,0xc[sp]
ram:000ac688  st.w r27,0x8[sp]
ram:000ac68c  st.w r28,0x4[sp]
ram:000ac690  st.w r29,0x0[sp]
ram:000ac694  mov 0xf3624,r29
ram:000ac69a  br 0x000ac6ec
ram:000ac69c  LAB_ram_000ac69c: ld.w 0x8[r29],r27
ram:000ac6a0  ld.w 0xc[r29],r28
ram:000ac6a4  ld.w 0x10[r29],r26
ram:000ac6a8  cmp r0,r28
ram:000ac6aa  be 0x000ac6e8
ram:000ac6ac  andi 0x3,r26,r17
ram:000ac6b0  cmp r0,r17
ram:000ac6b2  be 0x000ac6e8
ram:000ac6b4  mov r29,r6
ram:000ac6b6  jarl 0x000ac65a,lp
ram:000ac6ba  mov r10,r11
ram:000ac6bc  cmp r0,r11
ram:000ac6be  bne 0x000ac6e8
ram:000ac6c0  andi 0x1,r26,r10
ram:000ac6c4  mov r27,r6
ram:000ac6c6  addi -0x4,r28,r16
ram:000ac6ca  mov r16,r7
ram:000ac6cc  mov r10,r8
ram:000ac6ce  jarl 0x000ac610,lp
ram:000ac6d2  mov r10,r11
ram:000ac6d4  mov r28,r15
ram:000ac6d6  add r27,r15
ram:000ac6d8  addi -0x4,r15,r14
ram:000ac6dc  ld.w 0x0[r14],r12
ram:000ac6e0  cmp r12,r11
ram:000ac6e2  be 0x000ac6e8
ram:000ac6e4  mov -0x1,r11
ram:000ac6e6  br 0x000ac6f2
ram:000ac6e8  LAB_ram_000ac6e8: ld.w 0x0[r29],r29
ram:000ac6ec  LAB_ram_000ac6ec: cmp r0,r29
ram:000ac6ee  bne 0x000ac69c
ram:000ac6f0  mov 0x0,r11
ram:000ac6f2  LAB_ram_000ac6f2: mov r11,r10
ram:000ac6f4  ld.w 0x10[sp],lp
ram:000ac6f8  ld.w 0x0[sp],r29
ram:000ac6fc  ld.w 0x4[sp],r28
ram:000ac700  ld.w 0x8[sp],r27
ram:000ac704  ld.w 0xc[sp],r26
ram:000ac708  addi 0x14,sp,sp
ram:000ac70c  jmp [lp]
*/
