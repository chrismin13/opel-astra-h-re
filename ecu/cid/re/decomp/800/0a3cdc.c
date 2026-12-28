// pm_apply_app_mode @ ram:000a3cdc  (322 bytes)

/* MS nodes and LS networks of the application mode, from EEPROM 0x98-0xA0 */

void pm_apply_app_mode(void)

{
  byte bStack_7;
  undefined2 uStack_6;
  
  uStack_6 = 0;
  bStack_7 = 0;
  if (pm_app_mode < 3) {
    if (pm_app_mode == 0) {
      uStack_6 = 0;
      bStack_7 = 0;
    }
    else if (pm_app_mode == 1) {
      eeprom_read(0x98,&uStack_6,2);
      eeprom_read(0x9a,&bStack_7,1);
    }
    else {
      eeprom_read(0x9b,&uStack_6,2);
      eeprom_read(0x9d,&bStack_7,1);
    }
  }
  else if (pm_app_mode < 4) {
    uStack_6 = DAT_ram_010c1ecc;
    bStack_7 = DAT_ram_010c1eda;
  }
  else if (pm_app_mode == 4) {
    eeprom_read(0x9e,&uStack_6,2);
    eeprom_read(0xa0,&bStack_7,1);
  }
  else if (pm_app_mode == 5) {
    uStack_6 = 0xffff;
    bStack_7 = 0;
  }
  pm_request_nodes(uStack_6);
  if ((bStack_7 & 1) == 0) {
    pm_vn_off(7,2);
  }
  else {
    pm_vn_on(7,2);
  }
  if ((bStack_7 & 2) == 0) {
    pm_vn_off(3,2);
  }
  else {
    pm_vn_on(3,2);
  }
  if ((bStack_7 & 4) == 0) {
    pm_vn_off(8,2);
  }
  else {
    pm_vn_on(8,2);
  }
  if ((bStack_7 & 8) == 0) {
    pm_vn_off(6,2);
  }
  else {
    pm_vn_on(6,2);
  }
  return;
}


/* ---- disassembly ----
ram:000a3cdc  add -0x8,sp
ram:000a3cde  st.w lp,0x4[sp]
ram:000a3ce2  st.h r0,0x2[sp]
ram:000a3ce6  st.b r0,0x1[sp]
ram:000a3cea  movhi 0x10c,r0,r10
ram:000a3cee  ld.w 0x1ebc[r10],r10
ram:000a3cf2  cmp 0x3,r10
ram:000a3cf4  bnc 0x000a3cfe
ram:000a3cf6  cmp 0x1,r10
ram:000a3cf8  bc 0x000a3d0a
ram:000a3cfa  be 0x000a3d14
ram:000a3cfc  br 0x000a3d32
ram:000a3cfe  LAB_ram_000a3cfe: cmp 0x4,r10
ram:000a3d00  bc 0x000a3d50
ram:000a3d02  be 0x000a3d6a
ram:000a3d04  cmp 0x5,r10
ram:000a3d06  be 0x000a3d88
ram:000a3d08  br 0x000a3d94
ram:000a3d0a  LAB_ram_000a3d0a: st.h r0,0x2[sp]
ram:000a3d0e  st.b r0,0x1[sp]
ram:000a3d12  br 0x000a3d94
ram:000a3d14  LAB_ram_000a3d14: movea 0x2,sp,r7
ram:000a3d18  movea 0x98,r0,r6
ram:000a3d1c  mov 0x2,r8
ram:000a3d1e  jarl 0x00069348,lp
ram:000a3d22  movea 0x9a,r0,r6
ram:000a3d26  movea 0x1,sp,r7
ram:000a3d2a  mov 0x1,r8
ram:000a3d2c  jarl 0x00069348,lp
ram:000a3d30  br 0x000a3d94
ram:000a3d32  LAB_ram_000a3d32: movea 0x2,sp,r7
ram:000a3d36  movea 0x9b,r0,r6
ram:000a3d3a  mov 0x2,r8
ram:000a3d3c  jarl 0x00069348,lp
ram:000a3d40  movea 0x9d,r0,r6
ram:000a3d44  movea 0x1,sp,r7
ram:000a3d48  mov 0x1,r8
ram:000a3d4a  jarl 0x00069348,lp
ram:000a3d4e  br 0x000a3d94
ram:000a3d50  LAB_ram_000a3d50: movhi 0x10c,r0,r17
ram:000a3d54  ld.hu 0x1ecc[r17],r17
ram:000a3d58  st.h r17,0x2[sp]
ram:000a3d5c  movhi 0x10c,r0,r16
ram:000a3d60  ld.bu 0x1eda[r16],r16
ram:000a3d64  st.b r16,0x1[sp]
ram:000a3d68  br 0x000a3d94
ram:000a3d6a  LAB_ram_000a3d6a: movea 0x2,sp,r7
ram:000a3d6e  movea 0x9e,r0,r6
ram:000a3d72  mov 0x2,r8
ram:000a3d74  jarl 0x00069348,lp
ram:000a3d78  movea 0xa0,r0,r6
ram:000a3d7c  movea 0x1,sp,r7
ram:000a3d80  mov 0x1,r8
ram:000a3d82  jarl 0x00069348,lp
ram:000a3d86  br 0x000a3d94
ram:000a3d88  LAB_ram_000a3d88: ori 0xffff,r0,r15
ram:000a3d8c  st.h r15,0x2[sp]
ram:000a3d90  st.b r0,0x1[sp]
ram:000a3d94  LAB_ram_000a3d94: ld.hu 0x2[sp],r14
ram:000a3d98  mov r14,r6
ram:000a3d9a  jarl 0x000a3c84,lp
ram:000a3d9e  ld.bu 0x1[sp],r12
ram:000a3da2  andi 0x1,r12,r13
ram:000a3da6  cmp r0,r13
ram:000a3da8  be 0x000a3db4
ram:000a3daa  mov 0x7,r6
ram:000a3dac  mov 0x2,r7
ram:000a3dae  jarl 0x000a379e,lp
ram:000a3db2  br 0x000a3dbc
ram:000a3db4  LAB_ram_000a3db4: mov 0x7,r6
ram:000a3db6  mov 0x2,r7
ram:000a3db8  jarl 0x000a380a,lp
ram:000a3dbc  LAB_ram_000a3dbc: ld.bu 0x1[sp],r10
ram:000a3dc0  andi 0x2,r10,r11
ram:000a3dc4  cmp r0,r11
ram:000a3dc6  be 0x000a3dd2
ram:000a3dc8  mov 0x3,r6
ram:000a3dca  mov 0x2,r7
ram:000a3dcc  jarl 0x000a379e,lp
ram:000a3dd0  br 0x000a3dda
ram:000a3dd2  LAB_ram_000a3dd2: mov 0x3,r6
ram:000a3dd4  mov 0x2,r7
ram:000a3dd6  jarl 0x000a380a,lp
ram:000a3dda  LAB_ram_000a3dda: ld.bu 0x1[sp],r16
ram:000a3dde  andi 0x4,r16,r17
ram:000a3de2  cmp r0,r17
ram:000a3de4  be 0x000a3df0
ram:000a3de6  mov 0x8,r6
ram:000a3de8  mov 0x2,r7
ram:000a3dea  jarl 0x000a379e,lp
ram:000a3dee  br 0x000a3df8
ram:000a3df0  LAB_ram_000a3df0: mov 0x8,r6
ram:000a3df2  mov 0x2,r7
ram:000a3df4  jarl 0x000a380a,lp
ram:000a3df8  LAB_ram_000a3df8: ld.bu 0x1[sp],r14
ram:000a3dfc  andi 0x8,r14,r15
ram:000a3e00  cmp r0,r15
ram:000a3e02  be 0x000a3e0e
ram:000a3e04  mov 0x6,r6
ram:000a3e06  mov 0x2,r7
ram:000a3e08  jarl 0x000a379e,lp
ram:000a3e0c  br 0x000a3e16
ram:000a3e0e  LAB_ram_000a3e0e: mov 0x6,r6
ram:000a3e10  mov 0x2,r7
ram:000a3e12  jarl 0x000a380a,lp
ram:000a3e16  LAB_ram_000a3e16: ld.w 0x4[sp],lp
ram:000a3e1a  add 0x8,sp
ram:000a3e1c  jmp [lp]
*/
