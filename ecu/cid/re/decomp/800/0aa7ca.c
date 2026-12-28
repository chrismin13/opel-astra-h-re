// fpga_init @ ram:000aa7ca  (722 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Video timing for 5.8 or 6.5 inch glass, sync phase and feedback from EEPROM 2FE and 302 */

void fpga_init(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  ushort local_14;
  ushort uStack_12;
  
  iVar3 = eeprom_read(0x2fe,&local_14,2);
  if (iVar3 == 0) {
    local_14 = 0;
    uVar4 = Dah_GetLog();
    log_begin_module(uVar4,1);
    log_printf(
              "Error reading EEPROM_FPGA_EXT_CSYNC_PHASE_SHIFT_DELPHI_EHU4 from EEPROM - setting default value"
              );
  }
  iVar3 = eeprom_read(0x302,&uStack_12,2);
  if (iVar3 == 0) {
    uStack_12 = 0x1ae;
    uVar4 = Dah_GetLog();
    log_begin_module(uVar4,1);
    log_printf("Error reading HS_FEEDBACK_SETVALUE from EEPROM - setting default value");
  }
  if (0xf < local_14) {
    uVar4 = Dah_GetLog();
    log_begin_module(uVar4,1);
    log_printf("EXT_CSYNC_PHASE_SHIFT out-of-range (0x%x) - setting default value",local_14);
    local_14 = 0;
  }
  if (0x1f < uStack_12 - 0x1a0) {
    uVar4 = Dah_GetLog();
    log_begin_module(uVar4,1);
    log_printf("HS_FEEDBACK_SETVALUE out-of-range (0x%x) - setting default value",uStack_12);
    uStack_12 = 0x1b0;
  }
  log_info("Setting FPGA registers; EXT_CSYNC_PHASE_SHIFT=0x%x  HS_FEEDBACK_SETVALUE=0x%x",local_14,
           uStack_12);
  uVar2 = _DAT_ram_02000010;
  uVar1 = _DAT_ram_02000010 & 4;
  uVar4 = Dah_GetLog();
  log_begin_module(uVar4,8);
  if (uVar1 == 0) {
    log_printf("Display type 6.5\" (0x%x)",uVar2);
    _DAT_ram_02000008 = 10;
    _DAT_ram_02000016 = local_14;
    _DAT_ram_02000018 = uStack_12;
    _DAT_ram_02000020 = 0xf;
    _DAT_ram_02000024 = 0x36;
    _DAT_ram_02000028 = 8;
    _DAT_ram_0200002c = 0xf;
  }
  else {
    log_printf("Display type 5.8\" (0x%x)",uVar2);
    _DAT_ram_02000008 = 4;
    _DAT_ram_02000016 = local_14;
    _DAT_ram_02000018 = uStack_12;
    _DAT_ram_02000020 = 0x14;
    _DAT_ram_02000028 = 5;
    _DAT_ram_02000024 = 0x31;
    _DAT_ram_0200002c = 0x12;
  }
  _DAT_ram_02000026 = 0x8f;
  _DAT_ram_02000022 = 0x24;
  _DAT_ram_0200000a = 0x7f;
  _DAT_ram_0200002a = 2;
  _DAT_ram_0200002e = 0xe9;
  _DAT_ram_02000030 = 0x1f;
  _DAT_ram_02000032 = 0;
  _DAT_ram_02000034 = 0;
  _DAT_ram_02000038 = 4;
  _DAT_ram_0200003a = 0;
  _DAT_ram_0200003c = 0;
  _DAT_ram_0200003e = 0xf;
  _DAT_ram_02000044 = 0;
  _DAT_ram_02000046 = 0;
  _DAT_ram_02000048 = 1;
  _DAT_ram_0200004a = 0;
  _DAT_ram_0200004c = 0;
  _DAT_ram_02000036 = 0xa3;
  return;
}


/* ---- disassembly ----
ram:000aa7ca  addi -0x14,sp,sp
ram:000aa7ce  st.w lp,0x10[sp]
ram:000aa7d2  st.w r27,0xc[sp]
ram:000aa7d6  st.w r28,0x8[sp]
ram:000aa7da  st.w r29,0x4[sp]
ram:000aa7de  mov 0x2000008,r27
ram:000aa7e4  mov sp,r7
ram:000aa7e6  movea 0x2fe,r0,r6
ram:000aa7ea  mov 0x2,r8
ram:000aa7ec  jarl 0x00069348,lp
ram:000aa7f0  cmp r0,r10
ram:000aa7f2  bne 0x000aa80e
ram:000aa7f4  st.h r10,0x0[sp]
ram:000aa7f8  jarl 0x0003bd8a,lp
ram:000aa7fc  mov r10,r6
ram:000aa7fe  mov 0x1,r7
ram:000aa800  jarl 0x0002e1c2,lp
ram:000aa804  mov 0x120224,r6
ram:000aa80a  jarl 0x0002e21e,lp
ram:000aa80e  LAB_ram_000aa80e: movea 0x2,sp,r7
ram:000aa812  movea 0x302,r0,r6
ram:000aa816  mov 0x2,r8
ram:000aa818  jarl 0x00069348,lp
ram:000aa81c  cmp r0,r10
ram:000aa81e  bne 0x000aa83e
ram:000aa820  movea 0x1ae,r0,r17
ram:000aa824  st.h r17,0x2[sp]
ram:000aa828  jarl 0x0003bd8a,lp
ram:000aa82c  mov r10,r6
ram:000aa82e  mov 0x1,r7
ram:000aa830  jarl 0x0002e1c2,lp
ram:000aa834  mov 0x120284,r6
ram:000aa83a  jarl 0x0002e21e,lp
ram:000aa83e  LAB_ram_000aa83e: ld.hu 0x0[sp],r16
ram:000aa842  cmp 0xf,r16
ram:000aa844  bnh 0x000aa864
ram:000aa846  jarl 0x0003bd8a,lp
ram:000aa84a  mov r10,r6
ram:000aa84c  mov 0x1,r7
ram:000aa84e  jarl 0x0002e1c2,lp
ram:000aa852  ld.hu 0x0[sp],r7
ram:000aa856  mov 0x1202cc,r6
ram:000aa85c  jarl 0x0002e21e,lp
ram:000aa860  st.h r0,0x0[sp]
ram:000aa864  LAB_ram_000aa864: ld.hu 0x2[sp],r13
ram:000aa868  addi -0x1a0,r13,r14
ram:000aa86c  addi -0x20,r14,r0
ram:000aa870  bnc 0x000aa894
ram:000aa872  jarl 0x0003bd8a,lp
ram:000aa876  mov r10,r6
ram:000aa878  mov 0x1,r7
ram:000aa87a  jarl 0x0002e1c2,lp
ram:000aa87e  ld.hu 0x2[sp],r7
ram:000aa882  mov 0x120310,r6
ram:000aa888  jarl 0x0002e21e,lp
ram:000aa88c  movea 0x1b0,r0,r11
ram:000aa890  st.h r11,0x2[sp]
ram:000aa894  LAB_ram_000aa894: ld.hu 0x0[sp],r7
ram:000aa898  ld.hu 0x2[sp],r8
ram:000aa89c  mov 0x120354,r6
ram:000aa8a2  jarl 0x0002e3fc,lp
ram:000aa8a6  mov 0x2000010,r28
ram:000aa8ac  ld.hu 0x0[r28],r28
ram:000aa8b0  andi 0x4,r28,r29
ram:000aa8b4  jarl 0x0003bd8a,lp
ram:000aa8b8  mov r10,r6
ram:000aa8ba  mov 0x8,r7
ram:000aa8bc  jarl 0x0002e1c2,lp
ram:000aa8c0  mov r28,r7
ram:000aa8c2  cmp r0,r29
ram:000aa8c4  be 0x000aa94e
ram:000aa8c6  mov 0x1203a4,r6
ram:000aa8cc  jarl 0x0002e21e,lp
ram:000aa8d0  mov 0x2000020,r11
ram:000aa8d6  mov 0x4,r10
ram:000aa8d8  st.h r10,0x0[r27]
ram:000aa8dc  movea 0x14,r0,r10
ram:000aa8e0  mov 0x200000a,r17
ram:000aa8e6  movea 0x7f,r0,r16
ram:000aa8ea  ld.hu 0x0[sp],r14
ram:000aa8ee  st.h r16,0x0[r17]
ram:000aa8f2  ld.hu 0x2[sp],r12
ram:000aa8f6  mov 0x2000016,r15
ram:000aa8fc  st.h r14,0x0[r15]
ram:000aa900  mov 0x2000018,r13
ram:000aa906  st.h r12,0x0[r13]
ram:000aa90a  st.h r10,0x0[r11]
ram:000aa90e  mov 0x2000028,r11
ram:000aa914  mov 0x5,r10
ram:000aa916  mov 0x2000022,r17
ram:000aa91c  movea 0x24,r0,r16
ram:000aa920  st.h r16,0x0[r17]
ram:000aa924  mov 0x200002a,r17
ram:000aa92a  mov 0x2,r16
ram:000aa92c  mov 0x2000024,r15
ram:000aa932  movea 0x31,r0,r14
ram:000aa936  st.h r14,0x0[r15]
ram:000aa93a  mov 0x2000026,r13
ram:000aa940  movea 0x8f,r0,r12
ram:000aa944  st.h r12,0x0[r13]
ram:000aa948  movea 0x12,r0,r12
ram:000aa94c  br 0x000aa9d0
ram:000aa94e  LAB_ram_000aa94e: mov 0x1203c0,r6
ram:000aa954  jarl 0x0002e21e,lp
ram:000aa958  ld.hu 0x0[sp],r10
ram:000aa95c  mov 0x2000016,r11
ram:000aa962  mov 0xa,r14
ram:000aa964  st.h r14,0x0[r27]
ram:000aa968  mov 0x200000a,r13
ram:000aa96e  movea 0x7f,r0,r12
ram:000aa972  st.h r12,0x0[r13]
ram:000aa976  st.h r10,0x0[r11]
ram:000aa97a  ld.hu 0x2[sp],r16
ram:000aa97e  mov 0x2000024,r11
ram:000aa984  movea 0x36,r0,r10
ram:000aa988  mov 0x2000018,r17
ram:000aa98e  st.h r16,0x0[r17]
ram:000aa992  mov 0x2000020,r15
ram:000aa998  mov 0xf,r14
ram:000aa99a  st.h r14,0x0[r15]
ram:000aa99e  mov 0x2000022,r13
ram:000aa9a4  movea 0x24,r0,r12
ram:000aa9a8  st.h r12,0x0[r13]
ram:000aa9ac  st.h r10,0x0[r11]
ram:000aa9b0  mov 0x2000028,r11
ram:000aa9b6  mov 0x8,r10
ram:000aa9b8  mov 0x2000026,r17
ram:000aa9be  movea 0x8f,r0,r16
ram:000aa9c2  st.h r16,0x0[r17]
ram:000aa9c6  mov 0x200002a,r17
ram:000aa9cc  mov 0x2,r16
ram:000aa9ce  mov 0xf,r12
ram:000aa9d0  LAB_ram_000aa9d0: st.h r10,0x0[r11]
ram:000aa9d4  st.h r16,0x0[r17]
ram:000aa9d8  mov 0x200002c,r11
ram:000aa9de  st.h r12,0x0[r11]
ram:000aa9e2  mov 0x200002e,r10
ram:000aa9e8  movea 0xe9,r0,r17
ram:000aa9ec  st.h r17,0x0[r10]
ram:000aa9f0  mov 0x2000030,r16
ram:000aa9f6  movea 0x1f,r0,r15
ram:000aa9fa  st.h r15,0x0[r16]
ram:000aa9fe  mov 0x2000032,r14
ram:000aaa04  st.h r0,0x0[r14]
ram:000aaa08  mov 0x2000034,r13
ram:000aaa0e  st.h r0,0x0[r13]
ram:000aaa12  mov 0x2000038,r12
ram:000aaa18  mov 0x4,r11
ram:000aaa1a  st.h r11,0x0[r12]
ram:000aaa1e  mov 0x200003a,r10
ram:000aaa24  st.h r0,0x0[r10]
ram:000aaa28  mov 0x200003c,r17
ram:000aaa2e  st.h r0,0x0[r17]
ram:000aaa32  mov 0x200003e,r16
ram:000aaa38  mov 0xf,r15
ram:000aaa3a  st.h r15,0x0[r16]
ram:000aaa3e  mov 0x2000044,r14
ram:000aaa44  st.h r0,0x0[r14]
ram:000aaa48  mov r14,r13
ram:000aaa4a  st.h r0,0x0[r13]
ram:000aaa4e  mov 0x2000046,r12
ram:000aaa54  st.h r0,0x0[r12]
ram:000aaa58  mov 0x2000048,r11
ram:000aaa5e  mov 0x1,r10
ram:000aaa60  st.h r10,0x0[r11]
ram:000aaa64  mov 0x200004a,r17
ram:000aaa6a  st.h r0,0x0[r17]
ram:000aaa6e  mov 0x200004c,r16
ram:000aaa74  st.h r0,0x0[r16]
ram:000aaa78  mov 0x2000036,r15
ram:000aaa7e  movea 0xa3,r0,r14
ram:000aaa82  st.h r14,0x0[r15]
ram:000aaa86  ld.w 0xc[sp],r27
ram:000aaa8a  ld.w 0x8[sp],r28
ram:000aaa8e  ld.w 0x4[sp],r29
ram:000aaa92  ld.w 0x10[sp],lp
ram:000aaa96  addi 0x14,sp,sp
ram:000aaa9a  jmp [lp]
*/
