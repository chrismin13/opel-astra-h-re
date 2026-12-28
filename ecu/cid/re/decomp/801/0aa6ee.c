// crt_check_load @ ram:000aa6ee  (128 bytes)

/* CRC of the load table */

undefined4 crt_check_load(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = &DAT_ram_00117ce4;
  while( true ) {
    if (*piVar4 == 0) {
      return 0;
    }
    iVar2 = piVar4[2];
    iVar3 = piVar4[3];
    if (((iVar3 != 0) && ((piVar4[4] & 0x60U) != 0)) &&
       (iVar1 = crt_crc(iVar2,iVar3 + -4,piVar4[4] & 0x20), iVar1 != *(int *)(iVar3 + iVar2 + -4)))
    break;
    piVar4 = piVar4 + 5;
  }
  return 0xffffffff;
}


/* ---- disassembly ----
ram:000aa6ee  add -0x10,sp
ram:000aa6f0  st.w lp,0xc[sp]
ram:000aa6f4  st.w r27,0x8[sp]
ram:000aa6f8  st.w r28,0x4[sp]
ram:000aa6fc  st.w r29,0x0[sp]
ram:000aa700  mov 0x117ce4,r29
ram:000aa706  br 0x000aa74c
ram:000aa708  LAB_ram_000aa708: ld.w 0x8[r29],r27
ram:000aa70c  ld.w 0xc[r29],r28
ram:000aa710  ld.w 0x10[r29],r11
ram:000aa714  cmp r0,r28
ram:000aa716  be 0x000aa748
ram:000aa718  andi 0x60,r11,r17
ram:000aa71c  cmp r0,r17
ram:000aa71e  be 0x000aa748
ram:000aa720  andi 0x20,r11,r10
ram:000aa724  mov r27,r6
ram:000aa726  addi -0x4,r28,r16
ram:000aa72a  mov r16,r7
ram:000aa72c  mov r10,r8
ram:000aa72e  jarl 0x000aa5f0,lp
ram:000aa732  mov r10,r11
ram:000aa734  mov r28,r15
ram:000aa736  add r27,r15
ram:000aa738  addi -0x4,r15,r14
ram:000aa73c  ld.w 0x0[r14],r12
ram:000aa740  cmp r12,r11
ram:000aa742  be 0x000aa748
ram:000aa744  mov -0x1,r11
ram:000aa746  br 0x000aa756
ram:000aa748  LAB_ram_000aa748: addi 0x14,r29,r29
ram:000aa74c  LAB_ram_000aa74c: ld.w 0x0[r29],r13
ram:000aa750  cmp r0,r13
ram:000aa752  bne 0x000aa708
ram:000aa754  mov 0x0,r11
ram:000aa756  LAB_ram_000aa756: mov r11,r10
ram:000aa758  ld.w 0xc[sp],lp
ram:000aa75c  ld.w 0x0[sp],r29
ram:000aa760  ld.w 0x4[sp],r28
ram:000aa764  ld.w 0x8[sp],r27
ram:000aa768  addi 0x10,sp,sp
ram:000aa76c  jmp [lp]
*/
