// adc_init @ ram:000231b6  (344 bytes)

/* Five channels (GID: more); handler, alarm 19, start values */

void adc_init(void)

{
  uint uVar1;
  
  task_set_handler(adc_on_message,7);
  subscribe_task(0xa4,7);
  subscribe_task(0xa3,7);
  alarm_register(0x19,0,7);
  uVar1 = 0;
  do {
    (&DAT_ram_01083d18)[uVar1] = 0;
    (&DAT_ram_01083d04)[uVar1] = 0;
    (&DAT_ram_01083d24)[uVar1] = 7;
    (&DAT_ram_01083cfc)[uVar1] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 5);
  DAT_ram_01083d24 = 3;
  DAT_ram_01083d26 = 0x7f;
  DAT_ram_01083d2c = 0x7ff;
  DAT_ram_01083cf8 = 0;
  DAT_ram_01083cf9 = 1;
  adc_reg_set(1,adc_channels & 0xf);
  adc_reg_set(0,0x20);
  adc_irq_on();
  log_info("Os ticks at ADCTaskInit: %d",DAT_ram_010d48d4);
  adc_reg_set(1,(&adc_channels)[DAT_ram_01083cf8] & 0xf);
  adc_reg_set(0,0xa0);
  return;
}


/* ---- disassembly ----
ram:000231b6  add -0x4,sp
ram:000231b8  st.w lp,0x0[sp]
ram:000231bc  mov 0x23454,r6
ram:000231c2  mov 0x7,r7
ram:000231c4  jarl 0x00039638,lp
ram:000231c8  movea 0xa4,r0,r6
ram:000231cc  mov 0x7,r7
ram:000231ce  jarl 0x000398a0,lp
ram:000231d2  movea 0xa3,r0,r6
ram:000231d6  mov 0x7,r7
ram:000231d8  jarl 0x000398a0,lp
ram:000231dc  movea 0x19,r0,r6
ram:000231e0  mov 0x0,r7
ram:000231e2  mov 0x7,r8
ram:000231e4  jarl 0x00039650,lp
ram:000231e8  mov 0x0,r9
ram:000231ea  LAB_ram_000231ea: mov r9,r16
ram:000231ec  shl 0x1,r16
ram:000231ee  mov r16,r17
ram:000231f0  mov 0x1083d18,r14
ram:000231f6  mov r17,r15
ram:000231f8  add r14,r15
ram:000231fa  st.h r0,0x0[r15]
ram:000231fe  mov r9,r12
ram:00023200  shl 0x2,r12
ram:00023202  mov r12,r13
ram:00023204  mov 0x1083d04,r10
ram:0002320a  mov r13,r11
ram:0002320c  add r10,r11
ram:0002320e  st.w r0,0x0[r11]
ram:00023212  mov r9,r16
ram:00023214  shl 0x1,r16
ram:00023216  mov r16,r17
ram:00023218  mov 0x1083d24,r14
ram:0002321e  mov r17,r15
ram:00023220  add r14,r15
ram:00023222  mov 0x7,r13
ram:00023224  st.h r13,0x0[r15]
ram:00023228  mov 0x1083cfc,r11
ram:0002322e  mov r9,r12
ram:00023230  add r11,r12
ram:00023232  st.b r0,0x0[r12]
ram:00023236  add 0x1,r9
ram:00023238  zxb r9
ram:0002323a  mov r9,r10
ram:0002323c  cmp 0x5,r10
ram:0002323e  bc 0x000231ea
ram:00023240  mov 0x3,r17
ram:00023242  movhi 0x108,r0,r1
ram:00023246  st.h r17,0x3d24[r1]
ram:0002324a  mov 0x1083d24,r15
ram:00023250  addi 0x2,r15,r16
ram:00023254  movea 0x7f,r0,r14
ram:00023258  st.h r14,0x0[r16]
ram:0002325c  mov 0x1083d24,r12
ram:00023262  addi 0x8,r12,r13
ram:00023266  movea 0x7ff,r0,r11
ram:0002326a  st.h r11,0x0[r13]
ram:0002326e  movhi 0x108,r0,r1
ram:00023272  st.b r0,0x3cf8[r1]
ram:00023276  mov 0x1,r10
ram:00023278  movhi 0x108,r0,r1
ram:0002327c  st.b r10,0x3cf9[r1]
ram:00023280  movhi 0x108,r0,r15
ram:00023284  ld.bu 0x3cf8[r15],r15
ram:00023288  mov r15,r16
ram:0002328a  shl 0x2,r16
ram:0002328c  mov r16,r17
ram:0002328e  mov 0xbd6a4,r13
ram:00023294  mov r17,r14
ram:00023296  add r13,r14
ram:00023298  ld.w 0x0[r14],r11
ram:0002329c  andi 0xf,r11,r12
ram:000232a0  mov r12,r10
ram:000232a2  zxb r10
ram:000232a4  mov r10,r17
ram:000232a6  mov r17,r7
ram:000232a8  mov 0x1,r6
ram:000232aa  jarl 0x000a8dda,lp
ram:000232ae  mov 0x0,r6
ram:000232b0  movea 0x20,r0,r7
ram:000232b4  jarl 0x000a8dda,lp
ram:000232b8  jarl 0x000a8e3c,lp
ram:000232bc  movhi 0x10d,r0,r7
ram:000232c0  ld.w 0x48d4[r7],r7
ram:000232c4  mov 0xbd6b8,r6
ram:000232ca  jarl 0x0002e40e,lp
ram:000232ce  movhi 0x108,r0,r14
ram:000232d2  ld.bu 0x3cf8[r14],r14
ram:000232d6  mov r14,r15
ram:000232d8  shl 0x2,r15
ram:000232da  mov r15,r16
ram:000232dc  mov 0xbd6a4,r12
ram:000232e2  mov r16,r13
ram:000232e4  add r12,r13
ram:000232e6  ld.w 0x0[r13],r10
ram:000232ea  andi 0xf,r10,r11
ram:000232ee  mov r11,r17
ram:000232f0  zxb r17
ram:000232f2  mov r17,r16
ram:000232f4  mov r16,r7
ram:000232f6  mov 0x1,r6
ram:000232f8  jarl 0x000a8dda,lp
ram:000232fc  mov 0x0,r6
ram:000232fe  movea 0xa0,r0,r7
ram:00023302  jarl 0x000a8dda,lp
ram:00023306  ld.w 0x0[sp],lp
ram:0002330a  add 0x4,sp
ram:0002330c  jmp [lp]
*/
