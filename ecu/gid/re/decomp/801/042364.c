// FUN_ram_00042364 @ ram:00042364  (150 bytes)

undefined4 FUN_ram_00042364(char param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
    iVar1 = FUN_ram_0006a99c(0x92,2);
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
    iVar1 = FUN_ram_0006a89a(0x92,param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      FUN_ram_0003a3a2(0xeb,0,0);
      uVar2 = 0x78;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00042364  add -0x8,sp
ram:00042366  st.w lp,0x4[sp]
ram:0004236a  st.w r29,0x0[sp]
ram:0004236e  zxb r6
ram:00042370  mov r7,r10
ram:00042372  zxb r9
ram:00042374  mov 0x0,r29
ram:00042376  mov r9,r17
ram:00042378  cmp r0,r17
ram:0004237a  be 0x000423d0
ram:0004237c  mov r6,r16
ram:0004237e  cmp r0,r16
ram:00042380  be 0x000423ac
ram:00042382  mov r10,r7
ram:00042384  movea 0x92,r0,r6
ram:00042388  mov 0x2,r8
ram:0004238a  jarl 0x0006a89a,lp
ram:0004238e  mov r10,r11
ram:00042390  cmp r0,r11
ram:00042392  be 0x000423a6
ram:00042394  movea 0xeb,r0,r6
ram:00042398  mov 0x0,r7
ram:0004239a  mov 0x0,r8
ram:0004239c  jarl 0x0003a3a2,lp
ram:000423a0  movea 0x78,r0,r29
ram:000423a4  br 0x000423e6
ram:000423a6  LAB_ram_000423a6: movea 0x22,r0,r29
ram:000423aa  br 0x000423e6
ram:000423ac  LAB_ram_000423ac: movea 0x92,r0,r6
ram:000423b0  mov 0x2,r7
ram:000423b2  jarl 0x0006a99c,lp
ram:000423b6  mov r10,r11
ram:000423b8  cmp 0x1,r11
ram:000423ba  bne 0x000423c0
ram:000423bc  mov 0x0,r29
ram:000423be  br 0x000423e6
ram:000423c0  LAB_ram_000423c0: cmp r0,r11
ram:000423c2  bne 0x000423ca
ram:000423c4  movea 0x22,r0,r29
ram:000423c8  br 0x000423e6
ram:000423ca  LAB_ram_000423ca: movea 0x78,r0,r29
ram:000423ce  br 0x000423e6
ram:000423d0  LAB_ram_000423d0: mov r10,r7
ram:000423d2  movea 0x92,r0,r6
ram:000423d6  mov 0x2,r8
ram:000423d8  jarl 0x0006aab0,lp
ram:000423dc  mov r10,r11
ram:000423de  cmp r0,r11
ram:000423e0  bne 0x000423e6
ram:000423e2  movea 0x22,r0,r29
ram:000423e6  LAB_ram_000423e6: mov r29,r15
ram:000423e8  mov r15,r11
ram:000423ea  zxb r11
ram:000423ec  mov r11,r10
ram:000423ee  ld.w 0x4[sp],lp
ram:000423f2  ld.w 0x0[sp],r29
ram:000423f6  add 0x8,sp
ram:000423f8  jmp [lp]
*/
