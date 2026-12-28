// crash_record @ ram:0003b5bc  (176 bytes)

/* Writes date, time, running task, stack overflow bits and stack into the record 0x3FFA008, saved
   to EEPROM 0x362 at the next start */

void crash_record(void)

{
  uint uVar1;
  
  clock_get_time(&DAT_ram_03ffa011,&DAT_ram_03ffa012,&DAT_ram_03ffa013);
  clock_get_date(&DAT_ram_03ffa00e,&DAT_ram_03ffa00f,&DAT_ram_03ffa010);
  DAT_ram_03ffa00d = (undefined1)DAT_ram_010d48cc;
  DAT_ram_03ffa040 = 0;
  uVar1 = 0;
  do {
    DAT_ram_03ffa040 =
         DAT_ram_03ffa040 |
         (uint)(*(int *)(&PTR_DAT_ram_010d5ea0_ram_000bbcb8)[uVar1 * 4] != 0x12345678) <<
         (uVar1 & 0x1f);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x14);
  cpu_save_system_regs(&DAT_ram_03ffa014);
  DAT_ram_03ffa048 = DAT_ram_03ffa048 | 2;
  return;
}


/* ---- disassembly ----
ram:0003b5bc  add -0x4,sp
ram:0003b5be  st.w lp,0x0[sp]
ram:0003b5c2  mov 0x3ffa011,r6
ram:0003b5c8  mov 0x3ffa012,r7
ram:0003b5ce  mov 0x3ffa013,r8
ram:0003b5d4  jarl 0x000a98c2,lp
ram:0003b5d8  mov 0x3ffa00e,r6
ram:0003b5de  mov 0x3ffa00f,r7
ram:0003b5e4  mov 0x3ffa010,r8
ram:0003b5ea  jarl 0x000a9cc6,lp
ram:0003b5ee  movhi 0x10d,r0,r17
ram:0003b5f2  ld.bu 0x48cc[r17],r17
ram:0003b5f6  movhi 0x400,r0,r1
ram:0003b5fa  st.b r17,-0x5ff3[r1]
ram:0003b5fe  movhi 0x400,r0,r1
ram:0003b602  st.w r0,-0x5fc0[r1]
ram:0003b606  mov 0x0,r9
ram:0003b608  LAB_ram_0003b608: mov r9,r15
ram:0003b60a  shl 0x4,r15
ram:0003b60c  mov r15,r16
ram:0003b60e  mov 0xbbcb4,r13
ram:0003b614  mov r16,r14
ram:0003b616  add r13,r14
ram:0003b618  ld.w 0x4[r14],r12
ram:0003b61c  mov 0x12345678,r11
ram:0003b622  ld.w 0x0[r12],r10
ram:0003b626  cmp r11,r10
ram:0003b628  setfne r10
ram:0003b62c  mov r10,r17
ram:0003b62e  mov r9,r16
ram:0003b630  mov r17,r15
ram:0003b632  shl r16,r15
ram:0003b636  mov 0x3ffa008,r10
ram:0003b63c  ld.w 0x38[r10],r14
ram:0003b640  or r15,r14
ram:0003b642  st.w r14,0x38[r10]
ram:0003b646  add 0x1,r9
ram:0003b648  zxb r9
ram:0003b64a  mov r9,r13
ram:0003b64c  addi -0x14,r13,r0
ram:0003b650  bnc 0x0003b608
ram:0003b652  mov 0x3ffa014,r6
ram:0003b658  jarl 0x0003b66c,lp
ram:0003b65c  movhi 0x400,r0,r1
ram:0003b660  set1 0x1,-0x5fb8[r1]
ram:0003b664  ld.w 0x0[sp],lp
ram:0003b668  add 0x4,sp
ram:0003b66a  jmp [lp]
*/
