// SettingsDB_EraseAll @ ram:0009e4d4  (64 bytes)

/* All six places 0 */

void SettingsDB_EraseAll(void)

{
  uint uVar1;
  undefined4 local_c;
  
  local_c = 0;
  uVar1 = 0;
  do {
    eeprom_write(uVar1 * 3 + 0x324,&local_c,3);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 6);
  return;
}


/* ---- disassembly ----
ram:0009e4d4  add -0xc,sp
ram:0009e4d6  st.w lp,0x8[sp]
ram:0009e4da  st.w r29,0x4[sp]
ram:0009e4de  st.w r0,0x0[sp]
ram:0009e4e2  mov 0x0,r29
ram:0009e4e4  LAB_ram_0009e4e4: mulhi 0x3,r29,r17
ram:0009e4e8  addi 0x324,r17,r16
ram:0009e4ec  mov r16,r15
ram:0009e4ee  zxh r15
ram:0009e4f0  mov r15,r14
ram:0009e4f2  mov r14,r6
ram:0009e4f4  movea 0x0,sp,r7
ram:0009e4f8  mov 0x3,r8
ram:0009e4fa  jarl 0x00069156,lp
ram:0009e4fe  add 0x1,r29
ram:0009e500  zxb r29
ram:0009e502  mov r29,r13
ram:0009e504  cmp 0x5,r13
ram:0009e506  bnh 0x0009e4e4
ram:0009e508  ld.w 0x8[sp],lp
ram:0009e50c  ld.w 0x4[sp],r29
ram:0009e510  add 0xc,sp
ram:0009e512  jmp [lp]
*/
