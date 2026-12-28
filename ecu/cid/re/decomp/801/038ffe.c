// cfg_load @ ram:00038ffe  (264 bytes)

/* Reads EEPROM 0x96 (radio type before the first 691, default 09 11), 0xAA, 0x14, 0xD4, 0x83 and
   0x124 (sets 696 b3.7 unless it holds the default text) */

void cfg_load(void)

{
  int iVar1;
  undefined1 auStack_6 [2];
  
  iVar1 = eeprom_read(0x96,&DAT_ram_010848b8,2);
  if (iVar1 == 0) {
    DAT_ram_010848b8 = 9;
    DAT_ram_010848b9 = 0x11;
  }
  iVar1 = eeprom_read(0xaa,&DAT_ram_010848bc,1);
  if (iVar1 == 0) {
    DAT_ram_010848bc = 0;
  }
  iVar1 = eeprom_read(0x14,&DAT_ram_010848ba,2);
  if (iVar1 != 2) {
    DAT_ram_010848ba = 0xff;
    DAT_ram_010848bb = 0x3f;
  }
  iVar1 = eeprom_read(0xd4,&DAT_ram_010801f4,1);
  if (iVar1 == 0) {
    DAT_ram_010801f4 = 0;
  }
  iVar1 = eeprom_read(0x83,&DAT_ram_010801f5,1);
  if (iVar1 == 0) {
    DAT_ram_010801f5 = 4;
  }
  iVar1 = eeprom_read(0x124,auStack_6,2);
  if (iVar1 == 0) {
    DAT_ram_010d49a7 = DAT_ram_010d49a7 | 0x80;
  }
  else {
    iVar1 = memcmp(auStack_6,&DAT_ram_000c1458,2);
    if (iVar1 == 0) {
      DAT_ram_010d49a7 = DAT_ram_010d49a7 & 0x7f;
    }
    else {
      DAT_ram_010d49a7 = DAT_ram_010d49a7 | 0x80;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00038ffe  add -0x8,sp
ram:00039000  st.w lp,0x4[sp]
ram:00039004  movea 0x96,r0,r6
ram:00039008  mov 0x10848b8,r7
ram:0003900e  mov 0x2,r8
ram:00039010  jarl 0x000694b0,lp
ram:00039014  cmp r0,r10
ram:00039016  bne 0x00039034
ram:00039018  mov 0x9,r17
ram:0003901a  movhi 0x108,r0,r1
ram:0003901e  st.b r17,0x48b8[r1]
ram:00039022  mov 0x10848b8,r15
ram:00039028  addi 0x1,r15,r16
ram:0003902c  movea 0x11,r0,r14
ram:00039030  st.b r14,0x0[r16]
ram:00039034  LAB_ram_00039034: movea 0xaa,r0,r6
ram:00039038  mov 0x10848bc,r7
ram:0003903e  mov 0x1,r8
ram:00039040  jarl 0x000694b0,lp
ram:00039044  cmp r0,r10
ram:00039046  bne 0x00039050
ram:00039048  movhi 0x108,r0,r1
ram:0003904c  st.b r0,0x48bc[r1]
ram:00039050  LAB_ram_00039050: movea 0x14,r0,r6
ram:00039054  mov 0x10848ba,r7
ram:0003905a  mov 0x2,r8
ram:0003905c  jarl 0x000694b0,lp
ram:00039060  cmp 0x2,r10
ram:00039062  be 0x00039082
ram:00039064  movea 0xff,r0,r13
ram:00039068  movhi 0x108,r0,r1
ram:0003906c  st.b r13,0x48ba[r1]
ram:00039070  mov 0x10848ba,r11
ram:00039076  addi 0x1,r11,r12
ram:0003907a  movea 0x3f,r0,r10
ram:0003907e  st.b r10,0x0[r12]
ram:00039082  LAB_ram_00039082: movea 0xd4,r0,r6
ram:00039086  mov 0x10801f4,r7
ram:0003908c  mov 0x1,r8
ram:0003908e  jarl 0x000694b0,lp
ram:00039092  cmp r0,r10
ram:00039094  bne 0x0003909e
ram:00039096  movhi 0x108,r0,r1
ram:0003909a  st.b r0,0x1f4[r1]
ram:0003909e  LAB_ram_0003909e: movea 0x83,r0,r6
ram:000390a2  mov 0x10801f5,r7
ram:000390a8  mov 0x1,r8
ram:000390aa  jarl 0x000694b0,lp
ram:000390ae  cmp r0,r10
ram:000390b0  bne 0x000390bc
ram:000390b2  mov 0x4,r17
ram:000390b4  movhi 0x108,r0,r1
ram:000390b8  st.b r17,0x1f5[r1]
ram:000390bc  LAB_ram_000390bc: movea 0x124,r0,r6
ram:000390c0  movea 0x2,sp,r7
ram:000390c4  mov 0x2,r8
ram:000390c6  jarl 0x000694b0,lp
ram:000390ca  cmp r0,r10
ram:000390cc  bne 0x000390d8
ram:000390ce  movhi 0x10d,r0,r1
ram:000390d2  set1 0x7,0x49a7[r1]
ram:000390d6  br 0x000390fe
ram:000390d8  LAB_ram_000390d8: movea 0x2,sp,r6
ram:000390dc  mov 0xc1458,r7
ram:000390e2  mov 0x2,r8
ram:000390e4  jarl 0x000b8fb8,lp
ram:000390e8  cmp r0,r10
ram:000390ea  bne 0x000390f6
ram:000390ec  movhi 0x10d,r0,r1
ram:000390f0  clr1 0x7,0x49a7[r1]
ram:000390f4  br 0x000390fe
ram:000390f6  LAB_ram_000390f6: movhi 0x10d,r0,r1
ram:000390fa  set1 0x7,0x49a7[r1]
ram:000390fe  LAB_ram_000390fe: ld.w 0x4[sp],lp
ram:00039102  add 0x8,sp
ram:00039104  jmp [lp]
*/
