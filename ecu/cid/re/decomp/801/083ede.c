// CCcMonitor_GetTestBit @ ram:00083ede  (242 bytes)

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
ram:00083ede  addi -0x14,sp,sp
ram:00083ee2  st.w lp,0x10[sp]
ram:00083ee6  st.w r27,0xc[sp]
ram:00083eea  st.w r28,0x8[sp]
ram:00083eee  st.w r29,0x4[sp]
ram:00083ef2  mov r6,r28
ram:00083ef4  mov r7,r29
ram:00083ef6  mov r8,r27
ram:00083ef8  zxb r9
ram:00083efa  mov r9,r17
ram:00083efc  cmp 0x1,r17
ram:00083efe  bnc 0x00083f10
ram:00083f00  mov 0xd396c,r6
ram:00083f06  movea 0xd6,r0,r7
ram:00083f0a  jarl 0x0002e352,lp
ram:00083f0e  br 0x00083fba
ram:00083f10  LAB_ram_00083f10: mov r9,r16
ram:00083f12  addi -0x2f,r16,r0
ram:00083f16  bnc 0x00083f28
ram:00083f18  mov 0xd396c,r6
ram:00083f1e  movea 0xd7,r0,r7
ram:00083f22  jarl 0x0002e352,lp
ram:00083f26  br 0x00083fba
ram:00083f28  LAB_ram_00083f28: mov r9,r15
ram:00083f2a  mov r15,r6
ram:00083f2c  movea 0x2,sp,r7
ram:00083f30  jarl 0x000863b0,lp
ram:00083f34  mov r10,r14
ram:00083f36  cmp r0,r14
ram:00083f38  bne 0x00083f4a
ram:00083f3a  mov 0xd396c,r6
ram:00083f40  movea 0xdc,r0,r7
ram:00083f44  jarl 0x0002e352,lp
ram:00083f48  br 0x00083fba
ram:00083f4a  LAB_ram_00083f4a: ld.bu 0x2[sp],r17
ram:00083f4e  ld.bu 0x3[sp],r10
ram:00083f52  mov r27,r11
ram:00083f54  cmp 0x5,r11
ram:00083f56  be 0x00083f5e
ram:00083f58  cmp 0x6,r11
ram:00083f5a  be 0x00083f8e
ram:00083f5c  br 0x00083fba
ram:00083f5e  LAB_ram_00083f5e: ld.w 0x4[r28],r13
ram:00083f62  cmp 0x1,r13
ram:00083f64  bne 0x00083f7a
ram:00083f66  mov r10,r12
ram:00083f68  not r12,r11
ram:00083f6a  mov r17,r10
ram:00083f6c  add r29,r10
ram:00083f6e  ld.bu 0x0[r10],r17
ram:00083f72  and r11,r17
ram:00083f74  st.b r17,0x0[r10]
ram:00083f78  br 0x00083fba
ram:00083f7a  LAB_ram_00083f7a: mov r10,r16
ram:00083f7c  mov r16,r15
ram:00083f7e  mov r17,r14
ram:00083f80  add r29,r14
ram:00083f82  ld.bu 0x0[r14],r13
ram:00083f86  or r15,r13
ram:00083f88  st.b r13,0x0[r14]
ram:00083f8c  br 0x00083fba
ram:00083f8e  LAB_ram_00083f8e: ld.bu 0x8[r28],r12
ram:00083f92  cmp r0,r12
ram:00083f94  bne 0x00083fa8
ram:00083f96  mov r10,r11
ram:00083f98  not r11,r10
ram:00083f9a  add r29,r17
ram:00083f9c  ld.bu 0x0[r17],r16
ram:00083fa0  and r10,r16
ram:00083fa2  st.b r16,0x0[r17]
ram:00083fa6  br 0x00083fba
ram:00083fa8  LAB_ram_00083fa8: mov r10,r15
ram:00083faa  mov r15,r14
ram:00083fac  mov r17,r13
ram:00083fae  add r29,r13
ram:00083fb0  ld.bu 0x0[r13],r12
ram:00083fb4  or r14,r12
ram:00083fb6  st.b r12,0x0[r13]
ram:00083fba  LAB_ram_00083fba: ld.w 0x10[sp],lp
ram:00083fbe  ld.w 0x4[sp],r29
ram:00083fc2  ld.w 0x8[sp],r28
ram:00083fc6  ld.w 0xc[sp],r27
ram:00083fca  addi 0x14,sp,sp
ram:00083fce  jmp [lp]
*/
