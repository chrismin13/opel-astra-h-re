// os_sem_post @ ram:00009148  (250 bytes)

/* (sem) Counter + 1 up to the maximum in 0xC0759; hands it to the best waiting task */

undefined4 os_sem_post(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (&DAT_ram_0108329c)[param_1 * 2];
  (&DAT_ram_0108329c)[param_1 * 2] = iVar2 + 1;
  if ((int)(uint)*(byte *)((int)&PTR_DAT_ram_01010101_ram_000bbca1 + param_1 * 2) < iVar2 + 1) {
    (&DAT_ram_0108329c)[param_1 * 2] =
         (uint)*(byte *)((int)&PTR_DAT_ram_01010101_ram_000bbca1 + param_1 * 2);
  }
  do {
    uVar1 = os_first_set((&DAT_ram_01083298)[param_1 * 2]);
    if (0x13 < (int)uVar1) goto LAB_ram_0000922e;
    (&DAT_ram_01083298)[param_1 * 2] = (&DAT_ram_01083298)[param_1 * 2] & ~(1 << (uVar1 & 0x1f));
  } while ((&DAT_ram_010d479a)[uVar1 * 0x10] != '\x06');
  (&DAT_ram_0108329c)[param_1 * 2] = (&DAT_ram_0108329c)[param_1 * 2] + -1;
  os_make_ready(uVar1);
LAB_ram_0000922e:
  os_schedule();
  return 0;
}


/* ---- disassembly ----
ram:00009148  add -0x8,sp
ram:0000914a  st.w lp,0x4[sp]
ram:0000914e  st.w r29,0x0[sp]
ram:00009152  mov r6,r29
ram:00009154  mov r29,r16
ram:00009156  shl 0x3,r16
ram:00009158  mov r16,r17
ram:0000915a  mov 0x1083298,r14
ram:00009160  mov r17,r15
ram:00009162  add r14,r15
ram:00009164  ld.w 0x4[r15],r13
ram:00009168  add 0x1,r13
ram:0000916a  st.w r13,0x4[r15]
ram:0000916e  mov r29,r11
ram:00009170  shl 0x1,r11
ram:00009172  mov r11,r12
ram:00009174  mov 0xbbca0,r17
ram:0000917a  mov r12,r10
ram:0000917c  add r17,r10
ram:0000917e  ld.bu 0x1[r10],r16
ram:00009182  cmp r16,r13
ram:00009184  ble 0x0000920e
ram:00009186  mov r29,r14
ram:00009188  shl 0x3,r14
ram:0000918a  mov r14,r15
ram:0000918c  mov 0x1083298,r12
ram:00009192  mov r15,r13
ram:00009194  add r12,r13
ram:00009196  mov r29,r10
ram:00009198  shl 0x1,r10
ram:0000919a  mov r10,r11
ram:0000919c  mov 0xbbca0,r16
ram:000091a2  mov r11,r17
ram:000091a4  add r16,r17
ram:000091a6  ld.bu 0x1[r17],r15
ram:000091aa  st.w r15,0x4[r13]
ram:000091ae  br 0x0000920e
ram:000091b0  LAB_ram_000091b0: mov 0x1,r13
ram:000091b2  mov r13,r14
ram:000091b4  shl r9,r14
ram:000091b8  not r14,r12
ram:000091ba  mov r29,r10
ram:000091bc  shl 0x3,r10
ram:000091be  mov r10,r11
ram:000091c0  mov 0x1083298,r16
ram:000091c6  mov r11,r17
ram:000091c8  add r16,r17
ram:000091ca  ld.w 0x0[r17],r15
ram:000091ce  and r12,r15
ram:000091d0  st.w r15,0x0[r17]
ram:000091d4  mov r9,r13
ram:000091d6  shl 0x4,r13
ram:000091d8  mov r13,r14
ram:000091da  mov 0x10d478c,r11
ram:000091e0  mov r14,r12
ram:000091e2  add r11,r12
ram:000091e4  ld.b 0xe[r12],r10
ram:000091e8  cmp 0x6,r10
ram:000091ea  bne 0x0000920e
ram:000091ec  mov r29,r16
ram:000091ee  shl 0x3,r16
ram:000091f0  mov r16,r17
ram:000091f2  mov 0x1083298,r14
ram:000091f8  mov r17,r15
ram:000091fa  add r14,r15
ram:000091fc  ld.w 0x4[r15],r13
ram:00009200  add -0x1,r13
ram:00009202  st.w r13,0x4[r15]
ram:00009206  mov r9,r6
ram:00009208  jarl 0x00008a28,lp
ram:0000920c  br 0x0000922e
ram:0000920e  LAB_ram_0000920e: mov r29,r11
ram:00009210  shl 0x3,r11
ram:00009212  mov r11,r12
ram:00009214  mov 0x1083298,r17
ram:0000921a  mov r12,r10
ram:0000921c  add r17,r10
ram:0000921e  ld.w 0x0[r10],r6
ram:00009222  jarl 0x00008a76,lp
ram:00009226  mov r10,r9
ram:00009228  addi -0x14,r9,r0
ram:0000922c  blt 0x000091b0
ram:0000922e  LAB_ram_0000922e: jarl 0x00008ac0,lp
ram:00009232  mov 0x0,r11
ram:00009234  mov r11,r10
ram:00009236  ld.w 0x4[sp],lp
ram:0000923a  ld.w 0x0[sp],r29
ram:0000923e  add 0x8,sp
ram:00009240  jmp [lp]
*/
