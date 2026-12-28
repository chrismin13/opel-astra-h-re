// FUN_ram_0002d628 @ ram:0002d628  (154 bytes)

bool FUN_ram_0002d628(int param_1,uint param_2)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  
  param_2 = param_2 & 0xffff;
  sVar3 = 0;
  sVar1 = CONCAT11(*(undefined1 *)(param_2 + param_1),*(undefined1 *)(param_2 + 1 + param_1));
  for (uVar2 = 0; uVar2 < param_2; uVar2 = uVar2 + 1 & 0xffff) {
    sVar3 = sVar3 + (ushort)*(byte *)(uVar2 + param_1);
  }
  if (sVar3 != sVar1) {
    FUN_ram_0002ea78(0x16,1);
    log_printf("Checksum error! expected = 0x%04x, calculated = 0x%04x",sVar1,sVar3);
  }
  return sVar3 == sVar1;
}


/* ---- disassembly ----
ram:0002d628  add -0xc,sp
ram:0002d62a  st.w lp,0x8[sp]
ram:0002d62e  st.w r28,0x4[sp]
ram:0002d632  st.w r29,0x0[sp]
ram:0002d636  zxh r7
ram:0002d638  mov 0x0,r29
ram:0002d63a  mov r7,r17
ram:0002d63c  add r6,r17
ram:0002d63e  ld.bu 0x0[r17],r16
ram:0002d642  mov r16,r15
ram:0002d644  shl 0x8,r15
ram:0002d646  mov r7,r14
ram:0002d648  addi 0x1,r14,r13
ram:0002d64c  mov r13,r12
ram:0002d64e  add r6,r12
ram:0002d650  ld.bu 0x0[r12],r11
ram:0002d654  mov r11,r10
ram:0002d656  add r15,r10
ram:0002d658  mov r10,r17
ram:0002d65a  zxh r17
ram:0002d65c  mov r17,r28
ram:0002d65e  mov 0x0,r10
ram:0002d660  br 0x0002d674
ram:0002d662  LAB_ram_0002d662: mov r10,r16
ram:0002d664  add r6,r16
ram:0002d666  ld.bu 0x0[r16],r15
ram:0002d66a  mov r15,r14
ram:0002d66c  add r14,r29
ram:0002d66e  zxh r29
ram:0002d670  add 0x1,r10
ram:0002d672  zxh r10
ram:0002d674  LAB_ram_0002d674: mov r10,r13
ram:0002d676  mov r7,r12
ram:0002d678  cmp r12,r13
ram:0002d67a  bc 0x0002d662
ram:0002d67c  mov r29,r11
ram:0002d67e  mov r28,r10
ram:0002d680  cmp r10,r11
ram:0002d682  be 0x0002d6a0
ram:0002d684  movea 0x16,r0,r6
ram:0002d688  mov 0x1,r7
ram:0002d68a  jarl 0x0002ea78,lp
ram:0002d68e  mov r28,r17
ram:0002d690  mov r17,r7
ram:0002d692  mov r29,r16
ram:0002d694  mov r16,r8
ram:0002d696  mov 0xc34e2,r6
ram:0002d69c  jarl 0x0002eac0,lp
ram:0002d6a0  LAB_ram_0002d6a0: mov r29,r15
ram:0002d6a2  mov r28,r14
ram:0002d6a4  cmp r14,r15
ram:0002d6a6  setfe r11
ram:0002d6aa  mov r11,r13
ram:0002d6ac  mov r13,r11
ram:0002d6ae  zxb r11
ram:0002d6b0  mov r11,r10
ram:0002d6b2  ld.w 0x8[sp],lp
ram:0002d6b6  ld.w 0x0[sp],r29
ram:0002d6ba  ld.w 0x4[sp],r28
ram:0002d6be  add 0xc,sp
ram:0002d6c0  jmp [lp]
*/
