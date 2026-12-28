// FUN_ram_000397a0 @ ram:000397a0  (264 bytes)

void FUN_ram_000397a0(void)

{
  int iVar1;
  undefined1 auStack_6 [2];
  
  iVar1 = eeprom_read(0x96,&DAT_ram_010040e0,2);
  if (iVar1 == 0) {
    DAT_ram_010040e0 = 9;
    DAT_ram_010040e1 = 0x11;
  }
  iVar1 = eeprom_read(0xaa,&DAT_ram_010040e4,1);
  if (iVar1 == 0) {
    DAT_ram_010040e4 = 0;
  }
  iVar1 = eeprom_read(0x14,&DAT_ram_010040e2,2);
  if (iVar1 != 2) {
    DAT_ram_010040e2 = 0xff;
    DAT_ram_010040e3 = 0x3f;
  }
  iVar1 = eeprom_read(0xd4,&DAT_ram_010001f4,1);
  if (iVar1 == 0) {
    DAT_ram_010001f4 = 0;
  }
  iVar1 = eeprom_read(0x83,&DAT_ram_010001f5,1);
  if (iVar1 == 0) {
    DAT_ram_010001f5 = 4;
  }
  iVar1 = eeprom_read(0x124,auStack_6,2);
  if (iVar1 == 0) {
    DAT_ram_010457db = DAT_ram_010457db | 0x80;
  }
  else {
    iVar1 = FUN_ram_000be544(auStack_6,&DAT_ram_000c6e9c,2);
    if (iVar1 == 0) {
      DAT_ram_010457db = DAT_ram_010457db & 0x7f;
    }
    else {
      DAT_ram_010457db = DAT_ram_010457db | 0x80;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000397a0  add -0x8,sp
ram:000397a2  st.w lp,0x4[sp]
ram:000397a6  movea 0x96,r0,r6
ram:000397aa  mov 0x10040e0,r7
ram:000397b0  mov 0x2,r8
ram:000397b2  jarl 0x0006aab0,lp
ram:000397b6  cmp r0,r10
ram:000397b8  bne 0x000397d6
ram:000397ba  mov 0x9,r17
ram:000397bc  movhi 0x100,r0,r1
ram:000397c0  st.b r17,0x40e0[r1]
ram:000397c4  mov 0x10040e0,r15
ram:000397ca  addi 0x1,r15,r16
ram:000397ce  movea 0x11,r0,r14
ram:000397d2  st.b r14,0x0[r16]
ram:000397d6  LAB_ram_000397d6: movea 0xaa,r0,r6
ram:000397da  mov 0x10040e4,r7
ram:000397e0  mov 0x1,r8
ram:000397e2  jarl 0x0006aab0,lp
ram:000397e6  cmp r0,r10
ram:000397e8  bne 0x000397f2
ram:000397ea  movhi 0x100,r0,r1
ram:000397ee  st.b r0,0x40e4[r1]
ram:000397f2  LAB_ram_000397f2: movea 0x14,r0,r6
ram:000397f6  mov 0x10040e2,r7
ram:000397fc  mov 0x2,r8
ram:000397fe  jarl 0x0006aab0,lp
ram:00039802  cmp 0x2,r10
ram:00039804  be 0x00039824
ram:00039806  movea 0xff,r0,r13
ram:0003980a  movhi 0x100,r0,r1
ram:0003980e  st.b r13,0x40e2[r1]
ram:00039812  mov 0x10040e2,r11
ram:00039818  addi 0x1,r11,r12
ram:0003981c  movea 0x3f,r0,r10
ram:00039820  st.b r10,0x0[r12]
ram:00039824  LAB_ram_00039824: movea 0xd4,r0,r6
ram:00039828  mov 0x10001f4,r7
ram:0003982e  mov 0x1,r8
ram:00039830  jarl 0x0006aab0,lp
ram:00039834  cmp r0,r10
ram:00039836  bne 0x00039840
ram:00039838  movhi 0x100,r0,r1
ram:0003983c  st.b r0,0x1f4[r1]
ram:00039840  LAB_ram_00039840: movea 0x83,r0,r6
ram:00039844  mov 0x10001f5,r7
ram:0003984a  mov 0x1,r8
ram:0003984c  jarl 0x0006aab0,lp
ram:00039850  cmp r0,r10
ram:00039852  bne 0x0003985e
ram:00039854  mov 0x4,r17
ram:00039856  movhi 0x100,r0,r1
ram:0003985a  st.b r17,0x1f5[r1]
ram:0003985e  LAB_ram_0003985e: movea 0x124,r0,r6
ram:00039862  movea 0x2,sp,r7
ram:00039866  mov 0x2,r8
ram:00039868  jarl 0x0006aab0,lp
ram:0003986c  cmp r0,r10
ram:0003986e  bne 0x0003987a
ram:00039870  movhi 0x104,r0,r1
ram:00039874  set1 0x7,0x57db[r1]
ram:00039878  br 0x000398a0
ram:0003987a  LAB_ram_0003987a: movea 0x2,sp,r6
ram:0003987e  mov 0xc6e9c,r7
ram:00039884  mov 0x2,r8
ram:00039886  jarl 0x000be544,lp
ram:0003988a  cmp r0,r10
ram:0003988c  bne 0x00039898
ram:0003988e  movhi 0x104,r0,r1
ram:00039892  clr1 0x7,0x57db[r1]
ram:00039896  br 0x000398a0
ram:00039898  LAB_ram_00039898: movhi 0x104,r0,r1
ram:0003989c  set1 0x7,0x57db[r1]
ram:000398a0  LAB_ram_000398a0: ld.w 0x4[sp],lp
ram:000398a4  add 0x8,sp
ram:000398a6  jmp [lp]
*/
