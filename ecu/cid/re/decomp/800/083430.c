// CCcMonitor_GetTestBit @ ram:00083430  (242 bytes)

/* Sets the message bit in the 7-byte field: 5 = signal, 6 = latched */

void CCcMonitor_GetTestBit(int param_1,int param_2,int param_3,byte param_4)

{
  int iVar1;
  uint uVar2;
  byte bStack_12;
  byte bStack_11;
  
  if (param_4 == 0) {
    log_critical("assert failed line %d ",0xd6);
  }
  else if (param_4 < 0x2f) {
    iVar1 = CCcMessage_GetTestBitPlace(param_4,&bStack_12);
    if (iVar1 == 0) {
      log_critical("assert failed line %d ",0xdc);
    }
    else {
      uVar2 = (uint)bStack_12;
      if (param_3 == 5) {
        if (*(int *)(param_1 + 4) == 1) {
          *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) & ~bStack_11;
        }
        else {
          *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) | bStack_11;
        }
      }
      else if (param_3 == 6) {
        if (*(char *)(param_1 + 8) == '\0') {
          *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) & ~bStack_11;
        }
        else {
          *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) | bStack_11;
        }
      }
    }
  }
  else {
    log_critical("assert failed line %d ",0xd7);
  }
  return;
}


/* ---- disassembly ----
ram:00083430  addi -0x14,sp,sp
ram:00083434  st.w lp,0x10[sp]
ram:00083438  st.w r27,0xc[sp]
ram:0008343c  st.w r28,0x8[sp]
ram:00083440  st.w r29,0x4[sp]
ram:00083444  mov r6,r28
ram:00083446  mov r7,r29
ram:00083448  mov r8,r27
ram:0008344a  zxb r9
ram:0008344c  mov r9,r17
ram:0008344e  cmp 0x1,r17
ram:00083450  bnc 0x00083462
ram:00083452  mov 0xd27dc,r6
ram:00083458  movea 0xd6,r0,r7
ram:0008345c  jarl 0x0002e340,lp
ram:00083460  br 0x0008350c
ram:00083462  LAB_ram_00083462: mov r9,r16
ram:00083464  addi -0x2f,r16,r0
ram:00083468  bnc 0x0008347a
ram:0008346a  mov 0xd27dc,r6
ram:00083470  movea 0xd7,r0,r7
ram:00083474  jarl 0x0002e340,lp
ram:00083478  br 0x0008350c
ram:0008347a  LAB_ram_0008347a: mov r9,r15
ram:0008347c  mov r15,r6
ram:0008347e  movea 0x2,sp,r7
ram:00083482  jarl 0x00085902,lp
ram:00083486  mov r10,r14
ram:00083488  cmp r0,r14
ram:0008348a  bne 0x0008349c
ram:0008348c  mov 0xd27dc,r6
ram:00083492  movea 0xdc,r0,r7
ram:00083496  jarl 0x0002e340,lp
ram:0008349a  br 0x0008350c
ram:0008349c  LAB_ram_0008349c: ld.bu 0x2[sp],r17
ram:000834a0  ld.bu 0x3[sp],r10
ram:000834a4  mov r27,r11
ram:000834a6  cmp 0x5,r11
ram:000834a8  be 0x000834b0
ram:000834aa  cmp 0x6,r11
ram:000834ac  be 0x000834e0
ram:000834ae  br 0x0008350c
ram:000834b0  LAB_ram_000834b0: ld.w 0x4[r28],r13
ram:000834b4  cmp 0x1,r13
ram:000834b6  bne 0x000834cc
ram:000834b8  mov r10,r12
ram:000834ba  not r12,r11
ram:000834bc  mov r17,r10
ram:000834be  add r29,r10
ram:000834c0  ld.bu 0x0[r10],r17
ram:000834c4  and r11,r17
ram:000834c6  st.b r17,0x0[r10]
ram:000834ca  br 0x0008350c
ram:000834cc  LAB_ram_000834cc: mov r10,r16
ram:000834ce  mov r16,r15
ram:000834d0  mov r17,r14
ram:000834d2  add r29,r14
ram:000834d4  ld.bu 0x0[r14],r13
ram:000834d8  or r15,r13
ram:000834da  st.b r13,0x0[r14]
ram:000834de  br 0x0008350c
ram:000834e0  LAB_ram_000834e0: ld.bu 0x8[r28],r12
ram:000834e4  cmp r0,r12
ram:000834e6  bne 0x000834fa
ram:000834e8  mov r10,r11
ram:000834ea  not r11,r10
ram:000834ec  add r29,r17
ram:000834ee  ld.bu 0x0[r17],r16
ram:000834f2  and r10,r16
ram:000834f4  st.b r16,0x0[r17]
ram:000834f8  br 0x0008350c
ram:000834fa  LAB_ram_000834fa: mov r10,r15
ram:000834fc  mov r15,r14
ram:000834fe  mov r17,r13
ram:00083500  add r29,r13
ram:00083502  ld.bu 0x0[r13],r12
ram:00083506  or r14,r12
ram:00083508  st.b r12,0x0[r13]
ram:0008350c  LAB_ram_0008350c: ld.w 0x10[sp],lp
ram:00083510  ld.w 0x4[sp],r29
ram:00083514  ld.w 0x8[sp],r28
ram:00083518  ld.w 0xc[sp],r27
ram:0008351c  addi 0x14,sp,sp
ram:00083520  jmp [lp]
*/
