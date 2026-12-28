// FUN_ram_0002d8ca @ ram:0002d8ca  (154 bytes)

bool FUN_ram_0002d8ca(int param_1,uint param_2)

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
    FUN_ram_0002ed1a(0x16,1);
    log_printf("Checksum error! expected = 0x%04x, calculated = 0x%04x",sVar1,sVar3);
  }
  return sVar3 == sVar1;
}


/* ---- disassembly ----
ram:0002d8ca  add -0xc,sp
ram:0002d8cc  st.w lp,0x8[sp]
ram:0002d8d0  st.w r28,0x4[sp]
ram:0002d8d4  st.w r29,0x0[sp]
ram:0002d8d8  zxh r7
ram:0002d8da  mov 0x0,r29
ram:0002d8dc  mov r7,r17
ram:0002d8de  add r6,r17
ram:0002d8e0  ld.bu 0x0[r17],r16
ram:0002d8e4  mov r16,r15
ram:0002d8e6  shl 0x8,r15
ram:0002d8e8  mov r7,r14
ram:0002d8ea  addi 0x1,r14,r13
ram:0002d8ee  mov r13,r12
ram:0002d8f0  add r6,r12
ram:0002d8f2  ld.bu 0x0[r12],r11
ram:0002d8f6  mov r11,r10
ram:0002d8f8  add r15,r10
ram:0002d8fa  mov r10,r17
ram:0002d8fc  zxh r17
ram:0002d8fe  mov r17,r28
ram:0002d900  mov 0x0,r10
ram:0002d902  br 0x0002d916
ram:0002d904  LAB_ram_0002d904: mov r10,r16
ram:0002d906  add r6,r16
ram:0002d908  ld.bu 0x0[r16],r15
ram:0002d90c  mov r15,r14
ram:0002d90e  add r14,r29
ram:0002d910  zxh r29
ram:0002d912  add 0x1,r10
ram:0002d914  zxh r10
ram:0002d916  LAB_ram_0002d916: mov r10,r13
ram:0002d918  mov r7,r12
ram:0002d91a  cmp r12,r13
ram:0002d91c  bc 0x0002d904
ram:0002d91e  mov r29,r11
ram:0002d920  mov r28,r10
ram:0002d922  cmp r10,r11
ram:0002d924  be 0x0002d942
ram:0002d926  movea 0x16,r0,r6
ram:0002d92a  mov 0x1,r7
ram:0002d92c  jarl 0x0002ed1a,lp
ram:0002d930  mov r28,r17
ram:0002d932  mov r17,r7
ram:0002d934  mov r29,r16
ram:0002d936  mov r16,r8
ram:0002d938  mov 0xc268a,r6
ram:0002d93e  jarl 0x0002ed62,lp
ram:0002d942  LAB_ram_0002d942: mov r29,r15
ram:0002d944  mov r28,r14
ram:0002d946  cmp r14,r15
ram:0002d948  setfe r11
ram:0002d94c  mov r11,r13
ram:0002d94e  mov r13,r11
ram:0002d950  zxb r11
ram:0002d952  mov r11,r10
ram:0002d954  ld.w 0x8[sp],lp
ram:0002d958  ld.w 0x0[sp],r29
ram:0002d95c  ld.w 0x4[sp],r28
ram:0002d960  add 0xc,sp
ram:0002d962  jmp [lp]
*/
