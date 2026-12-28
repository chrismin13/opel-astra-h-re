// FUN_ram_000245fc @ ram:000245fc  (98 bytes)

byte FUN_ram_000245fc(void)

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
ram:000245fc  add -0x8,sp
ram:000245fe  st.w lp,0x4[sp]
ram:00024602  st.w r29,0x0[sp]
ram:00024606  mov 0x0,r29
ram:00024608  mov 0x1,r6
ram:0002460a  mov 0x7,r7
ram:0002460c  jarl 0x0000f830,lp
ram:00024610  cmp r0,r10
ram:00024612  be 0x00024618
ram:00024614  ori 0x1,r29,r29
ram:00024618  LAB_ram_00024618: mov 0x1,r6
ram:0002461a  mov 0x3,r7
ram:0002461c  jarl 0x0000f830,lp
ram:00024620  cmp r0,r10
ram:00024622  be 0x00024628
ram:00024624  ori 0x2,r29,r29
ram:00024628  LAB_ram_00024628: mov 0x1,r6
ram:0002462a  mov 0x8,r7
ram:0002462c  jarl 0x0000f830,lp
ram:00024630  cmp r0,r10
ram:00024632  be 0x00024638
ram:00024634  ori 0x4,r29,r29
ram:00024638  LAB_ram_00024638: mov 0x1,r6
ram:0002463a  mov 0x6,r7
ram:0002463c  jarl 0x0000f830,lp
ram:00024640  mov r10,r11
ram:00024642  cmp r0,r11
ram:00024644  be 0x0002464a
ram:00024646  ori 0x8,r29,r29
ram:0002464a  LAB_ram_0002464a: mov r29,r17
ram:0002464c  mov r17,r11
ram:0002464e  zxb r11
ram:00024650  mov r11,r10
ram:00024652  ld.w 0x4[sp],lp
ram:00024656  ld.w 0x0[sp],r29
ram:0002465a  add 0x8,sp
ram:0002465c  jmp [lp]
*/
