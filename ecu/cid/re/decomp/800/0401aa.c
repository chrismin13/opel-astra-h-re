// did_DC_rom_bytes @ ram:000401aa  (50 bytes)

/* DID DC: 2 bytes at pointer 1000280 */

undefined4 did_DC_rom_bytes(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    memcpy(param_2,DAT_ram_01080280,2);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000401aa  add -0x4,sp
ram:000401ac  st.w lp,0x0[sp]
ram:000401b0  mov r7,r10
ram:000401b2  zxb r9
ram:000401b4  mov r9,r17
ram:000401b6  cmp r0,r17
ram:000401b8  be 0x000401c0
ram:000401ba  movea 0x31,r0,r11
ram:000401be  br 0x000401d2
ram:000401c0  LAB_ram_000401c0: mov r10,r6
ram:000401c2  movhi 0x108,r0,r7
ram:000401c6  ld.w 0x280[r7],r7
ram:000401ca  mov 0x2,r8
ram:000401cc  jarl 0x000a9e48,lp
ram:000401d0  mov 0x0,r11
ram:000401d2  LAB_ram_000401d2: mov r11,r10
ram:000401d4  ld.w 0x0[sp],lp
ram:000401d8  add 0x4,sp
ram:000401da  jmp [lp]
*/
