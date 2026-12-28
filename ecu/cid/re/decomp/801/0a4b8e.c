// pm_apply_app_mode @ ram:000a4b8e  (322 bytes)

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
    uStack_6 = DAT_ram_010c27f4;
    bStack_7 = DAT_ram_010c2802;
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
ram:000a4b8e  add -0x8,sp
ram:000a4b90  st.w lp,0x4[sp]
ram:000a4b94  st.h r0,0x2[sp]
ram:000a4b98  st.b r0,0x1[sp]
ram:000a4b9c  movhi 0x10c,r0,r10
ram:000a4ba0  ld.w 0x27e4[r10],r10
ram:000a4ba4  cmp 0x3,r10
ram:000a4ba6  bnc 0x000a4bb0
ram:000a4ba8  cmp 0x1,r10
ram:000a4baa  bc 0x000a4bbc
ram:000a4bac  be 0x000a4bc6
ram:000a4bae  br 0x000a4be4
ram:000a4bb0  LAB_ram_000a4bb0: cmp 0x4,r10
ram:000a4bb2  bc 0x000a4c02
ram:000a4bb4  be 0x000a4c1c
ram:000a4bb6  cmp 0x5,r10
ram:000a4bb8  be 0x000a4c3a
ram:000a4bba  br 0x000a4c46
ram:000a4bbc  LAB_ram_000a4bbc: st.h r0,0x2[sp]
ram:000a4bc0  st.b r0,0x1[sp]
ram:000a4bc4  br 0x000a4c46
ram:000a4bc6  LAB_ram_000a4bc6: movea 0x2,sp,r7
ram:000a4bca  movea 0x98,r0,r6
ram:000a4bce  mov 0x2,r8
ram:000a4bd0  jarl 0x000694b0,lp
ram:000a4bd4  movea 0x9a,r0,r6
ram:000a4bd8  movea 0x1,sp,r7
ram:000a4bdc  mov 0x1,r8
ram:000a4bde  jarl 0x000694b0,lp
ram:000a4be2  br 0x000a4c46
ram:000a4be4  LAB_ram_000a4be4: movea 0x2,sp,r7
ram:000a4be8  movea 0x9b,r0,r6
ram:000a4bec  mov 0x2,r8
ram:000a4bee  jarl 0x000694b0,lp
ram:000a4bf2  movea 0x9d,r0,r6
ram:000a4bf6  movea 0x1,sp,r7
ram:000a4bfa  mov 0x1,r8
ram:000a4bfc  jarl 0x000694b0,lp
ram:000a4c00  br 0x000a4c46
ram:000a4c02  LAB_ram_000a4c02: movhi 0x10c,r0,r17
ram:000a4c06  ld.hu 0x27f4[r17],r17
ram:000a4c0a  st.h r17,0x2[sp]
ram:000a4c0e  movhi 0x10c,r0,r16
ram:000a4c12  ld.bu 0x2802[r16],r16
ram:000a4c16  st.b r16,0x1[sp]
ram:000a4c1a  br 0x000a4c46
ram:000a4c1c  LAB_ram_000a4c1c: movea 0x2,sp,r7
ram:000a4c20  movea 0x9e,r0,r6
ram:000a4c24  mov 0x2,r8
ram:000a4c26  jarl 0x000694b0,lp
ram:000a4c2a  movea 0xa0,r0,r6
ram:000a4c2e  movea 0x1,sp,r7
ram:000a4c32  mov 0x1,r8
ram:000a4c34  jarl 0x000694b0,lp
ram:000a4c38  br 0x000a4c46
ram:000a4c3a  LAB_ram_000a4c3a: ori 0xffff,r0,r15
ram:000a4c3e  st.h r15,0x2[sp]
ram:000a4c42  st.b r0,0x1[sp]
ram:000a4c46  LAB_ram_000a4c46: ld.hu 0x2[sp],r14
ram:000a4c4a  mov r14,r6
ram:000a4c4c  jarl 0x000a4b36,lp
ram:000a4c50  ld.bu 0x1[sp],r12
ram:000a4c54  andi 0x1,r12,r13
ram:000a4c58  cmp r0,r13
ram:000a4c5a  be 0x000a4c66
ram:000a4c5c  mov 0x7,r6
ram:000a4c5e  mov 0x2,r7
ram:000a4c60  jarl 0x000a4650,lp
ram:000a4c64  br 0x000a4c6e
ram:000a4c66  LAB_ram_000a4c66: mov 0x7,r6
ram:000a4c68  mov 0x2,r7
ram:000a4c6a  jarl 0x000a46bc,lp
ram:000a4c6e  LAB_ram_000a4c6e: ld.bu 0x1[sp],r10
ram:000a4c72  andi 0x2,r10,r11
ram:000a4c76  cmp r0,r11
ram:000a4c78  be 0x000a4c84
ram:000a4c7a  mov 0x3,r6
ram:000a4c7c  mov 0x2,r7
ram:000a4c7e  jarl 0x000a4650,lp
ram:000a4c82  br 0x000a4c8c
ram:000a4c84  LAB_ram_000a4c84: mov 0x3,r6
ram:000a4c86  mov 0x2,r7
ram:000a4c88  jarl 0x000a46bc,lp
ram:000a4c8c  LAB_ram_000a4c8c: ld.bu 0x1[sp],r16
ram:000a4c90  andi 0x4,r16,r17
ram:000a4c94  cmp r0,r17
ram:000a4c96  be 0x000a4ca2
ram:000a4c98  mov 0x8,r6
ram:000a4c9a  mov 0x2,r7
ram:000a4c9c  jarl 0x000a4650,lp
ram:000a4ca0  br 0x000a4caa
ram:000a4ca2  LAB_ram_000a4ca2: mov 0x8,r6
ram:000a4ca4  mov 0x2,r7
ram:000a4ca6  jarl 0x000a46bc,lp
ram:000a4caa  LAB_ram_000a4caa: ld.bu 0x1[sp],r14
ram:000a4cae  andi 0x8,r14,r15
ram:000a4cb2  cmp r0,r15
ram:000a4cb4  be 0x000a4cc0
ram:000a4cb6  mov 0x6,r6
ram:000a4cb8  mov 0x2,r7
ram:000a4cba  jarl 0x000a4650,lp
ram:000a4cbe  br 0x000a4cc8
ram:000a4cc0  LAB_ram_000a4cc0: mov 0x6,r6
ram:000a4cc2  mov 0x2,r7
ram:000a4cc4  jarl 0x000a46bc,lp
ram:000a4cc8  LAB_ram_000a4cc8: ld.w 0x4[sp],lp
ram:000a4ccc  add 0x8,sp
ram:000a4cce  jmp [lp]
*/
