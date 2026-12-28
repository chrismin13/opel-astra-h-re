// crt_check_load @ ram:000a983e  (128 bytes)

/* CRC of the load table */

undefined4 crt_check_load(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = &DAT_ram_001212dc;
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
ram:000a983e  add -0x10,sp
ram:000a9840  st.w lp,0xc[sp]
ram:000a9844  st.w r27,0x8[sp]
ram:000a9848  st.w r28,0x4[sp]
ram:000a984c  st.w r29,0x0[sp]
ram:000a9850  mov 0x1212dc,r29
ram:000a9856  br 0x000a989c
ram:000a9858  LAB_ram_000a9858: ld.w 0x8[r29],r27
ram:000a985c  ld.w 0xc[r29],r28
ram:000a9860  ld.w 0x10[r29],r11
ram:000a9864  cmp r0,r28
ram:000a9866  be 0x000a9898
ram:000a9868  andi 0x60,r11,r17
ram:000a986c  cmp r0,r17
ram:000a986e  be 0x000a9898
ram:000a9870  andi 0x20,r11,r10
ram:000a9874  mov r27,r6
ram:000a9876  addi -0x4,r28,r16
ram:000a987a  mov r16,r7
ram:000a987c  mov r10,r8
ram:000a987e  jarl 0x000a9740,lp
ram:000a9882  mov r10,r11
ram:000a9884  mov r28,r15
ram:000a9886  add r27,r15
ram:000a9888  addi -0x4,r15,r14
ram:000a988c  ld.w 0x0[r14],r12
ram:000a9890  cmp r12,r11
ram:000a9892  be 0x000a9898
ram:000a9894  mov -0x1,r11
ram:000a9896  br 0x000a98a6
ram:000a9898  LAB_ram_000a9898: addi 0x14,r29,r29
ram:000a989c  LAB_ram_000a989c: ld.w 0x0[r29],r13
ram:000a98a0  cmp r0,r13
ram:000a98a2  bne 0x000a9858
ram:000a98a4  mov 0x0,r11
ram:000a98a6  LAB_ram_000a98a6: mov r11,r10
ram:000a98a8  ld.w 0xc[sp],lp
ram:000a98ac  ld.w 0x0[sp],r29
ram:000a98b0  ld.w 0x4[sp],r28
ram:000a98b4  ld.w 0x8[sp],r27
ram:000a98b8  addi 0x10,sp,sp
ram:000a98bc  jmp [lp]
*/
