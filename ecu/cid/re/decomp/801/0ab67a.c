// fpga_init @ ram:000ab67a  (722 bytes)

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
ram:000ab67a  addi -0x14,sp,sp
ram:000ab67e  st.w lp,0x10[sp]
ram:000ab682  st.w r27,0xc[sp]
ram:000ab686  st.w r28,0x8[sp]
ram:000ab68a  st.w r29,0x4[sp]
ram:000ab68e  mov 0x2000008,r27
ram:000ab694  mov sp,r7
ram:000ab696  movea 0x2fe,r0,r6
ram:000ab69a  mov 0x2,r8
ram:000ab69c  jarl 0x000694b0,lp
ram:000ab6a0  cmp r0,r10
ram:000ab6a2  bne 0x000ab6be
ram:000ab6a4  st.h r10,0x0[sp]
ram:000ab6a8  jarl 0x0003bda8,lp
ram:000ab6ac  mov r10,r6
ram:000ab6ae  mov 0x1,r7
ram:000ab6b0  jarl 0x0002e1d4,lp
ram:000ab6b4  mov 0x116c2c,r6
ram:000ab6ba  jarl 0x0002e230,lp
ram:000ab6be  LAB_ram_000ab6be: movea 0x2,sp,r7
ram:000ab6c2  movea 0x302,r0,r6
ram:000ab6c6  mov 0x2,r8
ram:000ab6c8  jarl 0x000694b0,lp
ram:000ab6cc  cmp r0,r10
ram:000ab6ce  bne 0x000ab6ee
ram:000ab6d0  movea 0x1ae,r0,r17
ram:000ab6d4  st.h r17,0x2[sp]
ram:000ab6d8  jarl 0x0003bda8,lp
ram:000ab6dc  mov r10,r6
ram:000ab6de  mov 0x1,r7
ram:000ab6e0  jarl 0x0002e1d4,lp
ram:000ab6e4  mov 0x116c8c,r6
ram:000ab6ea  jarl 0x0002e230,lp
ram:000ab6ee  LAB_ram_000ab6ee: ld.hu 0x0[sp],r16
ram:000ab6f2  cmp 0xf,r16
ram:000ab6f4  bnh 0x000ab714
ram:000ab6f6  jarl 0x0003bda8,lp
ram:000ab6fa  mov r10,r6
ram:000ab6fc  mov 0x1,r7
ram:000ab6fe  jarl 0x0002e1d4,lp
ram:000ab702  ld.hu 0x0[sp],r7
ram:000ab706  mov 0x116cd4,r6
ram:000ab70c  jarl 0x0002e230,lp
ram:000ab710  st.h r0,0x0[sp]
ram:000ab714  LAB_ram_000ab714: ld.hu 0x2[sp],r13
ram:000ab718  addi -0x1a0,r13,r14
ram:000ab71c  addi -0x20,r14,r0
ram:000ab720  bnc 0x000ab744
ram:000ab722  jarl 0x0003bda8,lp
ram:000ab726  mov r10,r6
ram:000ab728  mov 0x1,r7
ram:000ab72a  jarl 0x0002e1d4,lp
ram:000ab72e  ld.hu 0x2[sp],r7
ram:000ab732  mov 0x116d18,r6
ram:000ab738  jarl 0x0002e230,lp
ram:000ab73c  movea 0x1b0,r0,r11
ram:000ab740  st.h r11,0x2[sp]
ram:000ab744  LAB_ram_000ab744: ld.hu 0x0[sp],r7
ram:000ab748  ld.hu 0x2[sp],r8
ram:000ab74c  mov 0x116d5c,r6
ram:000ab752  jarl 0x0002e40e,lp
ram:000ab756  mov 0x2000010,r28
ram:000ab75c  ld.hu 0x0[r28],r28
ram:000ab760  andi 0x4,r28,r29
ram:000ab764  jarl 0x0003bda8,lp
ram:000ab768  mov r10,r6
ram:000ab76a  mov 0x8,r7
ram:000ab76c  jarl 0x0002e1d4,lp
ram:000ab770  mov r28,r7
ram:000ab772  cmp r0,r29
ram:000ab774  be 0x000ab7fe
ram:000ab776  mov 0x116dac,r6
ram:000ab77c  jarl 0x0002e230,lp
ram:000ab780  mov 0x2000020,r11
ram:000ab786  mov 0x4,r10
ram:000ab788  st.h r10,0x0[r27]
ram:000ab78c  movea 0x14,r0,r10
ram:000ab790  mov 0x200000a,r17
ram:000ab796  movea 0x7f,r0,r16
ram:000ab79a  ld.hu 0x0[sp],r14
ram:000ab79e  st.h r16,0x0[r17]
ram:000ab7a2  ld.hu 0x2[sp],r12
ram:000ab7a6  mov 0x2000016,r15
ram:000ab7ac  st.h r14,0x0[r15]
ram:000ab7b0  mov 0x2000018,r13
ram:000ab7b6  st.h r12,0x0[r13]
ram:000ab7ba  st.h r10,0x0[r11]
ram:000ab7be  mov 0x2000028,r11
ram:000ab7c4  mov 0x5,r10
ram:000ab7c6  mov 0x2000022,r17
ram:000ab7cc  movea 0x24,r0,r16
ram:000ab7d0  st.h r16,0x0[r17]
ram:000ab7d4  mov 0x200002a,r17
ram:000ab7da  mov 0x2,r16
ram:000ab7dc  mov 0x2000024,r15
ram:000ab7e2  movea 0x31,r0,r14
ram:000ab7e6  st.h r14,0x0[r15]
ram:000ab7ea  mov 0x2000026,r13
ram:000ab7f0  movea 0x8f,r0,r12
ram:000ab7f4  st.h r12,0x0[r13]
ram:000ab7f8  movea 0x12,r0,r12
ram:000ab7fc  br 0x000ab880
ram:000ab7fe  LAB_ram_000ab7fe: mov 0x116dc8,r6
ram:000ab804  jarl 0x0002e230,lp
ram:000ab808  ld.hu 0x0[sp],r10
ram:000ab80c  mov 0x2000016,r11
ram:000ab812  mov 0xa,r14
ram:000ab814  st.h r14,0x0[r27]
ram:000ab818  mov 0x200000a,r13
ram:000ab81e  movea 0x7f,r0,r12
ram:000ab822  st.h r12,0x0[r13]
ram:000ab826  st.h r10,0x0[r11]
ram:000ab82a  ld.hu 0x2[sp],r16
ram:000ab82e  mov 0x2000024,r11
ram:000ab834  movea 0x36,r0,r10
ram:000ab838  mov 0x2000018,r17
ram:000ab83e  st.h r16,0x0[r17]
ram:000ab842  mov 0x2000020,r15
ram:000ab848  mov 0xf,r14
ram:000ab84a  st.h r14,0x0[r15]
ram:000ab84e  mov 0x2000022,r13
ram:000ab854  movea 0x24,r0,r12
ram:000ab858  st.h r12,0x0[r13]
ram:000ab85c  st.h r10,0x0[r11]
ram:000ab860  mov 0x2000028,r11
ram:000ab866  mov 0x8,r10
ram:000ab868  mov 0x2000026,r17
ram:000ab86e  movea 0x8f,r0,r16
ram:000ab872  st.h r16,0x0[r17]
ram:000ab876  mov 0x200002a,r17
ram:000ab87c  mov 0x2,r16
ram:000ab87e  mov 0xf,r12
ram:000ab880  LAB_ram_000ab880: st.h r10,0x0[r11]
ram:000ab884  st.h r16,0x0[r17]
ram:000ab888  mov 0x200002c,r11
ram:000ab88e  st.h r12,0x0[r11]
ram:000ab892  mov 0x200002e,r10
ram:000ab898  movea 0xe9,r0,r17
ram:000ab89c  st.h r17,0x0[r10]
ram:000ab8a0  mov 0x2000030,r16
ram:000ab8a6  movea 0x1f,r0,r15
ram:000ab8aa  st.h r15,0x0[r16]
ram:000ab8ae  mov 0x2000032,r14
ram:000ab8b4  st.h r0,0x0[r14]
ram:000ab8b8  mov 0x2000034,r13
ram:000ab8be  st.h r0,0x0[r13]
ram:000ab8c2  mov 0x2000038,r12
ram:000ab8c8  mov 0x4,r11
ram:000ab8ca  st.h r11,0x0[r12]
ram:000ab8ce  mov 0x200003a,r10
ram:000ab8d4  st.h r0,0x0[r10]
ram:000ab8d8  mov 0x200003c,r17
ram:000ab8de  st.h r0,0x0[r17]
ram:000ab8e2  mov 0x200003e,r16
ram:000ab8e8  mov 0xf,r15
ram:000ab8ea  st.h r15,0x0[r16]
ram:000ab8ee  mov 0x2000044,r14
ram:000ab8f4  st.h r0,0x0[r14]
ram:000ab8f8  mov r14,r13
ram:000ab8fa  st.h r0,0x0[r13]
ram:000ab8fe  mov 0x2000046,r12
ram:000ab904  st.h r0,0x0[r12]
ram:000ab908  mov 0x2000048,r11
ram:000ab90e  mov 0x1,r10
ram:000ab910  st.h r10,0x0[r11]
ram:000ab914  mov 0x200004a,r17
ram:000ab91a  st.h r0,0x0[r17]
ram:000ab91e  mov 0x200004c,r16
ram:000ab924  st.h r0,0x0[r16]
ram:000ab928  mov 0x2000036,r15
ram:000ab92e  movea 0xa3,r0,r14
ram:000ab932  st.h r14,0x0[r15]
ram:000ab936  ld.w 0xc[sp],r27
ram:000ab93a  ld.w 0x8[sp],r28
ram:000ab93e  ld.w 0x4[sp],r29
ram:000ab942  ld.w 0x10[sp],lp
ram:000ab946  addi 0x14,sp,sp
ram:000ab94a  jmp [lp]
*/
