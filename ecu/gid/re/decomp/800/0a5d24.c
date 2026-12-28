// FUN_ram_000a5d24 @ ram:000a5d24  (322 bytes)

void FUN_ram_000a5d24(void)

{
  byte bStack_7;
  undefined2 uStack_6;
  
  uStack_6 = 0;
  bStack_7 = 0;
  if (DAT_ram_010418c4 < 3) {
    if (DAT_ram_010418c4 == 0) {
      uStack_6 = 0;
      bStack_7 = 0;
    }
    else if (DAT_ram_010418c4 == 1) {
      eeprom_read(0x98,&uStack_6,2);
      eeprom_read(0x9a,&bStack_7,1);
    }
    else {
      eeprom_read(0x9b,&uStack_6,2);
      eeprom_read(0x9d,&bStack_7,1);
    }
  }
  else if (DAT_ram_010418c4 < 4) {
    uStack_6 = DAT_ram_010418d4;
    bStack_7 = DAT_ram_010418e2;
  }
  else if (DAT_ram_010418c4 == 4) {
    eeprom_read(0x9e,&uStack_6,2);
    eeprom_read(0xa0,&bStack_7,1);
  }
  else if (DAT_ram_010418c4 == 5) {
    uStack_6 = 0xffff;
    bStack_7 = 0;
  }
  FUN_ram_000a5ccc(uStack_6);
  if ((bStack_7 & 1) == 0) {
    FUN_ram_000a5852(7,2);
  }
  else {
    FUN_ram_000a57e6(7,2);
  }
  if ((bStack_7 & 2) == 0) {
    FUN_ram_000a5852(3,2);
  }
  else {
    FUN_ram_000a57e6(3,2);
  }
  if ((bStack_7 & 4) == 0) {
    FUN_ram_000a5852(8,2);
  }
  else {
    FUN_ram_000a57e6(8,2);
  }
  if ((bStack_7 & 8) == 0) {
    FUN_ram_000a5852(6,2);
  }
  else {
    FUN_ram_000a57e6(6,2);
  }
  return;
}


/* ---- disassembly ----
ram:000a5d24  add -0x8,sp
ram:000a5d26  st.w lp,0x4[sp]
ram:000a5d2a  st.h r0,0x2[sp]
ram:000a5d2e  st.b r0,0x1[sp]
ram:000a5d32  movhi 0x104,r0,r10
ram:000a5d36  ld.w 0x18c4[r10],r10
ram:000a5d3a  cmp 0x3,r10
ram:000a5d3c  bnc 0x000a5d46
ram:000a5d3e  cmp 0x1,r10
ram:000a5d40  bc 0x000a5d52
ram:000a5d42  be 0x000a5d5c
ram:000a5d44  br 0x000a5d7a
ram:000a5d46  LAB_ram_000a5d46: cmp 0x4,r10
ram:000a5d48  bc 0x000a5d98
ram:000a5d4a  be 0x000a5db2
ram:000a5d4c  cmp 0x5,r10
ram:000a5d4e  be 0x000a5dd0
ram:000a5d50  br 0x000a5ddc
ram:000a5d52  LAB_ram_000a5d52: st.h r0,0x2[sp]
ram:000a5d56  st.b r0,0x1[sp]
ram:000a5d5a  br 0x000a5ddc
ram:000a5d5c  LAB_ram_000a5d5c: movea 0x2,sp,r7
ram:000a5d60  movea 0x98,r0,r6
ram:000a5d64  mov 0x2,r8
ram:000a5d66  jarl 0x0006aa30,lp
ram:000a5d6a  movea 0x9a,r0,r6
ram:000a5d6e  movea 0x1,sp,r7
ram:000a5d72  mov 0x1,r8
ram:000a5d74  jarl 0x0006aa30,lp
ram:000a5d78  br 0x000a5ddc
ram:000a5d7a  LAB_ram_000a5d7a: movea 0x2,sp,r7
ram:000a5d7e  movea 0x9b,r0,r6
ram:000a5d82  mov 0x2,r8
ram:000a5d84  jarl 0x0006aa30,lp
ram:000a5d88  movea 0x9d,r0,r6
ram:000a5d8c  movea 0x1,sp,r7
ram:000a5d90  mov 0x1,r8
ram:000a5d92  jarl 0x0006aa30,lp
ram:000a5d96  br 0x000a5ddc
ram:000a5d98  LAB_ram_000a5d98: movhi 0x104,r0,r17
ram:000a5d9c  ld.hu 0x18d4[r17],r17
ram:000a5da0  st.h r17,0x2[sp]
ram:000a5da4  movhi 0x104,r0,r16
ram:000a5da8  ld.bu 0x18e2[r16],r16
ram:000a5dac  st.b r16,0x1[sp]
ram:000a5db0  br 0x000a5ddc
ram:000a5db2  LAB_ram_000a5db2: movea 0x2,sp,r7
ram:000a5db6  movea 0x9e,r0,r6
ram:000a5dba  mov 0x2,r8
ram:000a5dbc  jarl 0x0006aa30,lp
ram:000a5dc0  movea 0xa0,r0,r6
ram:000a5dc4  movea 0x1,sp,r7
ram:000a5dc8  mov 0x1,r8
ram:000a5dca  jarl 0x0006aa30,lp
ram:000a5dce  br 0x000a5ddc
ram:000a5dd0  LAB_ram_000a5dd0: ori 0xffff,r0,r15
ram:000a5dd4  st.h r15,0x2[sp]
ram:000a5dd8  st.b r0,0x1[sp]
ram:000a5ddc  LAB_ram_000a5ddc: ld.hu 0x2[sp],r14
ram:000a5de0  mov r14,r6
ram:000a5de2  jarl 0x000a5ccc,lp
ram:000a5de6  ld.bu 0x1[sp],r12
ram:000a5dea  andi 0x1,r12,r13
ram:000a5dee  cmp r0,r13
ram:000a5df0  be 0x000a5dfc
ram:000a5df2  mov 0x7,r6
ram:000a5df4  mov 0x2,r7
ram:000a5df6  jarl 0x000a57e6,lp
ram:000a5dfa  br 0x000a5e04
ram:000a5dfc  LAB_ram_000a5dfc: mov 0x7,r6
ram:000a5dfe  mov 0x2,r7
ram:000a5e00  jarl 0x000a5852,lp
ram:000a5e04  LAB_ram_000a5e04: ld.bu 0x1[sp],r10
ram:000a5e08  andi 0x2,r10,r11
ram:000a5e0c  cmp r0,r11
ram:000a5e0e  be 0x000a5e1a
ram:000a5e10  mov 0x3,r6
ram:000a5e12  mov 0x2,r7
ram:000a5e14  jarl 0x000a57e6,lp
ram:000a5e18  br 0x000a5e22
ram:000a5e1a  LAB_ram_000a5e1a: mov 0x3,r6
ram:000a5e1c  mov 0x2,r7
ram:000a5e1e  jarl 0x000a5852,lp
ram:000a5e22  LAB_ram_000a5e22: ld.bu 0x1[sp],r16
ram:000a5e26  andi 0x4,r16,r17
ram:000a5e2a  cmp r0,r17
ram:000a5e2c  be 0x000a5e38
ram:000a5e2e  mov 0x8,r6
ram:000a5e30  mov 0x2,r7
ram:000a5e32  jarl 0x000a57e6,lp
ram:000a5e36  br 0x000a5e40
ram:000a5e38  LAB_ram_000a5e38: mov 0x8,r6
ram:000a5e3a  mov 0x2,r7
ram:000a5e3c  jarl 0x000a5852,lp
ram:000a5e40  LAB_ram_000a5e40: ld.bu 0x1[sp],r14
ram:000a5e44  andi 0x8,r14,r15
ram:000a5e48  cmp r0,r15
ram:000a5e4a  be 0x000a5e56
ram:000a5e4c  mov 0x6,r6
ram:000a5e4e  mov 0x2,r7
ram:000a5e50  jarl 0x000a57e6,lp
ram:000a5e54  br 0x000a5e5e
ram:000a5e56  LAB_ram_000a5e56: mov 0x6,r6
ram:000a5e58  mov 0x2,r7
ram:000a5e5a  jarl 0x000a5852,lp
ram:000a5e5e  LAB_ram_000a5e5e: ld.w 0x4[sp],lp
ram:000a5e62  add 0x8,sp
ram:000a5e64  jmp [lp]
*/
