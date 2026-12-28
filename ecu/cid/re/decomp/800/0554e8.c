// CMenu_CollapseTime @ ram:000554e8  (62 bytes)

/* EEPROM 80 x 100 ms, standard 50 (5 s) */

int CMenu_CollapseTime(void)

{
  int iVar1;
  int iVar2;
  byte bStack_9;
  
  bStack_9 = 0x32;
  iVar2 = 5000;
  iVar1 = eeprom_read(0x80,&bStack_9,1);
  if (iVar1 != 0) {
    iVar2 = (uint)bStack_9 * 100;
  }
  return iVar2;
}


/* ---- disassembly ----
ram:000554e8  add -0xc,sp
ram:000554ea  st.w lp,0x8[sp]
ram:000554ee  st.w r29,0x4[sp]
ram:000554f2  movea 0x32,r0,r17
ram:000554f6  st.b r17,0x3[sp]
ram:000554fa  movea 0x1388,r0,r29
ram:000554fe  movea 0x80,r0,r6
ram:00055502  movea 0x3,sp,r7
ram:00055506  mov 0x1,r8
ram:00055508  jarl 0x00069348,lp
ram:0005550c  cmp r0,r10
ram:0005550e  be 0x00055518
ram:00055510  ld.bu 0x3[sp],r16
ram:00055514  mulhi 0x64,r16,r29
ram:00055518  LAB_ram_00055518: mov r29,r10
ram:0005551a  ld.w 0x4[sp],r29
ram:0005551e  ld.w 0x8[sp],lp
ram:00055522  add 0xc,sp
ram:00055524  jmp [lp]
*/
