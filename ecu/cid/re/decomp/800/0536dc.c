// CList_RestTime @ ram:000536dc  (72 bytes)

/* EEPROM 7F x 100 ms, standard 50 (5 s) */

int CList_RestTime(void)

{
  int iVar1;
  uint uVar2;
  byte bStack_5;
  
  bStack_5 = 0x32;
  iVar1 = eeprom_read(0x7f,&bStack_5,1);
  if (iVar1 == 0) {
    iVar1 = 5000;
  }
  else {
    uVar2 = 1;
    if (bStack_5 != 0) {
      uVar2 = (uint)bStack_5;
    }
    iVar1 = uVar2 * 100;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000536dc  add -0x8,sp
ram:000536de  st.w lp,0x4[sp]
ram:000536e2  movea 0x32,r0,r17
ram:000536e6  st.b r17,0x3[sp]
ram:000536ea  movea 0x7f,r0,r6
ram:000536ee  movea 0x3,sp,r7
ram:000536f2  mov 0x1,r8
ram:000536f4  jarl 0x00069348,lp
ram:000536f8  cmp r0,r10
ram:000536fa  be 0x00053718
ram:000536fc  ld.bu 0x3[sp],r10
ram:00053700  mov 0x1,r15
ram:00053702  cmp r0,r10
ram:00053704  be 0x0005370a
ram:00053706  mov r10,r15
ram:00053708  zxb r15
ram:0005370a  LAB_ram_0005370a: st.b r15,0x3[sp]
ram:0005370e  andi 0xff,r15,r10
ram:00053712  mulhi 0x64,r10,r10
ram:00053716  br 0x0005371c
ram:00053718  LAB_ram_00053718: movea 0x1388,r0,r10
ram:0005371c  LAB_ram_0005371c: ld.w 0x4[sp],lp
ram:00053720  add 0x8,sp
ram:00053722  jmp [lp]
*/
