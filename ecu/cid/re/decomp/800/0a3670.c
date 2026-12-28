// pm_696_sent @ ram:000a3670  (160 bytes)

/* 696 left: after three of them 696 b4.3 is cleared, then message 0x3C (restart of the display
   users) */

void pm_696_sent(void)

{
  int iVar1;
  
  if (DAT_ram_01082943 == '\x03') {
    DAT_ram_01082943 = '\x02';
  }
  else if (DAT_ram_01082943 == '\x02') {
    DAT_ram_01082943 = '\x01';
    g_output_bits = g_output_bits & 0xf7;
  }
  else if (DAT_ram_01082943 == '\x01') {
    DAT_ram_01082943 = '\0';
    iVar1 = cs_post_message(0x3c,0,0);
    if (iVar1 == 0) {
      log_begin_module(DAT_ram_010c1eb0,1);
      log_printf(
                "power_manager (disGeneralStatusConfirmation): CS_PostMessage(MSG_PM_INTERNAL_RESET) failed\n"
                );
    }
  }
  else {
    g_output_bits = g_output_bits & 0xf7;
  }
  return;
}


/* ---- disassembly ----
ram:000a3670  add -0x4,sp
ram:000a3672  st.w lp,0x0[sp]
ram:000a3676  movhi 0x108,r0,r17
ram:000a367a  ld.bu 0x2943[r17],r17
ram:000a367e  cmp 0x3,r17
ram:000a3680  bne 0x000a3694
ram:000a3682  mov 0x1082943,r10
ram:000a3688  ld.bu 0x0[r10],r16
ram:000a368c  add -0x1,r16
ram:000a368e  st.b r16,0x0[r10]
ram:000a3692  br 0x000a3708
ram:000a3694  LAB_ram_000a3694: movhi 0x108,r0,r15
ram:000a3698  ld.bu 0x2943[r15],r15
ram:000a369c  cmp 0x2,r15
ram:000a369e  bne 0x000a36ba
ram:000a36a0  mov 0x1082943,r10
ram:000a36a6  ld.bu 0x0[r10],r14
ram:000a36aa  add -0x1,r14
ram:000a36ac  st.b r14,0x0[r10]
ram:000a36b0  movhi 0x10d,r0,r1
ram:000a36b4  clr1 0x3,0x4080[r1]
ram:000a36b8  br 0x000a3708
ram:000a36ba  LAB_ram_000a36ba: movhi 0x108,r0,r13
ram:000a36be  ld.bu 0x2943[r13],r13
ram:000a36c2  cmp 0x1,r13
ram:000a36c4  bne 0x000a3700
ram:000a36c6  mov 0x1082943,r10
ram:000a36cc  ld.bu 0x0[r10],r12
ram:000a36d0  add -0x1,r12
ram:000a36d2  st.b r12,0x0[r10]
ram:000a36d6  movea 0x3c,r0,r6
ram:000a36da  mov 0x0,r7
ram:000a36dc  mov 0x0,r8
ram:000a36de  jarl 0x00039be2,lp
ram:000a36e2  cmp r0,r10
ram:000a36e4  bne 0x000a3708
ram:000a36e6  movhi 0x10c,r0,r6
ram:000a36ea  ld.w 0x1eb0[r6],r6
ram:000a36ee  mov 0x1,r7
ram:000a36f0  jarl 0x0002e1c2,lp
ram:000a36f4  mov 0xeb924,r6
ram:000a36fa  jarl 0x0002e21e,lp
ram:000a36fe  br 0x000a3708
ram:000a3700  LAB_ram_000a3700: movhi 0x10d,r0,r1
ram:000a3704  clr1 0x3,0x4080[r1]
ram:000a3708  LAB_ram_000a3708: ld.w 0x0[sp],lp
ram:000a370c  add 0x4,sp
ram:000a370e  jmp [lp]
*/
