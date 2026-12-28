// CMenu_CollapseTime @ ram:0005560a  (62 bytes)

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
ram:0005560a  add -0xc,sp
ram:0005560c  st.w lp,0x8[sp]
ram:00055610  st.w r29,0x4[sp]
ram:00055614  movea 0x32,r0,r17
ram:00055618  st.b r17,0x3[sp]
ram:0005561c  movea 0x1388,r0,r29
ram:00055620  movea 0x80,r0,r6
ram:00055624  movea 0x3,sp,r7
ram:00055628  mov 0x1,r8
ram:0005562a  jarl 0x000694b0,lp
ram:0005562e  cmp r0,r10
ram:00055630  be 0x0005563a
ram:00055632  ld.bu 0x3[sp],r16
ram:00055636  mulhi 0x64,r16,r29
ram:0005563a  LAB_ram_0005563a: mov r29,r10
ram:0005563c  ld.w 0x4[sp],r29
ram:00055640  ld.w 0x8[sp],lp
ram:00055644  add 0xc,sp
ram:00055646  jmp [lp]
*/
