// CDisplayManager_SetVariant @ ram:0004e8dc  (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* (radio kind) Siemens EHU4 (0Ch): writes EEPROM 300 to FPGA register 16 */

void CDisplayManager_SetVariant(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_a;
  
  cfg_set_10001f0(param_2);
  if (param_2 == 0xc) {
    iVar1 = eeprom_read(0x300,&local_a,2);
    if (iVar1 == 0) {
      local_a = 0;
      uVar2 = CDisplayManager_GetLog();
      log_begin_module(uVar2,1);
      log_printf(
                "Error reading EEPROM_FPGA_EXT_CSYNC_PHASE_SHIFT_SIEMENS_EHU4 from EEPROM - setting default value"
                );
    }
    log_info("Siemens EHU4 present: Changing REG_EXT_CVC_PH_SHFT to 0x%x",local_a);
    _DAT_ram_02000016 = local_a;
  }
  return;
}


/* ---- disassembly ----
ram:0004e8dc  add -0xc,sp
ram:0004e8de  st.w lp,0x8[sp]
ram:0004e8e2  st.w r29,0x4[sp]
ram:0004e8e6  mov r7,r29
ram:0004e8e8  mov r29,r6
ram:0004e8ea  jarl 0x00039106,lp
ram:0004e8ee  cmp 0xc,r29
ram:0004e8f0  bne 0x0004e938
ram:0004e8f2  movea 0x2,sp,r7
ram:0004e8f6  movea 0x300,r0,r6
ram:0004e8fa  mov 0x2,r8
ram:0004e8fc  jarl 0x000694b0,lp
ram:0004e900  cmp r0,r10
ram:0004e902  bne 0x0004e91e
ram:0004e904  st.h r10,0x2[sp]
ram:0004e908  jarl 0x0004e368,lp
ram:0004e90c  mov r10,r6
ram:0004e90e  mov 0x1,r7
ram:0004e910  jarl 0x0002e1d4,lp
ram:0004e914  mov 0xc84ec,r6
ram:0004e91a  jarl 0x0002e230,lp
ram:0004e91e  LAB_ram_0004e91e: ld.hu 0x2[sp],r7
ram:0004e922  mov 0xc84b0,r6
ram:0004e928  jarl 0x0002e40e,lp
ram:0004e92c  ld.hu 0x2[sp],r16
ram:0004e930  movhi 0x200,r0,r1
ram:0004e934  st.h r16,0x16[r1]
ram:0004e938  LAB_ram_0004e938: ld.w 0x4[sp],r29
ram:0004e93c  ld.w 0x8[sp],lp
ram:0004e940  add 0xc,sp
ram:0004e942  jmp [lp]
*/
