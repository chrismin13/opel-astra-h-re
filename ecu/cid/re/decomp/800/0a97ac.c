// crt_check_sections @ ram:000a97ac  (146 bytes)

/* CRC of the sections */

undefined4 crt_check_sections(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  
  ppuVar5 = &PTR_PTR_ram_00121b78;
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
ram:000a97ac  addi -0x14,sp,sp
ram:000a97b0  st.w lp,0x10[sp]
ram:000a97b4  st.w r26,0xc[sp]
ram:000a97b8  st.w r27,0x8[sp]
ram:000a97bc  st.w r28,0x4[sp]
ram:000a97c0  st.w r29,0x0[sp]
ram:000a97c4  mov 0x121b78,r29
ram:000a97ca  br 0x000a981c
ram:000a97cc  LAB_ram_000a97cc: ld.w 0x8[r29],r27
ram:000a97d0  ld.w 0xc[r29],r28
ram:000a97d4  ld.w 0x10[r29],r26
ram:000a97d8  cmp r0,r28
ram:000a97da  be 0x000a9818
ram:000a97dc  andi 0x3,r26,r17
ram:000a97e0  cmp r0,r17
ram:000a97e2  be 0x000a9818
ram:000a97e4  mov r29,r6
ram:000a97e6  jarl 0x000a978a,lp
ram:000a97ea  mov r10,r11
ram:000a97ec  cmp r0,r11
ram:000a97ee  bne 0x000a9818
ram:000a97f0  andi 0x1,r26,r10
ram:000a97f4  mov r27,r6
ram:000a97f6  addi -0x4,r28,r16
ram:000a97fa  mov r16,r7
ram:000a97fc  mov r10,r8
ram:000a97fe  jarl 0x000a9740,lp
ram:000a9802  mov r10,r11
ram:000a9804  mov r28,r15
ram:000a9806  add r27,r15
ram:000a9808  addi -0x4,r15,r14
ram:000a980c  ld.w 0x0[r14],r12
ram:000a9810  cmp r12,r11
ram:000a9812  be 0x000a9818
ram:000a9814  mov -0x1,r11
ram:000a9816  br 0x000a9822
ram:000a9818  LAB_ram_000a9818: ld.w 0x0[r29],r29
ram:000a981c  LAB_ram_000a981c: cmp r0,r29
ram:000a981e  bne 0x000a97cc
ram:000a9820  mov 0x0,r11
ram:000a9822  LAB_ram_000a9822: mov r11,r10
ram:000a9824  ld.w 0x10[sp],lp
ram:000a9828  ld.w 0x0[sp],r29
ram:000a982c  ld.w 0x4[sp],r28
ram:000a9830  ld.w 0x8[sp],r27
ram:000a9834  ld.w 0xc[sp],r26
ram:000a9838  addi 0x14,sp,sp
ram:000a983c  jmp [lp]
*/
