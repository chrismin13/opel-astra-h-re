// FUN_ram_00040998 @ ram:00040998  (150 bytes)

undefined4 FUN_ram_00040998(char param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
ram:00040998  add -0x8,sp
ram:0004099a  st.w lp,0x4[sp]
ram:0004099e  st.w r29,0x0[sp]
ram:000409a2  zxb r6
ram:000409a4  mov r7,r10
ram:000409a6  zxb r9
ram:000409a8  mov 0x0,r29
ram:000409aa  mov r9,r17
ram:000409ac  cmp r0,r17
ram:000409ae  be 0x00040a04
ram:000409b0  mov r6,r16
ram:000409b2  cmp r0,r16
ram:000409b4  be 0x000409e0
ram:000409b6  mov r10,r7
ram:000409b8  movea 0x92,r0,r6
ram:000409bc  mov 0x2,r8
ram:000409be  jarl 0x0006a87a,lp
ram:000409c2  mov r10,r11
ram:000409c4  cmp r0,r11
ram:000409c6  be 0x000409da
ram:000409c8  movea 0xeb,r0,r6
ram:000409cc  mov 0x0,r7
ram:000409ce  mov 0x0,r8
ram:000409d0  jarl 0x0003a638,lp
ram:000409d4  movea 0x78,r0,r29
ram:000409d8  br 0x00040a1a
ram:000409da  LAB_ram_000409da: movea 0x22,r0,r29
ram:000409de  br 0x00040a1a
ram:000409e0  LAB_ram_000409e0: movea 0x92,r0,r6
ram:000409e4  mov 0x2,r7
ram:000409e6  jarl 0x0006a91c,lp
ram:000409ea  mov r10,r11
ram:000409ec  cmp 0x1,r11
ram:000409ee  bne 0x000409f4
ram:000409f0  mov 0x0,r29
ram:000409f2  br 0x00040a1a
ram:000409f4  LAB_ram_000409f4: cmp r0,r11
ram:000409f6  bne 0x000409fe
ram:000409f8  movea 0x22,r0,r29
ram:000409fc  br 0x00040a1a
ram:000409fe  LAB_ram_000409fe: movea 0x78,r0,r29
ram:00040a02  br 0x00040a1a
ram:00040a04  LAB_ram_00040a04: mov r10,r7
ram:00040a06  movea 0x92,r0,r6
ram:00040a0a  mov 0x2,r8
ram:00040a0c  jarl 0x0006aa30,lp
ram:00040a10  mov r10,r11
ram:00040a12  cmp r0,r11
ram:00040a14  bne 0x00040a1a
ram:00040a16  movea 0x22,r0,r29
ram:00040a1a  LAB_ram_00040a1a: mov r29,r15
ram:00040a1c  mov r15,r11
ram:00040a1e  zxb r11
ram:00040a20  mov r11,r10
ram:00040a22  ld.w 0x4[sp],lp
ram:00040a26  ld.w 0x0[sp],r29
ram:00040a2a  add 0x8,sp
ram:00040a2c  jmp [lp]
*/
