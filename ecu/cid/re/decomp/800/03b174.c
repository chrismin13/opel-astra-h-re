// errstat_mail_failed @ ram:0003b174  (62 bytes)

/* Remembers message, sender and receiver of a full mailbox */

void errstat_mail_failed(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  DAT_ram_03ffa04c = param_1;
  DAT_ram_03ffa050 = param_2;
  DAT_ram_03ffa052 = param_3;
  if (DAT_ram_03ffa054 != -1) {
    DAT_ram_03ffa054 = DAT_ram_03ffa054 + '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:0003b174  zxh r7
ram:0003b176  zxh r8
ram:0003b178  mov r6,r17
ram:0003b17a  movhi 0x400,r0,r1
ram:0003b17e  st.w r17,-0x5fb4[r1]
ram:0003b182  movhi 0x400,r0,r1
ram:0003b186  st.h r7,-0x5fb0[r1]
ram:0003b18a  movhi 0x400,r0,r1
ram:0003b18e  st.h r8,-0x5fae[r1]
ram:0003b192  movhi 0x400,r0,r16
ram:0003b196  ld.bu -0x5fac[r16],r16
ram:0003b19a  addi -0xff,r16,r0
ram:0003b19e  bc 0x0003b1b0
ram:0003b1a0  mov 0x3ffa054,r10
ram:0003b1a6  ld.bu 0x0[r10],r15
ram:0003b1aa  add 0x1,r15
ram:0003b1ac  st.b r15,0x0[r10]
ram:0003b1b0  LAB_ram_0003b1b0: jmp [lp]
*/
