// FUN_ram_00024634 @ ram:00024634  (98 bytes)

byte FUN_ram_00024634(void)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = FUN_ram_0000f830(1,7);
  bVar2 = iVar1 != 0;
  iVar1 = FUN_ram_0000f830(1,3);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 2;
  }
  iVar1 = FUN_ram_0000f830(1,8);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 4;
  }
  iVar1 = FUN_ram_0000f830(1,6);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 8;
  }
  return bVar2;
}


/* ---- disassembly ----
ram:00024634  add -0x8,sp
ram:00024636  st.w lp,0x4[sp]
ram:0002463a  st.w r29,0x0[sp]
ram:0002463e  mov 0x0,r29
ram:00024640  mov 0x1,r6
ram:00024642  mov 0x7,r7
ram:00024644  jarl 0x0000f830,lp
ram:00024648  cmp r0,r10
ram:0002464a  be 0x00024650
ram:0002464c  ori 0x1,r29,r29
ram:00024650  LAB_ram_00024650: mov 0x1,r6
ram:00024652  mov 0x3,r7
ram:00024654  jarl 0x0000f830,lp
ram:00024658  cmp r0,r10
ram:0002465a  be 0x00024660
ram:0002465c  ori 0x2,r29,r29
ram:00024660  LAB_ram_00024660: mov 0x1,r6
ram:00024662  mov 0x8,r7
ram:00024664  jarl 0x0000f830,lp
ram:00024668  cmp r0,r10
ram:0002466a  be 0x00024670
ram:0002466c  ori 0x4,r29,r29
ram:00024670  LAB_ram_00024670: mov 0x1,r6
ram:00024672  mov 0x6,r7
ram:00024674  jarl 0x0000f830,lp
ram:00024678  mov r10,r11
ram:0002467a  cmp r0,r11
ram:0002467c  be 0x00024682
ram:0002467e  ori 0x8,r29,r29
ram:00024682  LAB_ram_00024682: mov r29,r17
ram:00024684  mov r17,r11
ram:00024686  zxb r11
ram:00024688  mov r11,r10
ram:0002468a  ld.w 0x4[sp],lp
ram:0002468e  ld.w 0x0[sp],r29
ram:00024692  add 0x8,sp
ram:00024694  jmp [lp]
*/
