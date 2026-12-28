// crash_record @ ram:0003b59e  (176 bytes)

/* Writes date, time, running task, stack overflow bits and stack into the record 0x3FFA008, saved
   to EEPROM 0x362 at the next start */

void crash_record(void)

{
  uint uVar1;
  
  clock_get_time(&DAT_ram_03ffa011,&DAT_ram_03ffa012,&DAT_ram_03ffa013);
  clock_get_date(&DAT_ram_03ffa00e,&DAT_ram_03ffa00f,&DAT_ram_03ffa010);
  DAT_ram_03ffa00d = (undefined1)DAT_ram_010d3fa4;
  DAT_ram_03ffa040 = 0;
  uVar1 = 0;
  do {
    DAT_ram_03ffa040 =
         DAT_ram_03ffa040 |
         (uint)(*(int *)(&PTR_DAT_ram_010d5578_ram_000bae08)[uVar1 * 4] != 0x12345678) <<
         (uVar1 & 0x1f);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x14);
  cpu_save_system_regs(&DAT_ram_03ffa014);
  DAT_ram_03ffa048 = DAT_ram_03ffa048 | 2;
  return;
}


/* ---- disassembly ----
ram:0003b59e  add -0x4,sp
ram:0003b5a0  st.w lp,0x0[sp]
ram:0003b5a4  mov 0x3ffa011,r6
ram:0003b5aa  mov 0x3ffa012,r7
ram:0003b5b0  mov 0x3ffa013,r8
ram:0003b5b6  jarl 0x000a8a10,lp
ram:0003b5ba  mov 0x3ffa00e,r6
ram:0003b5c0  mov 0x3ffa00f,r7
ram:0003b5c6  mov 0x3ffa010,r8
ram:0003b5cc  jarl 0x000a8e14,lp
ram:0003b5d0  movhi 0x10d,r0,r17
ram:0003b5d4  ld.bu 0x3fa4[r17],r17
ram:0003b5d8  movhi 0x400,r0,r1
ram:0003b5dc  st.b r17,-0x5ff3[r1]
ram:0003b5e0  movhi 0x400,r0,r1
ram:0003b5e4  st.w r0,-0x5fc0[r1]
ram:0003b5e8  mov 0x0,r9
ram:0003b5ea  LAB_ram_0003b5ea: mov r9,r15
ram:0003b5ec  shl 0x4,r15
ram:0003b5ee  mov r15,r16
ram:0003b5f0  mov 0xbae04,r13
ram:0003b5f6  mov r16,r14
ram:0003b5f8  add r13,r14
ram:0003b5fa  ld.w 0x4[r14],r12
ram:0003b5fe  mov 0x12345678,r11
ram:0003b604  ld.w 0x0[r12],r10
ram:0003b608  cmp r11,r10
ram:0003b60a  setfne r10
ram:0003b60e  mov r10,r17
ram:0003b610  mov r9,r16
ram:0003b612  mov r17,r15
ram:0003b614  shl r16,r15
ram:0003b618  mov 0x3ffa008,r10
ram:0003b61e  ld.w 0x38[r10],r14
ram:0003b622  or r15,r14
ram:0003b624  st.w r14,0x38[r10]
ram:0003b628  add 0x1,r9
ram:0003b62a  zxb r9
ram:0003b62c  mov r9,r13
ram:0003b62e  addi -0x14,r13,r0
ram:0003b632  bnc 0x0003b5ea
ram:0003b634  mov 0x3ffa014,r6
ram:0003b63a  jarl 0x0003b64e,lp
ram:0003b63e  movhi 0x400,r0,r1
ram:0003b642  set1 0x1,-0x5fb8[r1]
ram:0003b646  ld.w 0x0[sp],lp
ram:0003b64a  add 0x4,sp
ram:0003b64c  jmp [lp]
*/
