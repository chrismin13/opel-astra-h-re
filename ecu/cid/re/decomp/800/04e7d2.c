// CDisplayManager_SetVariant @ ram:0004e7d2  (104 bytes)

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
ram:0004e7d2  add -0xc,sp
ram:0004e7d4  st.w lp,0x8[sp]
ram:0004e7d8  st.w r29,0x4[sp]
ram:0004e7dc  mov r7,r29
ram:0004e7de  mov r29,r6
ram:0004e7e0  jarl 0x000390f4,lp
ram:0004e7e4  cmp 0xc,r29
ram:0004e7e6  bne 0x0004e82e
ram:0004e7e8  movea 0x2,sp,r7
ram:0004e7ec  movea 0x300,r0,r6
ram:0004e7f0  mov 0x2,r8
ram:0004e7f2  jarl 0x00069348,lp
ram:0004e7f6  cmp r0,r10
ram:0004e7f8  bne 0x0004e814
ram:0004e7fa  st.h r10,0x2[sp]
ram:0004e7fe  jarl 0x0004e25e,lp
ram:0004e802  mov r10,r6
ram:0004e804  mov 0x1,r7
ram:0004e806  jarl 0x0002e1c2,lp
ram:0004e80a  mov 0xc75b0,r6
ram:0004e810  jarl 0x0002e21e,lp
ram:0004e814  LAB_ram_0004e814: ld.hu 0x2[sp],r7
ram:0004e818  mov 0xc7574,r6
ram:0004e81e  jarl 0x0002e3fc,lp
ram:0004e822  ld.hu 0x2[sp],r16
ram:0004e826  movhi 0x200,r0,r1
ram:0004e82a  st.h r16,0x16[r1]
ram:0004e82e  LAB_ram_0004e82e: ld.w 0x4[sp],r29
ram:0004e832  ld.w 0x8[sp],lp
ram:0004e836  add 0xc,sp
ram:0004e838  jmp [lp]
*/
