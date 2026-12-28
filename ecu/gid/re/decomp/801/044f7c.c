// FUN_ram_00044f7c @ ram:00044f7c  (174 bytes)

undefined4 FUN_ram_00044f7c(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  iVar1 = FUN_ram_00042782();
  if ((*(char *)(iVar1 + 0x120) == '\0') && (*(char *)(param_1 + 0xb8) != '\0')) {
    uVar2 = FUN_ram_00023374(5);
    if (uVar2 < 2) {
      if (DAT_ram_010002c8 != 0xff) {
        DAT_ram_010002c8 = DAT_ram_010002c8 + 1;
      }
      if (5 < DAT_ram_010002c8) {
        uVar3 = 0;
      }
    }
    else {
      DAT_ram_010002c8 = 0;
    }
  }
  else {
    DAT_ram_010002c8 = 0;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00044f7c  add -0xc,sp
ram:00044f7e  st.w lp,0x8[sp]
ram:00044f82  st.w r28,0x4[sp]
ram:00044f86  st.w r29,0x0[sp]
ram:00044f8a  mov r6,r28
ram:00044f8c  mov 0x1,r29
ram:00044f8e  jarl 0x00042782,lp
ram:00044f92  mov r10,r11
ram:00044f94  ld.bu 0x120[r11],r11
ram:00044f98  cmp r0,r11
ram:00044f9a  bne 0x00045008
ram:00044f9c  ld.bu 0xb8[r28],r17
ram:00044fa0  cmp r0,r17
ram:00044fa2  be 0x00045008
ram:00044fa4  mov 0x5,r6
ram:00044fa6  jarl 0x00023374,lp
ram:00044faa  mov r10,r11
ram:00044fac  mov r11,r16
ram:00044fae  cmp 0x2,r16
ram:00044fb0  bnc 0x00044ffc
ram:00044fb2  movhi 0x100,r0,r15
ram:00044fb6  ld.bu 0x2c8[r15],r15
ram:00044fba  addi -0xff,r15,r0
ram:00044fbe  be 0x00044fec
ram:00044fc0  movhi 0x100,r0,r19
ram:00044fc4  ld.bu 0x2c8[r19],r19
ram:00044fc8  add 0x1,r19
ram:00044fca  movhi 0x100,r0,r1
ram:00044fce  st.b r19,0x2c8[r1]
ram:00044fd2  movhi 0x100,r0,r19
ram:00044fd6  ld.bu 0x2c8[r19],r19
ram:00044fda  zxb r19
ram:00044fdc  movhi 0x100,r0,r1
ram:00044fe0  st.b r19,0x2c8[r1]
ram:00044fe4  movhi 0x100,r0,r11
ram:00044fe8  ld.bu 0x2c8[r11],r11
ram:00044fec  LAB_ram_00044fec: movhi 0x100,r0,r14
ram:00044ff0  ld.bu 0x2c8[r14],r14
ram:00044ff4  cmp 0x5,r14
ram:00044ff6  bnh 0x00045012
ram:00044ff8  mov 0x0,r29
ram:00044ffa  br 0x00045012
ram:00044ffc  LAB_ram_00044ffc: mov 0x0,r19
ram:00044ffe  movhi 0x100,r0,r1
ram:00045002  st.b r19,0x2c8[r1]
ram:00045006  br 0x00045012
ram:00045008  LAB_ram_00045008: mov 0x0,r19
ram:0004500a  movhi 0x100,r0,r1
ram:0004500e  st.b r19,0x2c8[r1]
ram:00045012  LAB_ram_00045012: mov r29,r13
ram:00045014  mov r13,r11
ram:00045016  zxb r11
ram:00045018  mov r11,r10
ram:0004501a  ld.w 0x8[sp],lp
ram:0004501e  ld.w 0x0[sp],r29
ram:00045022  ld.w 0x4[sp],r28
ram:00045026  add 0xc,sp
ram:00045028  jmp [lp]
*/
