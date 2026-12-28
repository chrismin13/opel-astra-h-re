// CList_RestTime @ ram:000537fe  (72 bytes)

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
ram:000537fe  add -0x8,sp
ram:00053800  st.w lp,0x4[sp]
ram:00053804  movea 0x32,r0,r17
ram:00053808  st.b r17,0x3[sp]
ram:0005380c  movea 0x7f,r0,r6
ram:00053810  movea 0x3,sp,r7
ram:00053814  mov 0x1,r8
ram:00053816  jarl 0x000694b0,lp
ram:0005381a  cmp r0,r10
ram:0005381c  be 0x0005383a
ram:0005381e  ld.bu 0x3[sp],r10
ram:00053822  mov 0x1,r15
ram:00053824  cmp r0,r10
ram:00053826  be 0x0005382c
ram:00053828  mov r10,r15
ram:0005382a  zxb r15
ram:0005382c  LAB_ram_0005382c: st.b r15,0x3[sp]
ram:00053830  andi 0xff,r15,r10
ram:00053834  mulhi 0x64,r10,r10
ram:00053838  br 0x0005383e
ram:0005383a  LAB_ram_0005383a: movea 0x1388,r0,r10
ram:0005383e  LAB_ram_0005383e: ld.w 0x4[sp],lp
ram:00053842  add 0x8,sp
ram:00053844  jmp [lp]
*/
