// os_sem_wait @ ram:0000906a  (222 bytes)

/* (sem, timeout ms) 0 = got it, 7 = timeout, 15 = called in an interrupt */

undefined4 os_sem_wait(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (DAT_ram_010d4b4a == '\0') {
    irq_disable();
    iVar1 = os_sem_try(param_1);
    if (iVar1 == 0) {
      os_schedule();
    }
    else {
      (&DAT_ram_01083298)[param_1 * 2] = (&DAT_ram_01083298)[param_1 * 2] | DAT_ram_01083288;
      os_set_timer(param_2,0);
      os_block(6);
      if ((DAT_ram_01083288 & (&DAT_ram_01083298)[param_1 * 2]) != 0) {
        (&DAT_ram_01083298)[param_1 * 2] = (&DAT_ram_01083298)[param_1 * 2] & ~DAT_ram_01083288;
        uVar2 = 7;
      }
      if (param_2 != 0) {
        os_clear_oneshot(DAT_ram_010d3fa4);
      }
    }
  }
  else {
    uVar2 = 0xf;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0000906a  add -0x10,sp
ram:0000906c  st.w lp,0xc[sp]
ram:00009070  st.w r27,0x8[sp]
ram:00009074  st.w r28,0x4[sp]
ram:00009078  st.w r29,0x0[sp]
ram:0000907c  mov r6,r29
ram:0000907e  mov r7,r27
ram:00009080  mov 0x0,r28
ram:00009082  movhi 0x10d,r0,r17
ram:00009086  ld.bu 0x4b4a[r17],r17
ram:0000908a  cmp r0,r17
ram:0000908c  bne 0x0000912c
ram:0000908e  jarl 0x000aa4d8,lp
ram:00009092  mov r29,r6
ram:00009094  jarl 0x00008fd4,lp
ram:00009098  cmp r0,r10
ram:0000909a  be 0x00009126
ram:0000909c  mov r29,r15
ram:0000909e  shl 0x3,r15
ram:000090a0  mov r15,r16
ram:000090a2  mov 0x1083298,r13
ram:000090a8  mov r16,r14
ram:000090aa  add r13,r14
ram:000090ac  ld.w 0x0[r14],r12
ram:000090b0  movhi 0x108,r0,r11
ram:000090b4  ld.w 0x3288[r11],r11
ram:000090b8  or r11,r12
ram:000090ba  st.w r12,0x0[r14]
ram:000090be  mov r27,r6
ram:000090c0  mov 0x0,r7
ram:000090c2  jarl 0x00008ee0,lp
ram:000090c6  mov 0x6,r6
ram:000090c8  jarl 0x00008d52,lp
ram:000090cc  mov r29,r17
ram:000090ce  shl 0x3,r17
ram:000090d0  mov r17,r10
ram:000090d2  mov 0x1083298,r15
ram:000090d8  mov r10,r16
ram:000090da  add r15,r16
ram:000090dc  movhi 0x108,r0,r14
ram:000090e0  ld.w 0x3288[r14],r14
ram:000090e4  ld.w 0x0[r16],r13
ram:000090e8  and r13,r14
ram:000090ea  cmp r0,r14
ram:000090ec  be 0x00009114
ram:000090ee  movhi 0x108,r0,r11
ram:000090f2  ld.w 0x3288[r11],r11
ram:000090f6  not r11,r12
ram:000090f8  mov r29,r17
ram:000090fa  shl 0x3,r17
ram:000090fc  mov r17,r10
ram:000090fe  mov 0x1083298,r15
ram:00009104  mov r10,r16
ram:00009106  add r15,r16
ram:00009108  ld.w 0x0[r16],r14
ram:0000910c  and r12,r14
ram:0000910e  st.w r14,0x0[r16]
ram:00009112  mov 0x7,r28
ram:00009114  LAB_ram_00009114: cmp r0,r27
ram:00009116  be 0x0000912e
ram:00009118  movhi 0x10d,r0,r6
ram:0000911c  ld.w 0x3fa4[r6],r6
ram:00009120  jarl 0x00008fa6,lp
ram:00009124  br 0x0000912e
ram:00009126  LAB_ram_00009126: jarl 0x00008ac0,lp
ram:0000912a  br 0x0000912e
ram:0000912c  LAB_ram_0000912c: mov 0xf,r28
ram:0000912e  LAB_ram_0000912e: mov r28,r11
ram:00009130  mov r11,r10
ram:00009132  ld.w 0xc[sp],lp
ram:00009136  ld.w 0x0[sp],r29
ram:0000913a  ld.w 0x4[sp],r28
ram:0000913e  ld.w 0x8[sp],r27
ram:00009142  addi 0x10,sp,sp
ram:00009146  jmp [lp]
*/
