// os_flag_wait @ ram:000094f4  (168 bytes)

/* (mask, timeout ms) Waits until all flags in mask are set; 7 = timeout */

undefined4 os_flag_wait(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_ram_010d5472 == '\0') {
    irq_disable();
    param_1 = param_1 & 0x11f;
    *(uint *)(DAT_ram_010d48d0 + 4) = param_1;
    os_set_timer(param_2,0);
    while (((DAT_ram_01083290 & param_1) != param_1 &&
           ((param_2 == 0 || (iVar1 = os_timer_left(DAT_ram_010d48cc), iVar1 != 0))))) {
      irq_disable();
      os_block(5);
    }
    if (param_2 != 0) {
      os_clear_oneshot(DAT_ram_010d48cc);
    }
    irq_enable_all();
  }
  if ((DAT_ram_01083290 & param_1) == param_1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 7;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000094f4  add -0xc,sp
ram:000094f6  st.w lp,0x8[sp]
ram:000094fa  st.w r28,0x4[sp]
ram:000094fe  st.w r29,0x0[sp]
ram:00009502  mov r6,r29
ram:00009504  mov r7,r28
ram:00009506  movhi 0x10d,r0,r17
ram:0000950a  ld.bu 0x5472[r17],r17
ram:0000950e  cmp r0,r17
ram:00009510  bne 0x00009574
ram:00009512  jarl 0x000ab388,lp
ram:00009516  andi 0x11f,r29,r29
ram:0000951a  movhi 0x10d,r0,r16
ram:0000951e  ld.w 0x48d0[r16],r16
ram:00009522  st.w r29,0x4[r16]
ram:00009526  mov r28,r6
ram:00009528  mov 0x0,r7
ram:0000952a  jarl 0x00008ee0,lp
ram:0000952e  br 0x0000953a
ram:00009530  LAB_ram_00009530: jarl 0x000ab388,lp
ram:00009534  mov 0x5,r6
ram:00009536  jarl 0x00008d52,lp
ram:0000953a  LAB_ram_0000953a: movhi 0x108,r0,r14
ram:0000953e  ld.w 0x3290[r14],r14
ram:00009542  mov r14,r15
ram:00009544  and r29,r15
ram:00009546  cmp r29,r15
ram:00009548  bne 0x0000954c
ram:0000954a  br 0x00009560
ram:0000954c  LAB_ram_0000954c: cmp r0,r28
ram:0000954e  be 0x00009530
ram:00009550  movhi 0x10d,r0,r6
ram:00009554  ld.w 0x48cc[r6],r6
ram:00009558  jarl 0x00008f12,lp
ram:0000955c  cmp r0,r10
ram:0000955e  bne 0x00009530
ram:00009560  LAB_ram_00009560: cmp r0,r28
ram:00009562  be 0x00009570
ram:00009564  movhi 0x10d,r0,r6
ram:00009568  ld.w 0x48cc[r6],r6
ram:0000956c  jarl 0x00008fa6,lp
ram:00009570  LAB_ram_00009570: jarl 0x000ab37a,lp
ram:00009574  LAB_ram_00009574: movhi 0x108,r0,r12
ram:00009578  ld.w 0x3290[r12],r12
ram:0000957c  mov r12,r13
ram:0000957e  and r29,r13
ram:00009580  cmp r29,r13
ram:00009582  bne 0x00009588
ram:00009584  mov 0x0,r11
ram:00009586  br 0x0000958a
ram:00009588  LAB_ram_00009588: mov 0x7,r11
ram:0000958a  LAB_ram_0000958a: mov r11,r10
ram:0000958c  ld.w 0x8[sp],lp
ram:00009590  ld.w 0x0[sp],r29
ram:00009594  ld.w 0x4[sp],r28
ram:00009598  add 0xc,sp
ram:0000959a  jmp [lp]
*/
