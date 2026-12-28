// pm_696_sent @ ram:000a4522  (160 bytes)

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
      log_begin_module(DAT_ram_010c27d8,1);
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
ram:000a4522  add -0x4,sp
ram:000a4524  st.w lp,0x0[sp]
ram:000a4528  movhi 0x108,r0,r17
ram:000a452c  ld.bu 0x2943[r17],r17
ram:000a4530  cmp 0x3,r17
ram:000a4532  bne 0x000a4546
ram:000a4534  mov 0x1082943,r10
ram:000a453a  ld.bu 0x0[r10],r16
ram:000a453e  add -0x1,r16
ram:000a4540  st.b r16,0x0[r10]
ram:000a4544  br 0x000a45ba
ram:000a4546  LAB_ram_000a4546: movhi 0x108,r0,r15
ram:000a454a  ld.bu 0x2943[r15],r15
ram:000a454e  cmp 0x2,r15
ram:000a4550  bne 0x000a456c
ram:000a4552  mov 0x1082943,r10
ram:000a4558  ld.bu 0x0[r10],r14
ram:000a455c  add -0x1,r14
ram:000a455e  st.b r14,0x0[r10]
ram:000a4562  movhi 0x10d,r0,r1
ram:000a4566  clr1 0x3,0x49a8[r1]
ram:000a456a  br 0x000a45ba
ram:000a456c  LAB_ram_000a456c: movhi 0x108,r0,r13
ram:000a4570  ld.bu 0x2943[r13],r13
ram:000a4574  cmp 0x1,r13
ram:000a4576  bne 0x000a45b2
ram:000a4578  mov 0x1082943,r10
ram:000a457e  ld.bu 0x0[r10],r12
ram:000a4582  add -0x1,r12
ram:000a4584  st.b r12,0x0[r10]
ram:000a4588  movea 0x3c,r0,r6
ram:000a458c  mov 0x0,r7
ram:000a458e  mov 0x0,r8
ram:000a4590  jarl 0x00039c00,lp
ram:000a4594  cmp r0,r10
ram:000a4596  bne 0x000a45ba
ram:000a4598  movhi 0x10c,r0,r6
ram:000a459c  ld.w 0x27d8[r6],r6
ram:000a45a0  mov 0x1,r7
ram:000a45a2  jarl 0x0002e1d4,lp
ram:000a45a6  mov 0xecbd4,r6
ram:000a45ac  jarl 0x0002e230,lp
ram:000a45b0  br 0x000a45ba
ram:000a45b2  LAB_ram_000a45b2: movhi 0x10d,r0,r1
ram:000a45b6  clr1 0x3,0x49a8[r1]
ram:000a45ba  LAB_ram_000a45ba: ld.w 0x0[sp],lp
ram:000a45be  add 0x4,sp
ram:000a45c0  jmp [lp]
*/
