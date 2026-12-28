// FUN_ram_00042566 @ ram:00042566  (150 bytes)

undefined4 FUN_ram_00042566(char param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x92,param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else if (param_1 == '\0') {
    iVar1 = FUN_ram_0006a91c(0x92,2);
    if (iVar1 == 1) {
      uVar2 = 0;
    }
    else if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      uVar2 = 0x78;
    }
  }
  else {
    iVar1 = FUN_ram_0006a87a(0x92,param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      FUN_ram_0003a638(0xeb,0,0);
      uVar2 = 0x78;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00042566  add -0x8,sp
ram:00042568  st.w lp,0x4[sp]
ram:0004256c  st.w r29,0x0[sp]
ram:00042570  zxb r6
ram:00042572  mov r7,r10
ram:00042574  zxb r9
ram:00042576  mov 0x0,r29
ram:00042578  mov r9,r17
ram:0004257a  cmp r0,r17
ram:0004257c  be 0x000425d2
ram:0004257e  mov r6,r16
ram:00042580  cmp r0,r16
ram:00042582  be 0x000425ae
ram:00042584  mov r10,r7
ram:00042586  movea 0x92,r0,r6
ram:0004258a  mov 0x2,r8
ram:0004258c  jarl 0x0006a87a,lp
ram:00042590  mov r10,r11
ram:00042592  cmp r0,r11
ram:00042594  be 0x000425a8
ram:00042596  movea 0xeb,r0,r6
ram:0004259a  mov 0x0,r7
ram:0004259c  mov 0x0,r8
ram:0004259e  jarl 0x0003a638,lp
ram:000425a2  movea 0x78,r0,r29
ram:000425a6  br 0x000425e8
ram:000425a8  LAB_ram_000425a8: movea 0x22,r0,r29
ram:000425ac  br 0x000425e8
ram:000425ae  LAB_ram_000425ae: movea 0x92,r0,r6
ram:000425b2  mov 0x2,r7
ram:000425b4  jarl 0x0006a91c,lp
ram:000425b8  mov r10,r11
ram:000425ba  cmp 0x1,r11
ram:000425bc  bne 0x000425c2
ram:000425be  mov 0x0,r29
ram:000425c0  br 0x000425e8
ram:000425c2  LAB_ram_000425c2: cmp r0,r11
ram:000425c4  bne 0x000425cc
ram:000425c6  movea 0x22,r0,r29
ram:000425ca  br 0x000425e8
ram:000425cc  LAB_ram_000425cc: movea 0x78,r0,r29
ram:000425d0  br 0x000425e8
ram:000425d2  LAB_ram_000425d2: mov r10,r7
ram:000425d4  movea 0x92,r0,r6
ram:000425d8  mov 0x2,r8
ram:000425da  jarl 0x0006aa30,lp
ram:000425de  mov r10,r11
ram:000425e0  cmp r0,r11
ram:000425e2  bne 0x000425e8
ram:000425e4  movea 0x22,r0,r29
ram:000425e8  LAB_ram_000425e8: mov r29,r15
ram:000425ea  mov r15,r11
ram:000425ec  zxb r11
ram:000425ee  mov r11,r10
ram:000425f0  ld.w 0x4[sp],lp
ram:000425f4  ld.w 0x0[sp],r29
ram:000425f8  add 0x8,sp
ram:000425fa  jmp [lp]
*/
