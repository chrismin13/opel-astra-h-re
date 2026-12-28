// FUN_ram_0007d5b8 @ ram:0007d5b8  (366 bytes)

void FUN_ram_0007d5b8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 auStack_4c [64];
  
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,"Code:");
  local_4f = DAT_ram_000d6584;
  local_4e = DAT_ram_000d6585;
  local_4d = DAT_ram_000d6586;
  iVar1 = eeprom_read(0,&local_4f,3);
  if ((iVar1 == 0) || (local_4f == '\0')) {
    FUN_ram_000bd96e(auStack_4c,&DAT_ram_000d6574);
  }
  else {
    FUN_ram_000bd96e(auStack_4c,"%c%c%c",local_4f,local_4e,local_4d);
  }
  FUN_ram_0008c312(param_2,auStack_4c);
  FUN_ram_0008c466(param_2,0,0x10);
  FUN_ram_0008c312(param_2,&DAT_ram_000d6590);
  local_4f = '\0';
  local_4e = 0;
  iVar1 = eeprom_read(3,&local_4f,2);
  if ((iVar1 == 0) || (local_4f == '\0')) {
    FUN_ram_000bd96e(auStack_4c,&DAT_ram_000d6598);
  }
  else {
    FUN_ram_000bd96e(auStack_4c,&DAT_ram_000d659c,local_4f,local_4e);
  }
  FUN_ram_0008c312(param_2,auStack_4c);
  FUN_ram_0008c466(param_2,1,0x11);
  FUN_ram_0008c312(param_2,&DAT_ram_000d6578);
  FUN_ram_0008c612(param_2,0);
  FUN_ram_000bd96e(auStack_4c,&DAT_ram_000d65a4,s_4_2_6_0_____ram_00008584);
  FUN_ram_0008c312(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007d5b8  addi -0x54,sp,sp
ram:0007d5bc  st.w lp,0x50[sp]
ram:0007d5c0  st.w r28,0x4c[sp]
ram:0007d5c4  st.w r29,0x48[sp]
ram:0007d5c8  mov r7,r29
ram:0007d5ca  movea 0x8,sp,r28
ram:0007d5ce  mov r29,r6
ram:0007d5d0  mov 0x0,r7
ram:0007d5d2  mov 0x0,r8
ram:0007d5d4  jarl 0x0008bf60,lp
ram:0007d5d8  mov r29,r6
ram:0007d5da  mov 0xd657c,r7
ram:0007d5e0  jarl 0x0008c312,lp
ram:0007d5e4  mov 0xd6584,r17
ram:0007d5ea  movea 0x5,sp,r16
ram:0007d5ee  ld.b 0x0[r17],r15
ram:0007d5f2  st.b r15,0x0[r16]
ram:0007d5f6  ld.b 0x1[r17],r14
ram:0007d5fa  st.b r14,0x1[r16]
ram:0007d5fe  ld.b 0x2[r17],r13
ram:0007d602  st.b r13,0x2[r16]
ram:0007d606  mov 0x0,r6
ram:0007d608  movea 0x5,sp,r7
ram:0007d60c  mov 0x3,r8
ram:0007d60e  jarl 0x0006aab0,lp
ram:0007d612  cmp r0,r10
ram:0007d614  be 0x0007d61e
ram:0007d616  ld.bu 0x5[sp],r12
ram:0007d61a  cmp r0,r12
ram:0007d61c  bne 0x0007d62c
ram:0007d61e  LAB_ram_0007d61e: mov r28,r6
ram:0007d620  mov 0xd6574,r7
ram:0007d626  jarl 0x000bd96e,lp
ram:0007d62a  br 0x0007d65c
ram:0007d62c  LAB_ram_0007d62c: mov r28,r6
ram:0007d62e  ld.bu 0x5[sp],r11
ram:0007d632  mov r11,r8
ram:0007d634  movea 0x5,sp,r17
ram:0007d638  addi 0x1,r17,r10
ram:0007d63c  ld.bu 0x0[r10],r16
ram:0007d640  mov r16,r9
ram:0007d642  movea 0x5,sp,r14
ram:0007d646  addi 0x2,r14,r15
ram:0007d64a  ld.bu 0x0[r15],r13
ram:0007d64e  st.w r13,0x0[sp]
ram:0007d652  mov 0xd6588,r7
ram:0007d658  jarl 0x000bd96e,lp
ram:0007d65c  LAB_ram_0007d65c: mov r29,r6
ram:0007d65e  mov r28,r7
ram:0007d660  jarl 0x0008c312,lp
ram:0007d664  mov r29,r6
ram:0007d666  mov 0x0,r7
ram:0007d668  movea 0x10,r0,r8
ram:0007d66c  jarl 0x0008c466,lp
ram:0007d670  mov r29,r6
ram:0007d672  mov 0xd6590,r7
ram:0007d678  jarl 0x0008c312,lp
ram:0007d67c  st.b r0,0x5[sp]
ram:0007d680  movea 0x5,sp,r11
ram:0007d684  addi 0x1,r11,r12
ram:0007d688  st.b r0,0x0[r12]
ram:0007d68c  mov 0x3,r6
ram:0007d68e  movea 0x5,sp,r7
ram:0007d692  mov 0x2,r8
ram:0007d694  jarl 0x0006aab0,lp
ram:0007d698  cmp r0,r10
ram:0007d69a  be 0x0007d6a4
ram:0007d69c  ld.bu 0x5[sp],r10
ram:0007d6a0  cmp r0,r10
ram:0007d6a2  bne 0x0007d6b2
ram:0007d6a4  LAB_ram_0007d6a4: mov r28,r6
ram:0007d6a6  mov 0xd6598,r7
ram:0007d6ac  jarl 0x000bd96e,lp
ram:0007d6b0  br 0x0007d6d2
ram:0007d6b2  LAB_ram_0007d6b2: mov r28,r6
ram:0007d6b4  ld.bu 0x5[sp],r17
ram:0007d6b8  mov r17,r8
ram:0007d6ba  movea 0x5,sp,r15
ram:0007d6be  addi 0x1,r15,r16
ram:0007d6c2  ld.bu 0x0[r16],r14
ram:0007d6c6  mov r14,r9
ram:0007d6c8  mov 0xd659c,r7
ram:0007d6ce  jarl 0x000bd96e,lp
ram:0007d6d2  LAB_ram_0007d6d2: mov r29,r6
ram:0007d6d4  mov r28,r7
ram:0007d6d6  jarl 0x0008c312,lp
ram:0007d6da  mov r29,r6
ram:0007d6dc  mov 0x1,r7
ram:0007d6de  movea 0x11,r0,r8
ram:0007d6e2  jarl 0x0008c466,lp
ram:0007d6e6  mov r29,r6
ram:0007d6e8  mov 0xd6578,r7
ram:0007d6ee  jarl 0x0008c312,lp
ram:0007d6f2  mov r29,r6
ram:0007d6f4  mov 0x0,r7
ram:0007d6f6  jarl 0x0008c612,lp
ram:0007d6fa  mov r28,r6
ram:0007d6fc  mov 0xd65a4,r7
ram:0007d702  mov 0x8584,r8
ram:0007d708  jarl 0x000bd96e,lp
ram:0007d70c  mov r29,r6
ram:0007d70e  mov r28,r7
ram:0007d710  jarl 0x0008c312,lp
ram:0007d714  ld.w 0x50[sp],lp
ram:0007d718  ld.w 0x48[sp],r29
ram:0007d71c  ld.w 0x4c[sp],r28
ram:0007d720  addi 0x54,sp,sp
ram:0007d724  jmp [lp]
*/
