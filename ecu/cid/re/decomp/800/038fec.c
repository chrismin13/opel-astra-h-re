// cfg_load @ ram:00038fec  (264 bytes)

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
    DAT_ram_010d407f = DAT_ram_010d407f | 0x80;
  }
  else {
    iVar1 = memcmp(auStack_6,&DAT_ram_000c058c,2);
    if (iVar1 == 0) {
      DAT_ram_010d407f = DAT_ram_010d407f & 0x7f;
    }
    else {
      DAT_ram_010d407f = DAT_ram_010d407f | 0x80;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00038fec  add -0x8,sp
ram:00038fee  st.w lp,0x4[sp]
ram:00038ff2  movea 0x96,r0,r6
ram:00038ff6  mov 0x10848b8,r7
ram:00038ffc  mov 0x2,r8
ram:00038ffe  jarl 0x00069348,lp
ram:00039002  cmp r0,r10
ram:00039004  bne 0x00039022
ram:00039006  mov 0x9,r17
ram:00039008  movhi 0x108,r0,r1
ram:0003900c  st.b r17,0x48b8[r1]
ram:00039010  mov 0x10848b8,r15
ram:00039016  addi 0x1,r15,r16
ram:0003901a  movea 0x11,r0,r14
ram:0003901e  st.b r14,0x0[r16]
ram:00039022  LAB_ram_00039022: movea 0xaa,r0,r6
ram:00039026  mov 0x10848bc,r7
ram:0003902c  mov 0x1,r8
ram:0003902e  jarl 0x00069348,lp
ram:00039032  cmp r0,r10
ram:00039034  bne 0x0003903e
ram:00039036  movhi 0x108,r0,r1
ram:0003903a  st.b r0,0x48bc[r1]
ram:0003903e  LAB_ram_0003903e: movea 0x14,r0,r6
ram:00039042  mov 0x10848ba,r7
ram:00039048  mov 0x2,r8
ram:0003904a  jarl 0x00069348,lp
ram:0003904e  cmp 0x2,r10
ram:00039050  be 0x00039070
ram:00039052  movea 0xff,r0,r13
ram:00039056  movhi 0x108,r0,r1
ram:0003905a  st.b r13,0x48ba[r1]
ram:0003905e  mov 0x10848ba,r11
ram:00039064  addi 0x1,r11,r12
ram:00039068  movea 0x3f,r0,r10
ram:0003906c  st.b r10,0x0[r12]
ram:00039070  LAB_ram_00039070: movea 0xd4,r0,r6
ram:00039074  mov 0x10801f4,r7
ram:0003907a  mov 0x1,r8
ram:0003907c  jarl 0x00069348,lp
ram:00039080  cmp r0,r10
ram:00039082  bne 0x0003908c
ram:00039084  movhi 0x108,r0,r1
ram:00039088  st.b r0,0x1f4[r1]
ram:0003908c  LAB_ram_0003908c: movea 0x83,r0,r6
ram:00039090  mov 0x10801f5,r7
ram:00039096  mov 0x1,r8
ram:00039098  jarl 0x00069348,lp
ram:0003909c  cmp r0,r10
ram:0003909e  bne 0x000390aa
ram:000390a0  mov 0x4,r17
ram:000390a2  movhi 0x108,r0,r1
ram:000390a6  st.b r17,0x1f5[r1]
ram:000390aa  LAB_ram_000390aa: movea 0x124,r0,r6
ram:000390ae  movea 0x2,sp,r7
ram:000390b2  mov 0x2,r8
ram:000390b4  jarl 0x00069348,lp
ram:000390b8  cmp r0,r10
ram:000390ba  bne 0x000390c6
ram:000390bc  movhi 0x10d,r0,r1
ram:000390c0  set1 0x7,0x407f[r1]
ram:000390c4  br 0x000390ec
ram:000390c6  LAB_ram_000390c6: movea 0x2,sp,r6
ram:000390ca  mov 0xc058c,r7
ram:000390d0  mov 0x2,r8
ram:000390d2  jarl 0x000b8108,lp
ram:000390d6  cmp r0,r10
ram:000390d8  bne 0x000390e4
ram:000390da  movhi 0x10d,r0,r1
ram:000390de  clr1 0x7,0x407f[r1]
ram:000390e2  br 0x000390ec
ram:000390e4  LAB_ram_000390e4: movhi 0x10d,r0,r1
ram:000390e8  set1 0x7,0x407f[r1]
ram:000390ec  LAB_ram_000390ec: ld.w 0x4[sp],lp
ram:000390f0  add 0x8,sp
ram:000390f2  jmp [lp]
*/
